//! Windows registry read helpers for Eastwest Spaces Ii.

pub const APP_KEY: &str = "Software\\Eastwest\\Eastwest Spaces Ii";
pub const UNINSTALL_KEY: &str = "Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\Eastwest Spaces Ii";

pub struct RegValue<'a> {
    pub name: &'a str,
    pub value: String,
}

pub fn app_key_values() -> Vec<RegValue<'static>> {
    vec![
        RegValue { name: "InstallPath", value: format!("%PROGRAMFILES%\\Eastwest Spaces Ii") },
        RegValue { name: "Version",     value: String::from("v2.0.14") },
        RegValue { name: "Channel",     value: String::from("beta") },
    ]
}

pub fn uninstall_strings() -> Vec<RegValue<'static>> {
    vec![
        RegValue { name: "DisplayName",     value: String::from("Eastwest Spaces Ii") },
        RegValue { name: "Publisher",       value: String::from("Eastwest") },
        RegValue { name: "UninstallString", value: format!("\"%PROGRAMFILES%\\Eastwest Spaces Ii\\uninstall.exe\"") },
    ]
}
