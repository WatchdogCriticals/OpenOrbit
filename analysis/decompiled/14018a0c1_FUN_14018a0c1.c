// FUN_14018a0c1 @ 14018a0c1 size=2552

undefined8 FUN_14018a0c1(longlong param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined2 local_40;
  undefined8 *local_38;
  undefined8 local_30 [3];
  
  FUN_14004d488(*param_2,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_40 = 0x100;
  local_38 = param_2;
  FUN_140082939(&local_40,"islandColor",0xb,*(undefined8 *)(param_1 + 8),
                *(undefined8 *)(param_1 + 0x10));
  if ((char)local_40 == '\0') {
    FUN_140082939(&local_40,"accentColor",0xb,*(undefined8 *)(param_1 + 0x20),
                  *(undefined8 *)(param_1 + 0x28));
    if ((char)local_40 == '\0') {
      FUN_14009122b(&local_40,"opacity",7,*(undefined8 *)(param_1 + 0x78));
      if ((char)local_40 == '\0') {
        FUN_14009122b(&local_40,"sizelimitDecompressedSizeUnknown",4,*(undefined8 *)(param_1 + 0x80)
                     );
        puVar2 = local_38;
        if ((char)local_40 == '\0') {
          cVar1 = *(char *)(param_1 + 0xe5);
          if (local_40._1_1_ != '\x01') {
            FUN_14004d488(*local_38,&DAT_140566f3f,&DAT_140566f40);
          }
          local_40 = CONCAT11(2,(char)local_40);
          FUN_14017dccc(*puVar2,"position",8);
          FUN_14004d488(*puVar2,&DAT_140572bc5,&DAT_140572bc6);
          if (cVar1 == '\0') {
            pcVar3 = "left";
            uVar4 = 4;
          }
          else if (cVar1 == '\x01') {
            pcVar3 = "center";
            uVar4 = 6;
          }
          else {
            pcVar3 = "rightSettings";
            uVar4 = 5;
          }
          FUN_14017dccc(*puVar2,pcVar3,uVar4);
          FUN_14009122b(&local_40,"offsetX",7,*(undefined8 *)(param_1 + 0x88));
          if ((char)local_40 == '\0') {
            FUN_14009122b(&local_40,"offsetY",7,*(undefined8 *)(param_1 + 0x90));
            if ((char)local_40 == '\0') {
              FUN_14009122b(&local_40,"animationSpeed",0xe,*(undefined8 *)(param_1 + 0x98));
              if ((char)local_40 == '\0') {
                FUN_140175f8f(&local_40,"expandOnHover",0xd,*(undefined1 *)(param_1 + 0xc4));
                if ((char)local_40 == '\0') {
                  FUN_1400829e1(&local_40,"expandDelay",0xb,*(undefined4 *)(param_1 + 0xa8));
                  if ((char)local_40 == '\0') {
                    FUN_1400829e1(&local_40,"collapseDelay",0xd,*(undefined4 *)(param_1 + 0xac));
                    if ((char)local_40 == '\0') {
                      FUN_140175f8f(&local_40,"showClock",9,*(undefined1 *)(param_1 + 0xc5));
                      if ((char)local_40 == '\0') {
                        FUN_140175f8f(&local_40,"islandVisible",0xd,*(undefined1 *)(param_1 + 0xc6))
                        ;
                        if ((char)local_40 == '\0') {
                          FUN_140175f8f(&local_40,"launchAtStartup",0xf,
                                        *(undefined1 *)(param_1 + 199));
                          if ((char)local_40 == '\0') {
                            FUN_140175f8f(&local_40,"onboarded",9,*(undefined1 *)(param_1 + 200));
                            if ((char)local_40 == '\0') {
                              FUN_140175f8f(&local_40,"spotifyInIsland",0xf,
                                            *(undefined1 *)(param_1 + 0xc9));
                              if ((char)local_40 == '\0') {
                                FUN_140175f8f(&local_40,"spotifyPeek",0xb,
                                              *(undefined1 *)(param_1 + 0xca));
                                if ((char)local_40 == '\0') {
                                  FUN_1400829e1(&local_40,"spotifyPeekDuration",0x13,
                                                *(undefined4 *)(param_1 + 0xb0));
                                  if ((char)local_40 == '\0') {
                                    FUN_140175f8f(&local_40,"mediaAllApps",0xc,
                                                  *(undefined1 *)(param_1 + 0xcb));
                                    if ((char)local_40 == '\0') {
                                      FUN_140175f8f(&local_40,"autoHide",8,
                                                    *(undefined1 *)(param_1 + 0xcc));
                                      if ((char)local_40 == '\0') {
                                        FUN_1400829e1(&local_40,"autoHideAfter",0xd,
                                                      *(undefined4 *)(param_1 + 0xb4));
                                        if ((char)local_40 == '\0') {
                                          FUN_140175f8f(&local_40,"notificationsEnabled",0x14,
                                                        *(undefined1 *)(param_1 + 0xcd));
                                          if ((char)local_40 == '\0') {
                                            FUN_140175f8f(&local_40,"notifDnd",8,
                                                          *(undefined1 *)(param_1 + 0xce));
                                            if ((char)local_40 == '\0') {
                                              FUN_1400829e1(&local_40,"notifDuration",0xd,
                                                            *(undefined4 *)(param_1 + 0xb8));
                                              if ((char)local_40 == '\0') {
                                                FUN_140175f8f(&local_40,"notifSaveHistory",0x10,
                                                              *(undefined1 *)(param_1 + 0xcf));
                                                if ((char)local_40 == '\0') {
                                                  FUN_14018aab9(&local_40,"notifBlockedApps",0x10,
                                                                *(undefined8 *)(param_1 + 0x38),
                                                                *(undefined8 *)(param_1 + 0x40));
                                                  if ((char)local_40 == '\0') {
                                                    FUN_140175f8f(&local_40,"hideWindowsBanners",
                                                                  0x12,*(undefined1 *)
                                                                        (param_1 + 0xd0));
                                                    if ((char)local_40 == '\0') {
                                                      FUN_14018aab9(&local_40,"aiInOrbit",9,
                                                                    *(undefined8 *)(param_1 + 0x50),
                                                                    *(undefined8 *)(param_1 + 0x58))
                                                      ;
                                                      if ((char)local_40 == '\0') {
                                                        FUN_140175f8f(&local_40,"lightMode",9,
                                                                      *(undefined1 *)
                                                                       (param_1 + 0xd1));
                                                        if ((char)local_40 == '\0') {
                                                          FUN_140175f8f(&local_40,"timerInIsland",
                                                                        0xd,*(undefined1 *)
                                                                             (param_1 + 0xd2));
                                                          if ((char)local_40 == '\0') {
                                                            FUN_140175f8f(&local_40,"timerSound",10,
                                                                          *(undefined1 *)
                                                                           (param_1 + 0xd3));
                                                            if ((char)local_40 == '\0') {
                                                              FUN_140175f8f(&local_40,"volumeHud",9,
                                                                            *(undefined1 *)
                                                                             (param_1 + 0xd4));
                                                              if ((char)local_40 == '\0') {
                                                                FUN_140175f8f(&local_40,
                                                                              "brightnessHud",0xd,
                                                                              *(undefined1 *)
                                                                               (param_1 + 0xd5));
                                                                if ((char)local_40 == '\0') {
                                                                  FUN_140175f8f(&local_40,
                                                                                "batteryAlert",0xc,
                                                                                *(undefined1 *)
                                                                                 (param_1 + 0xd6));
                                                                  if ((char)local_40 == '\0') {
                                                                    FUN_14018ab61(&local_40,
                                                                                  "batteryThreshold"
                                                                                  ,0x10,*(undefined1
                                                                                          *)(param_1
                                                                                            + 0xe6))
                                                                    ;
                                                                    if ((char)local_40 == '\0') {
                                                                      FUN_140175f8f(&local_40,
                                                                                    "batteryHud",10,
                                                                                    *(undefined1 *)
                                                                                     (param_1 + 0xd7
                                                                                     ));
                                                                      if ((char)local_40 == '\0') {
                                                                        FUN_140175f8f(&local_40,
                                                                                      "bluetoothHud"
                                                                                      ,0xc,*(
                                                  undefined1 *)(param_1 + 0xd8));
                                                  if ((char)local_40 == '\0') {
                                                    FUN_1400829e1(&local_40,"monitorIntervalMs",0x11
                                                                  ,*(undefined4 *)(param_1 + 0xbc));
                                                    if ((char)local_40 == '\0') {
                                                      FUN_140175f8f(&local_40,"monitorCpu",10,
                                                                    *(undefined1 *)(param_1 + 0xd9))
                                                      ;
                                                      if ((char)local_40 == '\0') {
                                                        FUN_140175f8f(&local_40,"monitorRam",10,
                                                                      *(undefined1 *)
                                                                       (param_1 + 0xda));
                                                        if ((char)local_40 == '\0') {
                                                          FUN_140175f8f(&local_40,"monitorDisk",0xb,
                                                                        *(undefined1 *)
                                                                         (param_1 + 0xdb));
                                                          if ((char)local_40 == '\0') {
                                                            FUN_140175f8f(&local_40,"monitorNet",10,
                                                                          *(undefined1 *)
                                                                           (param_1 + 0xdc));
                                                            if ((char)local_40 == '\0') {
                                                              FUN_140175f8f(&local_40,"monitorTemp",
                                                                            0xb,*(undefined1 *)
                                                                                 (param_1 + 0xdd));
                                                              if ((char)local_40 == '\0') {
                                                                FUN_140175f8f(&local_40,
                                                                              "monitorInIsland",0xf,
                                                                              *(undefined1 *)
                                                                               (param_1 + 0xde));
                                                                if ((char)local_40 == '\0') {
                                                                  FUN_140175f8f(&local_40,
                                                                                "monitorAlerts",0xd,
                                                                                *(undefined1 *)
                                                                                 (param_1 + 0xdf));
                                                                  if ((char)local_40 == '\0') {
                                                                    FUN_14018ab61(&local_40,
                                                                                                                                                                    
                                                  "monitorCpuThreshold",0x13,
                                                  *(undefined1 *)(param_1 + 0xe7));
                                                  if ((char)local_40 == '\0') {
                                                    FUN_14018ab61(&local_40,"monitorRamThreshold",
                                                                  0x13,*(undefined1 *)
                                                                        (param_1 + 0xe8));
                                                    if ((char)local_40 == '\0') {
                                                      FUN_140082939(&local_40,"shortcut",8,
                                                                    *(undefined8 *)(param_1 + 0x68),
                                                                    *(undefined8 *)(param_1 + 0x70))
                                                      ;
                                                      if ((char)local_40 == '\0') {
                                                        FUN_140175f8f(&local_40,"autoUpdateCheck",
                                                                      0xf,*(undefined1 *)
                                                                           (param_1 + 0xe0));
                                                        if ((char)local_40 == '\0') {
                                                          FUN_1400d2752(&local_40,"updateLastCheck",
                                                                        0xf,*(undefined8 *)
                                                                             (param_1 + 0xa0));
                                                          if ((char)local_40 == '\0') {
                                                            FUN_140175f8f(&local_40,"lyricsEnabled",
                                                                          0xd,*(undefined1 *)
                                                                               (param_1 + 0xe1));
                                                            if ((char)local_40 == '\0') {
                                                              FUN_140175f8f(&local_40,
                                                                            "lyricsInIsland",0xe,
                                                                            *(undefined1 *)
                                                                             (param_1 + 0xe2));
                                                              if ((char)local_40 == '\0') {
                                                                FUN_140175f8f(&local_40,"islandTint"
                                                                              ,10,*(undefined1 *)
                                                                                   (param_1 + 0xe3))
                                                                ;
                                                                if ((char)local_40 == '\0') {
                                                                  FUN_140175f8f(&local_40,
                                                                                "discordPresence",
                                                                                0xf,*(undefined1 *)
                                                                                     (param_1 + 0xe4
                                                                                     ));
                                                                  if ((char)local_40 == '\0') {
                                                                    FUN_1400829e1(&local_40,
                                                                                                                                                                    
                                                  "paletteRevsrc\\settings.rs",10,
                                                  *(undefined4 *)(param_1 + 0xc0));
                                                  if ((local_40 & 1) != 0) {
                                                    return 0;
                                                  }
                                                  if (local_40._1_1_ == '\0') {
                                                    return 0;
                                                  }
                                                  FUN_14004d488(*local_38,"}","false");
                                                  return 0;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  local_30[0] = 10;
  uVar4 = FUN_14047d22a(local_30,0,0);
  return uVar4;
}


