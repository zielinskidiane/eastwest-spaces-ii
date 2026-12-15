"""Filesystem paths used by the Eastwest Spaces Ii runtime on Windows.

Separate module so the CLI, installer and updater all resolve the same
directories without duplicating platform assumptions.
"""
from __future__ import annotations

import os
from pathlib import Path

PRODUCT = "Eastwest Spaces Ii"
VENDOR = "Eastwest"


def localappdata() -> Path:
    v = os.environ.get("LOCALAPPDATA")
    return Path(v) if v else Path.home() / "AppData" / "Local"


def programfiles() -> Path:
    v = os.environ.get("ProgramFiles", r"C:\Program Files")
    return Path(v)


def install_dir() -> Path:
    return programfiles() / VENDOR / PRODUCT


def data_dir() -> Path:
    return localappdata() / PRODUCT


def cache_dir() -> Path:
    return data_dir() / "cache"


def log_dir() -> Path:
    return data_dir() / "logs"


def ensure_dirs() -> None:
    for p in (data_dir(), cache_dir(), log_dir()):
        p.mkdir(parents=True, exist_ok=True)
