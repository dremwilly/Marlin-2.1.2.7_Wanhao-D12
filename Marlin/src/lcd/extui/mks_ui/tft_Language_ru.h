/**
 * Marlin 3D Printer Firmware
 * Copyright (c) 2020 MarlinFirmware [https://github.com/MarlinFirmware/Marlin]
 *
 * Based on Sprinter and grbl.
 * Copyright (c) 2011 Camiel Gubbels / Erik van der Zalm
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 *
 */
#pragma once

//****************俄语***************************//
#define MACHINE_CONFIG_RU              "Konfig"

#define NEXT_RU                 "Weiter"
#define PREVIOUS_RU             "Zurueck"
#define DEFAULT_RU              "Standard"
#define KEY_BACK_RU             "Loeschen"
#define KEY_REST_RU             "Reset"
#define KEY_CONFIRM_RU          "Bestaetigen"

#define KEYBOARD_KEY0_RU "0"
#define KEYBOARD_KEY1_RU "1"
#define KEYBOARD_KEY2_RU "2"
#define KEYBOARD_KEY3_RU "3"
#define KEYBOARD_KEY4_RU "4"
#define KEYBOARD_KEY5_RU "5"
#define KEYBOARD_KEY6_RU "6"
#define KEYBOARD_KEY7_RU "7"
#define KEYBOARD_KEY8_RU "8"
#define KEYBOARD_KEY9_RU "9"
#define KEYBOARD_KEY_POINT_RU "."
#define KEYBOARD_KEY_NEGATIVE_RU "-"

#define MACHINE_PARA_TITLE_RU       "Konfig"
#define MACHINE_TYPE_CNOFIG_RU      "Maschineneinstellungen"
#define MOTOR_CONFIG_RU             "Motoreinstellungen"
#define MACHINE_LEVELING_CONFIG_RU  "Leveling-Einstellungen"
#define ADVANCE_CONFIG_RU           "Erweiterte Einstellungen"

#define MACHINE_CONFIG_TITLE_RU     "Maschineneinstellungen"
#define MACHINE_TYPE_RU             "Maschinentyp"
#define MACHINE_STROKE_RU           "Maschinengroesse"
#define MACHINE_HOMEDIR_RU          "Home-Richtung"
#define MACHINE_RUDSTOP_TYPE_RU     "Endstopp-Typ"
#define MACHINE_FILAMENT_CONFIG_RU  "Filament-Einstellungen"

#define MACHINE_TYPE_CONFIG_TITLE_RU    "Maschineneinstellungen>Maschinentyp"
#define MACHINE_TYPE_XYZ_RU             "XYZ-Maschine"
#define MACHINE_TYPE_DELTA_RU           "Delta-Maschine"
#define MACHINE_TYPE_COREXY_RU          "Corexy-Maschine"

#define MACHINE_STROKE_CONF_TITLE_RU    "Maschineneinstellungen>Maschinengroesse"
#define X_MAX_LENGTH_RU                 "X-Achse maximaler Hub"
#define Y_MAX_LENGTH_RU                 "Y-Achse maximaler Hub"
#define Z_MAX_LENGTH_RU                 "Z-Achse maximaler Hub"

#define X_MIN_LENGTH_RU                 "X-Achse minimaler Hub"
#define Y_MIN_LENGTH_RU                 "Y-Achse minimaler Hub"
#define Z_MIN_LENGTH_RU                 "Z-Achse minimaler Hub"

#define HOME_DIR_CONF_TITLE_RU          "Maschineneinstellungen>Home-Richtung"
#define HOME_DIR_X_RU                   "X-Achse Home-Richtung"
#define HOME_DIR_Y_RU                   "Y-Achse Home-Richtung"
#define HOME_DIR_Z_RU                   "Z-Achse Home-Richtung"
#define HOME_MIN_RU                     "MIN"
#define HOME_MAX_RU                     "MAX"

#define ENDSTOP_CONF_TITLE_RU           "Maschineneinstellungen>Endstopp-Typ"
#define MIN_RUDSTOP_X_RU                "X-Achse minimaler Endstopp"
#define MIN_RUDSTOP_Y_RU                "Y-Achse minimaler Endstopp"
#define MIN_RUDSTOP_Z_RU                "Z-Achse minimaler Endstopp"
#define MAX_RUDSTOP_X_RU                "X-Achse maximaler Endstopp"
#define MAX_RUDSTOP_Y_RU                "Y-Achse maximaler Endstopp"
#define MAX_RUDSTOP_Z_RU                "Z-Achse maximaler Endstopp"
#define ENDSTOP_FIL_RU                  "Filamentsensor"
#define ENDSTOP_LEVEL_RU                "Levelingsensor"
#define ENDSTOP_OPENED_RU               "Offen"
#define ENDSTOP_CLOSED_RU               "Geschlossen"

#define FILAMENT_CONF_TITLE_RU          "Maschineneinstellungen>Filament-Einstellungen"
#define FILAMENT_IN_LENGTH_RU           "Einzugslaenge"
#define FILAMENT_IN_SPEED_RU            "Einzugsgeschwindigkeit"
#define FILAMENT_TEMPERATURE_RU         "Filament-Temperatur"
#define FILAMENT_OUT_LENGTH_RU          "Rueckzugslaenge"
#define FILAMENT_OUT_SPEED_RU           "Rueckzugsgeschwindigkeit"

#define LEVELING_CONF_TITLE_RU          "Maschineneinstellungen>Leveling-Einstellungen"
#define LEVELING_PARA_CONF_RU           "Leveling-Einstellungen"
#define TRAMMING_POS_RU                 "Manuelle Leveling-Koordinaten"
#define LEVELING_AUTO_COMMAND_RU        "Auto-Leveling Befehl-Einstellungen"
#define LEVELING_AUTO_ZOFFSET_RU        "Duese-zu-Sonde Offset-Einstellungen"

#define LEVELING_ZOFFSET_TITLE_RU       "Maschineneinstellungen>Z-Offset Assistent"

#define LEVELING_PARA_CONF_TITLE_RU     "Leveling-Einstellung"
#define AUTO_LEVELING_RUABLE_RU         "Auto-Leveling aktivieren"
#define BLTOUCH_LEVELING_RUABLE_RU      "BLTouch aktivieren"
#define PROBE_PORT_RU                   "Sonden-Anschluss"
#define PROBE_X_OFFSET_RU               "Sonde X-Achse Offset"
#define PROBE_Y_OFFSET_RU               "Sonde Y-Achse Offset"
#define PROBE_Z_OFFSET_RU               "Sonde Z-Achse Offset"
#define PROBE_XY_SPEED_RU               "Sonde XY-Achse Geschw."
#define PROBE_Z_SPEED_RU                "Sonde Z-Achse Geschw."
#define ENABLE_RU                       "JA"
#define DISABLE_RU                      "NEIN"
#define LOCKED_RU                       "N/V"
#define Z_MIN_RU                        "ZMin"
#define Z_MAX_RU                        "ZMax"

#define DELTA_LEVEL_CONF_TITLE_RU       "Delta-Maschineneinstellungen"
#define DELTA_LEVEL_CONF_RU             "Delta-Maschinen Leveling"
#define DELTA_MACHINE_RADIUS_RU         "Maschinenradius"
#define DELTA_DIAGONAL_ROD_RU           "Armlaenge"
#define DELTA_PRINT_RADIUS_RU           "Druckradius"
#define DELTA_HEIGHT_RU                 "Druckhoehe"
#define SMOOTH_ROD_OFFSET_RU            "Schlitten-Offset"
#define EFFECTOR_OFFSET_RU              "Effektor-Offset"
#define CALIBRATION_RADIUS_RU           "Kalibrierungsradius"

#define XYZ_LEVEL_CONF_TITLE_RU         "Kartesische Maschineneinstellungen"
#define PROBE_REACH_MAX_LEFT_RU         "Sonde erreicht linkste Position"
#define PROBE_REACH_MAX_RIGHT_RU        "Sonde erreicht rechteste Position"
#define PROBE_REACH_MAX_FRONT_RU        "Sonde erreicht vorderste Position"
#define PROBE_REACH_MAX_BACK_RU         "Sonde erreicht hinterste Position"

#define TEMPERATURE_CONF_TITLE_RU       "Maschineneinstellungen>Temperatur"
#define NOZZLE_CONF_RU                  "Dueseneinstellungen"
#define HOTBED_CONF_RU                  "Heizbetteinstellungen"
#define PREHEAT_TEMPER_RU               "Voreingestellte Temperatur"

#define NOZZLE_CONF_TITLE_RU            "Maschineneinstellungen>Dueseneinstellungen"
#define NOZZLECNT_RU                    "Anzahl der Duesen"
#define NOZZLE_TYPE_RU                  "E0 Temperatur-Typ"
#define NOZZLE_ADJUST_TYPE_RU           "PID Thermostat"
#define NOZZLE_MIN_TEMPERATURE_RU       "Niedrigste Temperatur"
#define NOZZLE_MAX_TEMPERATURE_RU       "Maximale Temperatur"
#define EXTRUD_MIN_TEMPER_RU            "Minimale Extrusionstemperatur"

#define HOTBED_CONF_TITLE_RU            "Maschineneinstellungen>Heizbetteinstellungen"
#define HOTBED_ADJUST_RU                "PID Thermostat"
#define HOTBED_MIN_TEMPERATURE_RU       "Niedrigste Temperatur"
#define HOTBED_MAX_TEMPERATURE_RU       "Maximale Temperatur"

#define MOTOR_CONF_TITLE_RU             "Maschineneinstellungen>Motoreinstellungen"
#define MAXFEEDRATE_CONF_RU             "Maximale Geschwindigkeit"
#define ACCELERATION_CONF_RU            "Beschleunigungseinstellungen"
#define JERKCONF_RU                     "Ruck-Einstellungen (Jerk)"
#define STEPSCONF_RU                    "Step-Einstellungen"
#define TMC_CURRENT_RU                  "TMC Strom-Einstellungen"
#define TMC_STEP_MODE_RU                "TMC Step-Modus Einstellungen"
#define MOTORDIRCONF_RU                 "Motorrichtung-Einstellungen"
#define HOMEFEEDRATECONF_RU             "Homing-Geschwindigkeit"

#define MAXFEEDRATE_CONF_TITLE_RU       "Maschineneinstellungen>Max. Geschwindigkeit"
#define X_MAXFEEDRATE_RU                "X-Achse max. Geschwindigkeit"
#define Y_MAXFEEDRATE_RU                "Y-Achse max. Geschwindigkeit"
#define Z_MAXFEEDRATE_RU                "Z-Achse max. Geschwindigkeit"
#define E0_MAXFEEDRATE_RU               "E0 max. Geschwindigkeit"
#define E1_MAXFEEDRATE_RU               "E1 max. Geschwindigkeit"

#define ACCELERATION_CONF_TITLE_RU      "Maschineneinstellungen>Beschleunigung"
#define PRINT_ACCELERATION_RU           "Druck-Beschleunigung"
#define RETRACT_ACCELERATION_RU         "Rueckzug-Beschleunigung"
#define TRAVEL_ACCELERATION_RU          "Leerfahrt-Beschleunigung"
#define X_ACCELERATION_RU               "X-Achse Beschleunigung"
#define Y_ACCELERATION_RU               "Y-Achse Beschleunigung"
#define Z_ACCELERATION_RU               "Z-Achse Beschleunigung"
#define E0_ACCELERATION_RU              "E0 Beschleunigung"
#define E1_ACCELERATION_RU              "E1 Beschleunigung"

#define JERK_CONF_TITLE_RU              "Maschineneinstellungen>Ruck-Geschw."
#define X_JERK_RU                       "X-Achse Ruck-Geschw."
#define Y_JERK_RU                       "Y-Achse Ruck-Geschw."
#define Z_JERK_RU                       "Z-Achse Ruck-Geschw."
#define E_JERK_RU                       "E Ruck-Geschw."

#define STEPS_CONF_TITLE_RU             "Maschineneinstellungen>Step-Einstellungen"
#define X_STEPS_RU                      "X-Achse Steps"
#define Y_STEPS_RU                      "Y-Achse Steps"
#define Z_STEPS_RU                      "Z-Achse Steps"
#define E0_STEPS_RU                     "E0 Steps"
#define E1_STEPS_RU                     "E1 Steps"

#define TMC_CURRENT_CONF_TITLE_RU       "Maschineneinstellungen>TMC Strom-Einstellungen"
#define X_TMC_CURRENT_RU                "X-Achse Strom (mA)"
#define Y_TMC_CURRENT_RU                "Y-Achse Strom (mA)"
#define Z_TMC_CURRENT_RU                "Z-Achse Strom (mA)"
#define E0_TMC_CURRENT_RU               "E0 Strom (mA)"
#define E1_TMC_CURRENT_RU               "E1 Strom (mA)"

#define TMC_MODE_CONF_TITLE_RU          "Maschineneinstellungen>TMC Step-Modus"
#define X_TMC_MODE_RU                   "X-Achse stealthChop aktivieren?"
#define Y_TMC_MODE_RU                   "Y-Achse stealthChop aktivieren?"
#define Z_TMC_MODE_RU                   "Z-Achse stealthChop aktivieren?"
#define E0_TMC_MODE_RU                  "E0 stealthChop aktivieren?"
#define E1_TMC_MODE_RU                  "E1 stealthChop aktivieren?"

#define MOTORDIR_CONF_TITLE_RU          "Maschineneinstellungen>Motorrichtung"
#define X_MOTORDIR_RU                   "X-Achse Motorrichtung invertieren"
#define Y_MOTORDIR_RU                   "Y-Achse Motorrichtung invertieren"
#define Z_MOTORDIR_RU                   "Z-Achse Motorrichtung invertieren"
#define E0_MOTORDIR_RU                  "E0 Motorrichtung invertieren"
#define E1_MOTORDIR_RU                  "E1 Motorrichtung invertieren"
#define INVERT_P_RU                     "JA"
#define INVERT_N_RU                     "NEIN"

#define HOMEFEEDRATE_CONF_TITLE_RU      "Maschineneinstellungen>Homing-Geschw."
#define X_HOMESPEED_RU                  "XY-Achse Homing-Geschw."
#define Y_HOMESPEED_RU                  "Y-Achse Homing-Geschw."
#define Z_HOMESPEED_RU                  "Z-Achse Homing-Geschw."

#define ADVANCED_CONF_TITLE_RU          "Maschineneinstellungen>Erweitert"
#define PWROFF_DECTION_RU               "Stromausfall-Modul"
#define PWROFF_AFTER_PRINT_RU           "Auto-Shutdown nach Druck"
#define HAVE_UPS_RU                     "Hat USV Stromversorgung"
#define Z2_AND_Z2ENDSTOP_CONF_RU        "Z2 Einstellungen"
#define ENABLE_PINS_CONF_RU             "Enable-Pins Level-Einstellungen"
#define WIFI_SETTINGS_RU                "Wi-Fi Parameter-Einstellungen"
#define HOMING_SENSITIVITY_CONF_RU      "Homing-Empfindlichkeit"
#define ENCODER_SETTINGS_RU             "Drehgeber-Einstellungen"

#define Z2_AND_Z2ENDSTOP_CONF_TITLE_RU  "Z2 Einstellungen"
#define Z2_ENABLE_RU                    "Z2 Aktivieren"
#define Z2_ENDSTOP_RU                   "Z2_Endstopp Aktivieren"
#define Z2_PORT_RU                      "Z2 Anschluss"

#define ENABLE_PINS_CONF_TITLE_RU       "ENABLE_PINS_LEVEL"
#define X_RUABLE_PINS_INVERT_RU         "X_RUABLE_PIN_INVERT"
#define Y_RUABLE_PINS_INVERT_RU         "Y_ENABLE_PIN_INVERT"
#define Z_EnABLE_PINS_INVERT_RU         "Z_ENABLE_PIN_INVERT"
#define E_ENABLE_PINS_INVERT_Ru         "E_ENABLE_PIN_INVERT"

#define PAUSE_POSITION_RU    "Druckpause-Positionseinstellungen"
#define PAUSE_POSITION_X_RU  "X-Achse Position (Absolut, -1 ungueltig)"
#define PAUSE_POSITION_Y_RU  "Y-Achse Position (Absolut, -1 ungueltig)"
#define PAUSE_POSITION_Z_RU  "Z-Achse Position (Relativ, -1 ungueltig)"

#define WIFI_SETTINGS_TITLE_RU    "Maschineneinstellungen>Wi-Fi Parameter"
#define WIFI_SETTINGS_MODE_RU     "Wi-Fi Modus"
#define WIFI_SETTINGS_NAME_RU     "Wi-Fi Name: "
#define WIFI_SETTINGS_PASSWORD_RU "Wi-Fi Passwort: "
#define WIFI_SETTINGS_CLOUD_RU    "Cloud-Dienste nutzen?"
#define WIFI_SETTINGS_CONFIG_RU   "Konfig"
#define WIFI_SETTINGS_EDIT_RU     "Bearbeiten"
#define WIFI_CONFIG_TIPS_RU       "Wi-Fi konfigurieren?"

#define OFFSET_TITLE_RU  "Maschineneinstellungen>Offset"
#define OFFSET_X_RU      "X Offset"
#define OFFSET_Y_RU      "Y Offset"
#define OFFSET_Z_RU      "Z Offset"

#define HOMING_SENSITIVITY_CONF_TITLE_RU      "Maschineneinstellungen>Empfindlichkeit"
#define X_SENSITIVITY_RU                      "X-Achse Empfindlichkeit"
#define Y_SENSITIVITY_RU                      "Y-Achse Empfindlichkeit"
#define Z_SENSITIVITY_RU                      "Z-Achse Empfindlichkeit"
#define Z2_SENSITIVITY_RU                     "Z2-Achse Empfindlichkeit"

#define ENCODER_CONF_TITLE_RU                 "Maschineneinstellungen>Drehgeber-Einstellungen"
#define ENCODER_CONF_TEXT_RU                  "Wird die Drehgeber-Funktion genutzt?"

#define TOOL_TEXT_RU            "Werkzeug"
#define PREHEAT_TEXT_RU         "Vorheizen"
#define MOVE_TEXT_RU            "Bewegen"
#define HOME_TEXT_RU            "Home"
#define PRINT_TEXT_RU           "Drucken"
#define EXTRUDE_TEXT_RU         "Extrusion"
#define LEVELING_TEXT_RU        "Leveling"
#define AUTO_LEVELING_TEXT_RU   "Auto-Level"
#define SET_TEXT_RU             "Einstellungen"
#define MORE_TEXT_RU            "Mehr"
#define MORE_GCODE_RU           "G-Code"
#define MORE_ENTER_GCODE_RU     "G-Code eingeben"

#define ADD_TEXT_RU             "Plus"
#define DEC_TEXT_RU             "Minus"
#define EXTRUDER_1_TEXT_RU      "Extruder 1"
#define EXTRUDER_2_TEXT_RU      "Extruder 2"
#define HEATBED_TEXT_RU         "Heizbett"
#define TEXT_1C_RU              "1℃"
#define TEXT_5C_RU              "5℃"
#define TEXT_10C_RU             "10℃"
#define CLOSE_TEXT_RU           "Schliessen"

#define BACK_TEXT_RU            "Zurueck"
#define SAVE_TEXT_RU            "Speichern"

#define TOOL_PREHEAT_RU         "Vorheizen"
#define TOOL_EXTRUDE_RU         "Extrusion"
#define TOOL_MOVE_RU            "Bewegen"
#define TOOL_HOME_RU            "Home"
#define TOOL_LEVELING_RU        "Leveling"
#define TOOL_AUTO_LEVELING_RU   "Auto-Level"
#define TOOL_FILAMENT_RU        "Filament"
#define TOOL_MORE_RU            "Mehr"

#define AXIS_X_ADD_TEXT_RU      "X+"
#define AXIS_X_DEC_TEXT_RU      "X-"
#define AXIS_Y_ADD_TEXT_RU      "Y+"
#define AXIS_Y_DEC_TEXT_RU      "Y-"
#define AXIS_Z_ADD_TEXT_RU      "Z+"
#define AXIS_Z_DEC_TEXT_RU      "Z-"
#define TEXT_01MM_RU            "0.1mm"
#define TEXT_1MM_RU             "1mm"
#define TEXT_10MM_RU            "10mm"

#define HOME_X_TEXT_RU          "X"
#define HOME_Y_TEXT_RU          "Y"
#define HOME_Z_TEXT_RU          "Z"
#define HOME_ALL_TEXT_RU        "Alle"
#define HOME_STOPMOVE_RU        "Schnellstopp"

#define PAGE_UP_TEXT_RU         "Seite hoch"
#define PAGE_DOWN_TEXT_RU       "Seite runter"

#define EXTRUDER_IN_TEXT_RU           "Einzug"
#define EXTRUDER_OUT_TEXT_RU          "Auswurf"
#define EXTRUDE_1MM_TEXT_RU           "1mm"
#define EXTRUDE_5MM_TEXT_RU           "5mm"
#define EXTRUDE_10MM_TEXT_RU          "10mm"
#define EXTRUDE_LOW_SPEED_TEXT_RU     "Langsam"
#define EXTRUDE_MEDIUM_SPEED_TEXT_RU  "Normal"
#define EXTRUDE_HIGH_SPEED_TEXT_RU    "Schnell"

#define LEVELING_POINT1_TEXT_RU       "Punkt 1"
#define LEVELING_POINT2_TEXT_RU       "Punkt 2"
#define LEVELING_POINT3_TEXT_RU       "Punkt 3"
#define LEVELING_POINT4_TEXT_RU       "Punkt 4"
#define LEVELING_POINT5_TEXT_RU       "Punkt 5"

#define FILESYS_TEXT_RU               "Dateisystem"
#define WIFI_TEXT_RU                  "WiFi"
#define FAN_TEXT_RU                   "Luefter"
#define ABOUT_TEXT_RU                 "ueber"
#define BREAK_POINT_TEXT_RU           "Fortsetzen"
#define FILAMENT_TEXT_RU              "Filament"
#define LANGUAGE_TEXT_RU              "Sprache"
#define MOTOR_OFF_TEXT_RU             "Motoren aus"
#define MOTOR_OFF_XY_TEXT_RU          "Aus-XY"
#define SHUTDOWN_TEXT_RU              "Ausschalten"
#define MACHINE_PARA_RU               "Konfig"
#define EEPROM_SETTINGS_RU            "EEPROM Set"

#define U_DISK_TEXT_RU                "USB"
#define SD_CARD_TEXT_RU               "SD"
#define WIFI_NAME_TEXT_RU             "WiFi: "
#define WIFI_KEY_TEXT_RU              "Schluessel: "
#define WIFI_IP_TEXT_RU               "IP: "
#define WIFI_AP_TEXT_RU               "Status: AP"
#define WIFI_STA_TEXT_RU              "Status: STA"
#define WIFI_CONNECTED_TEXT_RU        "Verbunden"
#define WIFI_DISCONNECTED_TEXT_RU     "Getrennt"
#define WIFI_EXCEPTION_TEXT_RU        "Fehler"
#define WIFI_RECONNECT_TEXT_RU        "Neu verbinden"
#define CLOUD_TEXT_RU                 "Cloud"
#define CLOUD_BIND_RU                 "Binden"

#define CLOUD_UNBIND_RU               "Trennen"
#define CLOUD_UNBINDING_RU            "Wird getrennt"
#define CLOUD_DISCONNECTED_RU         "Getrennt"
#define CLOUD_UNBINDED_RU             "Getrennt"
#define CLOUD_BINDED_RU               "Verbunden"
#define CLOUD_DISABLE_RU              "Deaktivieren"

#define FAN_ADD_TEXT_RU               "Plus"
#define FAN_DEC_TEXT_RU               "Minus"
#define FAN_OPEN_TEXT_RU              "100%"
#define FAN_HALF_TEXT_RU              "50%"
#define FAN_CLOSE_TEXT_RU             "Zu"
#define FAN_TIPS1_TEXT_RU             "Luefter"
#define FAN_TIPS2_TEXT_RU             "Luefter\nAus"

#define FILAMENT_IN_TEXT_RU           "Einzug"
#define FILAMENT_OUT_TEXT_RU          "Auswurf"
#define FILAMENT_EXT0_TEXT_RU         "Extruder 1"
#define FILAMENT_EXT1_TEXT_RU         "Extruder 2"
#define FILAMENT_HEAT_TEXT_RU         "Vorheizen"
#define FILAMENT_STOP_TEXT_RU         "Stopp"
#define FILAMENT_TIPS2_TEXT_RU        "T:"
#define FILAMENT_TIPS3_TEXT_RU        "Wird geladen..."
#define FILAMENT_TIPS4_TEXT_RU        "Wird ausgeworfen..."
#define FILAMENT_TIPS5_TEXT_RU        "Temp. zu niedrig, bitte heizen"
#define FILAMENT_TIPS6_TEXT_RU        "Abgeschlossen"

#define FILAMENT_CHANGE_TEXT_RU                 "Bitte <Einzug> oder\n<Auswurf> klicken,\nnach Druckpause."
#define FILAMENT_DIALOG_LOAD_HEAT_TIPS_RU       "Duese heizt auf,\nbitte warten..."
#define FILAMENT_DIALOG_UNLOAD_HEAT_TIPS_RU     "Duese heizt auf,\nbitte warten..."
#define FILAMENT_DIALOG_LOAD_CONFIRM1_TIPS_RU   "Aufheizen beendet. Filament\nin Extruder laden und\n<Bestaetigen> zum Starten."
#define FILAMENT_DIALOG_LOAD_CONFIRM2_TIPS_RU   "Bitte Filament laden und\n<Bestaetigen> zum Starten."
#define FILAMENT_DIALOG_UNLOAD_CONFIRM_TIPS_RU  "Aufheizen beendet,\nbitte <Bestaetigen> zum\nAuswerfen klicken!"
#define FILAMENT_DIALOG_LOADING_TIPS_RU         "Wird geladen, bitte warten!"
#define FILAMENT_DIALOG_UNLOADING_TIPS_RU       "Wird ausgeworfen, bitte warten!"
#define FILAMENT_DIALOG_LOAD_COMPLETE_TIPS_RU   "Filamenteinzug fertig,\n<Bestaetigen> zum Zurueckkehren!"
#define FILAMENT_DIALOG_UNLOAD_COMPLETE_TIPS_RU "Filamentauswurf fertig,\n<Bestaetigen> zum Zurueckkehren!"

#define PRE_HEAT_EXT_TEXT_RU            "E"
#define PRE_HEAT_BED_TEXT_RU            "Bett"

#define FILE_LOADING_RU                 "Wird geladen......"
#define NO_FILE_AND_CHECK_RU          " Keine Dateien gefunden!\n Bitte Dateisystem pruefen!"

#define NO_FILE_RU                          "Keine Dateien gefunden!"

#define EXTRUDER_TEMP_TEXT_RU               "Temp."
#define EXTRUDER_E_LENGTH1_TEXT_RU          "Extruder 1"
#define EXTRUDER_E_LENGTH2_TEXT_RU          "Extruder 2"
#define EXTRUDER_E_LENGTH3_TEXT_RU          "Extruder 3"

#define ABOUT_TYPE_TEXT_RU                  "Typ: "
#define ABOUT_VERSION_TEXT_RU               "Firmware: "
#define ABOUT_WIFI_TEXT_RU                  "WiFi: "

#define PRINTING_OPERATION_RU               "Option"
#define PRINTING_PAUSE_RU                   "Pause"
#define PRINTING_TEMP_RU                    "Temp."
#define PRINTING_CHANGESPEED_RU             "Tempo"
#define PRINTING_RESUME_RU                  "Weiter"
#define PRINTING_STOP_RU                    "Stopp"
#define PRINTING_MORE_RU                    "Mehr"
#define PRINTING_EXTRUDER_RU                "Extruder"
#define PRINTING_MOVE_RU                    "Bewegen"

#define EXTRUDER_SPEED_RU                   "Extrusion"
#define MOVE_SPEED_RU                       "Bewegung"
#define EXTRUDER_SPEED_STATE_RU             "Extrudergeschw."
#define MOVE_SPEED_STATE_RU                 "Bewegungsgeschw."
#define STEP_1PERCENT_RU                    "1%"
#define STEP_5PERCENT_RU                    "5%"
#define STEP_10PERCENT_RU                   "10%"

#define TITLE_READYPRINT_RU                 "Bereit"
#define TITLE_PREHEAT_RU                    "Vorheizen"
#define TITLE_MOVE_RU                       "Bewegen"
#define TITLE_HOME_RU                       "Home"
#define TITLE_EXTRUDE_RU                    "Extrusion"
#define TITLE_LEVELING_RU                   "Leveling"
#define TITLE_SET_RU                        "Einstellungen"
#define TITLE_MORE_RU                       "Mehr"
#define TITLE_CHOOSEFILE_RU                 "Datei waehlen"
#define TITLE_PRINTING_RU                   "Druckt"
#define TITLE_OPERATION_RU                  "Optionen"
#define TITLE_ADJUST_RU                     "Anpassen"
#define TITLE_WIRELESS_RU                   "Kabellos"
#define TITLE_FILAMENT_RU                   "Filament"
#define TITLE_ABOUT_RU                      "ueber"
#define TITLE_FAN_RU                        "Luefter"
#define TITLE_LANGUAGE_RU                   "Sprache"
#define TITLE_PAUSE_RU                      "Pause"
#define TITLE_CHANGESPEED_RU                "Geschw."
#define TITLE_CLOUD_TEXT_RU                 "Cloud"
#define TITLE_DIALOG_CONFIRM_RU             "Bestaetigen"
#define TITLE_FILESYS_RU                    "Dateisystem"

#define AUTO_SHUTDOWN_RU                    "Auto"
#define MANUAL_SHUTDOWN_RU                  "Manuell"

#define DIALOG_CONFIRM_RU                   "Bestaetigen"
#define DIALOG_CANCLE_RU                    "Abbrechen"
#define DIALOG_OK_RU                        "OK"
#define DIALOG_RESET_RU                     "Reset"
#define DIALOG_RETRY_RU                     "Wiederholen"
#define DIALOG_DISABLE_RU                   "Deaktivieren"
#define DIALOG_PRINT_MODEL_RU               "Modell drucken?"
#define DIALOG_CANCEL_PRINT_RU              "Druck stoppen?"
#define DIALOG_RETRY_RU                     "Wiederholen"
#define DIALOG_STOP_RU                      "Stopp"
#define DIALOG_REPRINT_FROM_BREAKPOINT_RU   "Ab Haltepunkt fortsetzen?"
#define DIALOG_ERROR_TIPS1_RU               "Fehler: Keine Datei gefunden."
#define DIALOG_ERROR_TIPS2_RU               "Fehler: uebertragung fehlgeschlagen.\nBaudrate pruefen!"
#define DIALOG_ERROR_TIPS3_RU               "Fehler: Name oder Pfad zu lang!"
#define DIALOG_CLOSE_MACHINE_RU             "Maschine schaltet aus......"
#define DIALOG_UNBIND_PRINTER_RU            "Drucker trennen?"
#define DIALOG_FILAMENT_NO_PRESS_RU         "Filamentsensor nicht ausgeloest"
#define DIALOG_PRINT_FINISH_RU              "Druck fertig!"
#define DIALOG_PRINT_TIME_RU                "Druckzeit: "
#define DIALOG_REPRINT_RU                   "Erneut drucken"
#define DIALOG_WIFI_ENABLE_TIPS_RU          "WiFi wird konfiguriert,\nbitte warten....."

#define HOTBED_ENABLE_RU        "Heizbett aktiv"
#define MOTOR_EN_HIGH_LEVEL_RU  "Hoch"
#define MOTOR_EN_LOW_LEVEL_RU   "Niedrig"

#define TEXT_WIFI_MENU_TITLE_RU "WiFi"
#define TEXT_WIFI_SAPCE_RU      "Leer"
#define TEXT_WIFI_LETTER_RU     "abc"
#define TEXT_WIFI_DIGITAL_RU    "123"
#define TEXT_WIFI_SYMBOL_RU     "#+="
#define TEXT_WIFI_PASSWORD_RU   "Passwort"

#define TEXT_WIFI_JOINING_RU  "Verbindung wird hergestellt..."
#define TEXT_WIFI_FAILED_JOIN_RU  "Verbindung fehlgeschlagen"
#define TEXT_WIFI_WIFI_CONECTED_RU "WiFi verbunden"

#define TEXT_BUTTON_DISCONECTED_RU  "Trennen"
#define TEXT_WIFI_FORGET_RU         "Netzwerk vergessen"
#define TEXT_DISCONECTED_RU         "WiFi verbunden"

// wifi-list
#define MAIN_BUILT_RU       "Druck"
#define MAIN_FILAMENT_RU    "Filament"
#define MAIN_SETUP_RU       "Setup"
#define MAIN_ABOUT_RU       "ueber"
#define MAIN_MENU_RU        "Menue"
#define FILE_MENU_BUILD_RU  "Druck"
#define FILE_MENU_MENU_RU   " < Menue"

// about
#define ABOUT_TITLE_RU                    "Ueber"
#define ABOUT_BUILT_MACHINES_RU           "Maschinenbau"
#define ABOUT_SPARK_RU                    "Spark"
#define ABOUT_VERSION_RU                  "Version 2.1.2.7"
#define ABOUT_SERIAL_NUMBER_RU            "Seriennummer:"
#define ABOUT_S_NUMBER_RU                 "AlteZicke"

// set
#define SETUP_TITLE_RU                    "Setup"
#define SETUP_WIFI_RU                     "WiFi"
#define SETUP_MANUAL_IP_RU                "Manuelle IP"
#define SETUP_WIFI_NOT_CONNECTED_RU       "Nicht verbunden"
#define SETUP_WIFI_NETWORK_RU             "WiFi_Netzwerk"

// build
#define BUILD_TITLE_RU                    "Druck"
#define BUILD_SD_CARD_RU                  "SD-Karte"
#define BUILD_USB_DRIVE_RU                "USB-Stick"

// SD card
#define SD_CARD_TITLE_RU                  "SD-Karte"
#define SD_CARD_BACK_RU                   "< Zurueck"
// USB Drive
#define USB_DRIVE_TITLE_RU                "USB-Stick"
#define USB_DRIVE_BACK_RU                 "< Zurueck"
#define FILE_PAGES_RU                     "%d/%d"
#define FILE_NEXT_PAGE_RU                 "Naechste Seite"
#define MEDIA_SELECT_TITLE_RU             "Medium auswaehlen"

// BUILD PLATE
#define PLATE_TITLE_RU                    "Druckplatte"
#define PLATE_BACK_RU                     "< Zurueck"
#define PLATE_CONFIRM_RU                  "Bestaetigen >"
#define PLATE_TIPS_RU                     "Bestaetigen Sie, dass eine saubere\nDruckplatte in der Maschine\ninstalliert ist."

// build model
#define MODEL_TITLE_RU                    "Modell drucken"
#define MODEL_START_BUILD_RU              "Druck starten"
#define MODEL_BACK_RU                     "< Zurueck"

// building
#define BUILDING_TITLE_RU                 "Druckvorgang"
#define BUILDING_MENU_RU                  "Druckmenue"
#define BUILDING_COMPLETED                "Druck\nbeendet"

// building menu
#define BUILDING_MENU_TITLE_RU            "Druckmenue"
#define BUILDING_MENU_SETTINGS_RU         "Druckeinstellungen"
#define BUILDING_MENU_PAUSE_RU            "Druck pausieren"
#define BUILDING_MENU_CANCEL_RU           "Druck abbrechen"
#define BUILDING_MENU_BACK_RU             "< Zurueck"

// build settings
#define SETTINGS_TITLE_RU                 "Druckeinstellungen"
#define SETTINGS_NOZZLE_TEMPER_RU         "Duesentemp:"
#define SETTINGS_NOZZLE_VALUE_RU          "%d"
#define SETTINGS_BED_TEMPER_RU            "Betttemp:"
#define SETTINGS_BED_VALUE_RU             "%d"
#define SETTINGS_BUILD_SPEED_RU           "Druckgeschw.:"
#define SETTINGS_SPEED_VALUE_RU           "Standard"
#define SETTINGS_BACK_RU                  "< Zurueck"

// build paused
#define PAUSED_TITLE_RU                   "Druck pausiert"
#define PAUSED_RESUME_RU                  "Druck fortsetzen"
#define PAUSED_CANCEL_RU                  "Druck abbrechen"
#define PAUSED_BACK_RU                    "< Zurueck"

// build cancel
#define CANCEL_TITLE_RU                   "Druck abbrechen"
#define CANCEL_BUILD_RU                   "Druck abbrechen"
#define CANCEL_TIPS_RU                    "Sind Sie sicher, dass Sie den\nDruck abbrechen wollen? Das\nModell wird von der Maschine\ngeloescht. Es muss vom Computer\nneu gesendet werden, bevor es\nerneut gedruckt werden kann."
#define CANCEL_BACK_RU                    "< Zurueck"
#define CANCEL_BUILD_DISPLAY_RU           "Druck\nabgebrochen"
#define CANCEL_OVER_PLATE_TIPS_RU         "Bestaetigen Sie, dass die\nDruckplatte aus der Maschine\nentfernt wurde."

// filament model enter
#define FILAMENT_MODEL_ENTER_TITLE_RU     "Modell-PLA"
#define FILAMENT_MODEL_ENTER_BACK_RU      "< Zurueck"
#define FILAMENT_MODEL_ENTER_BEGIN_RU     "Beginnen >"
#define FILAMENT_MODEL_ENTER_TIPS_RU      "Das Fach fuer die\nModell-Filamentrolle befindet\nsich auf der rechten Seite."

// filament model PLA
#define FILAMENT_MODEL_PLA_TITLE_RU       "Modell-PLA"
#define FILAMENT_PLA_LOAD_TITLE_RU        "Filament laden"
#define FILAMENT_PLA_UNLOAD_TITLE_RU      "Filament auswerfen"
#define FILAMENT_MODEL_PLA_LOAD_RU        "Filament laden"
#define FILAMENT_MODEL_PLA_UNLOAD_RU      "Filament auswerfen"
// filament support enter
#define FILAMENT_SUPPORT_ENTER_TITLE_RU   "Support-PVA"
#define FILAMENT_SUPPORT_ENTER_BACK_RU    "< Zurueck"
#define FILAMENT_SUPPORT_ENTER_BEGIN_RU   "Beginnen >"
#define FILAMENT_SUPPORT_ENTER_TIPS_RU    "Das Fach fuer die\nSupport-Filamentrolle befindet\nsich auf der linken Seite."
// filament heating
#define FILAMENT_HEATING_LOAD_TITLE_RU    "Filament laden"
#define FILAMENT_HEATING_UNLOAD_TITLE_RU  "Filament auswerfen"
#define FILAMENT_HEATING_CANCEL_RU        "< Abbrechen"
#define FILAMENT_HEATING_MATERIAL_RU      "Material:"
#define FILAMENT_HEATING_PLA_RU           "Modell-PLA"
#define FILAMENT_HEATING_TIPS_RU          "Druckkopf heizt auf..."
// rotate left
#define ROTATE_LEFT_LOAD_TITLE_RU         "Filament laden"
#define ROTATE_LEFT_UNLOAD_TITLE_RU       "Filament auswerfen"
#define ROTATE_LEFT_CANCEL_RU             "< Abbrechen"
#define ROTATE_LEFT_MATERIAL_RU           "Material:"
#define ROTATE_LEFT_PLA_RU                "Modell-PLA"
#define ROTATE_LEFT_NEXT_RU               "Weiter >"
#define ROTATE_LEFT_TIPS_RU               "Drehen Sie das Waehlrad des\nExtruders nach links."

// hang spool
#define HANG_SPOOL_TITLE_RU         "Filament laden"
#define HANG_SPOOL_PREVIOUS_RU      "< Vorheriges"
#define HANG_SPOOL_MATERIAL_RU      "Material:"
#define HANG_SPOOL_PLA_RU           "Modell-PLA"
#define HANG_SPOOL_NEXT_RU          "Weiter >"
#define HANG_SPOOL_TIPS_RU          "Haengen Sie die Spule wie\ngezeigt in das Fach ein."

// feed filament
#define FEED_FILAMENT_TITLE_RU      "Filament laden"
#define FEED_FILAMENT_PREVIOUS_RU   "< Vorheriges"
#define FEED_FILAMENT_MATERIAL_RU   "Material:"
#define FEED_FILAMENT_PLA_RU        "Modell-PLA"
#define FEED_FILAMENT_NEXT_RU       "Weiter >"
#define FEED_FILAMENT_TIPS_RU       "Filament in den Extruder\nbis ueber die Zahnraeder\neinfuehren."

// feed filament
#define ROTATE_UP_TITLE_RU          "Filament laden"
#define ROTATE_UP_PREVIOUS_RU        "< Vorheriges"
#define ROTATE_UP_MATERIAL_RU       "Material:"
#define ROTATE_UP_PLA_RU            "Modell-PLA"
#define ROTATE_UP_NEXT_RU           "Weiter >"
#define ROTATE_UP_TIPS_RU           "Drehen Sie das Waehlrad des\nExtruders nach oben."

// filament begin
#define FEED_BEGIN_TITLE_RU         "Filament laden"
#define FEED_BEGIN_MATERIAL_RU      "Material:"
#define FEED_BEGIN_PLA_RU           "Modell-PLA"
#define FEED_BEGIN_NEXT_RU          "Weiter >"
#define FEED_BEGIN_TIPS_RU          "Druecken Sie Weiter, wenn\nFilament aus der Duese tritt."

// filament finish
#define FEED_FINISH_TITLE_RU        "Filament laden"
#define FEED_FINISH_MATERIAL_RU     "Material:"
#define FEED_FINISH_PLA_RU          "Modell-PLA"
#define FEED_FINISH_NEXT_RU         "Fertig >"
#define FEED_FINISH_TIPS_RU         "Filament von der Duese\nentfernen und entsorgen."
// fiament remove
#define REMOVE_SPOOL_TITLE_RU       "Filament auswerfen"
#define REMOVE_SPOOL_PREVIOUS_RU     "< Vorheriges"
#define REMOVE_SPOOL_FINISH_RU      "Fertig >"
#define REMOVE_SPOOL_MATERIAL_RU    "Material:"
#define REMOVE_SPOOL_PLA_RU         "Modell-PLA"
#define REMOVE_SPOOL_TIPS_RU        "Spule entfernen und Filament\naus der Maschine ziehen."

#define FILAMENT_SUPPORT_PVA_RU     "Support-PVA"
#define LOAD_FINISH_RU              "Filament\nladen\nfertig"
#define UNLOAD_FINISH_RU            "Filament\nauswerfen\nfertig"

// manual ip
#define MANUAL_IP_TITLE_RU          "Manuelle IP"
#define MANUAL_IP_CANCEL_RU         "< Abbrechen"
#define MANUAL_IP_APPLY_RU          "Verbinden >"
#define MANUAL_IP_ADDRESS_RU        "IP-Adresse"
#define MANUAL_IP_MASK_RU           "Subnetzmaske"
#define MANUAL_IP_GATEWAY_RU        "Standard-Gateway"
#define MANUAL_IP_SERVER_RU         "DNS-Server"
#define MANUAL_IP_INIT_DATA_RU      "0.0.0.0"
#define MANUAL_TEXT_POINT_RU        "."
#define MANUAL_TEXT_ENTER_RU        "Eingabe"

#define TEXT_FORGET_TIPS_TITLE_RU "Netzwerk vergessen"
#define TEXT_FORGET_NETWORK_TIPS1_RU "Sind Sie sicher, dass Sie dieses\nNetzwerk vergessen wollen?"
#define TEXT_FORGET_NETWORK_TIPS2_RU "Diese Maschine wird sich nicht\nmehr mit diesem WiFi verbinden."

#define TEXT_IPADDRESS_RU "IP-Adresse: "

#define TEXT_BUILD_FROM_CURA_CANCEL_TIPS1_RU "Sind Sie sicher, dass Sie diesen\nDruck abbrechen wollen?"
#define TEXT_BUILD_FROM_CURA_CANCEL_TIPS2_RU "Das Modell wird von der Maschine\ngeloescht. Es muss neu vom\nComputer gesendet werden."

#define DIALOG_CONFIRM_RU              "Bestaetigen"

#define HEATING_TITLE_RU  "Heizt"
#define LEVELING_TITLE_RU  "Leveling"

#define ABOUT_SPARK_ADD_RU "Spark+"

#define TEXT_RECEIVING_DATA_RU "Empfange Daten"

#define TEXT_BABY_STEP_RU "Babystep"

#define PRINTING_OTHER_LANGUGE              "Druckt"
#define PRINTING_OPERATION_OTHER_LANGUGE    "Optionen"
#define PRINTING_PAUSE_OTHER_LANGUGE        "Pause"

#define MESSAGE_PAUSING_RU        "Parke..."
#define MESSAGE_CHANGING_RU       "Warte auf Filamentwechsel"
#define MESSAGE_UNLOAD_RU         "Warte auf Filamentauswurf"
#define MESSAGE_WAITING_RU        "Taste druecken fuer Fortsetzung"

#define MESSAGE_INSERT_RU         "Filament einfuehren und Taste zum Fortsetzen druecken"
#define MESSAGE_LOAD_RU           "Warte auf Filamenteinzug"
#define MESSAGE_PURGE_RU          "Warte auf Filamentreinigung"
#define MESSAGE_RESUME_RU         "Warte auf Fortsetzung des Drucks..."
#define MESSAGE_HEAT_RU           "Taste druecken zum Aufheizen der Duese"
#define MESSAGE_HEATING_RU        "Duese heizt auf. Bitte warten..."
#define MESSAGE_OPTION_RU         "Mehr reinigen oder Druck fortsetzen?"
#define MESSAGE_PURGE_MORE_RU     "Reinigen"
#define MESSAGE_CONTINUE_PRINT_RU "Drucken"
#define EEPROM_SETTINGS_TITLE_RU  "EEPROM Einstellungen"
#define EEPROM_SETTINGS_STORE_RU  "Einstellungen im EEPROM speichern"
#define EEPROM_SETTINGS_READ_RU   "Einstellungen aus EEPROM laden"
#define EEPROM_SETTINGS_REVERT_RU "Auf Werkseinstellungen zuruecksetzen"

#define EEPROM_STORE_TIPS_RU  "Einstellungen im EEPROM speichern?"
#define EEPROM_READ_TIPS_RU   "Einstellungen aus EEPROM laden?"
#define EEPROM_REVERT_TIPS_RU "Auf Werkseinstellungen zuruecksetzen?"

#define MORE_CUSTOM1_TEXT_RU  MAIN_MENU_ITEM_1_DESC
#define MORE_CUSTOM2_TEXT_RU  MAIN_MENU_ITEM_2_DESC
#define MORE_CUSTOM3_TEXT_RU  MAIN_MENU_ITEM_3_DESC
#define MORE_CUSTOM4_TEXT_RU  MAIN_MENU_ITEM_4_DESC
#define MORE_CUSTOM5_TEXT_RU  MAIN_MENU_ITEM_5_DESC
#define MORE_CUSTOM6_TEXT_RU  MAIN_MENU_ITEM_6_DESC