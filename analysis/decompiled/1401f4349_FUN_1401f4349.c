// FUN_1401f4349 @ 1401f4349 size=973

undefined8 FUN_1401f4349(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 local_50;
  undefined8 *local_48;
  undefined2 local_40;
  undefined8 *local_38;
  undefined8 local_30 [3];
  
  FUN_14004d488(*param_2,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_40 = 0x100;
  local_38 = param_2;
  FUN_140175f8f(&local_40,"available",9,(char)param_1[0x1f]);
  puVar1 = local_38;
  if ((char)local_40 == '\x01') goto LAB_1401f46c8;
  if (local_40._1_1_ != '\x01') {
    FUN_14004d488(*local_38,&DAT_140566f3f,&DAT_140566f40);
  }
  FUN_14017dccc(*puVar1,"playback",8);
  FUN_14004d488(*puVar1,&DAT_140572bc5,&DAT_140572bc6);
  if (*param_1 == -1) {
    uVar2 = *puVar1;
    pcVar3 = "null";
    pcVar4 = "{";
  }
  else {
    FUN_14004d488(*puVar1,"{",
                  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                 );
    local_50 = 0x100;
    local_48 = puVar1;
    FUN_140175f8f(&local_50,"isPlaying",9,(char)param_1[0x1e]);
    if ((char)local_50 != '\0') {
LAB_1401f46c8:
      local_30[0] = 10;
      uVar2 = FUN_14047d22a(local_30,0,0);
      return uVar2;
    }
    FUN_1400d2752(&local_50,"progressMs",10,param_1[0x1b]);
    if ((char)local_50 != '\0') goto LAB_1401f46c8;
    FUN_1400d2752(&local_50,"durationMs",10,param_1[0x1c]);
    if ((char)local_50 != '\0') goto LAB_1401f46c8;
    FUN_140082939(&local_50,"trackId",7,param_1[1],param_1[2]);
    if ((char)local_50 != '\0') goto LAB_1401f46c8;
    FUN_140082939(&local_50,"title",5,param_1[4],param_1[5]);
    if ((char)local_50 != '\0') goto LAB_1401f46c8;
    FUN_140082939(&local_50,"artist",6,param_1[7],param_1[8]);
    if ((char)local_50 != '\0') goto LAB_1401f46c8;
    FUN_140082939(&local_50,"album",5,param_1[10],param_1[0xb]);
    if ((char)local_50 != '\0') goto LAB_1401f46c8;
    FUN_1400defdf(&local_50,"artUrl",6,param_1 + 0x12);
    if ((char)local_50 != '\0') goto LAB_1401f46c8;
    FUN_1400defdf(&local_50,"artUrlLarge",0xb,param_1 + 0x15);
    if ((char)local_50 != '\0') goto LAB_1401f46c8;
    FUN_1400defdf(&local_50,"deviceName",10,param_1 + 0x18);
    if ((char)local_50 != '\0') goto LAB_1401f46c8;
    FUN_140082939(&local_50,"kind/rus",4,param_1[0xd],param_1[0xe]);
    if ((char)local_50 != '\0') goto LAB_1401f46c8;
    FUN_1400d2752(&local_50,"fetchedAt",9,param_1[0x1d]);
    if ((char)local_50 != '\0') goto LAB_1401f46c8;
    FUN_140082939(&local_50,"sourceApp",9,param_1[0x10],param_1[0x11]);
    if ((char)local_50 != '\0') goto LAB_1401f46c8;
    FUN_140175f8f(&local_50,"canSkip",7,*(undefined1 *)((longlong)param_1 + 0xf1));
    if ((char)local_50 != '\0') goto LAB_1401f46c8;
    FUN_140175f8f(&local_50,"canSeek",7,*(undefined1 *)((longlong)param_1 + 0xf2));
    if (((local_50 & 1) != 0) || (local_50._1_1_ == '\0')) goto LAB_1401f46f6;
    uVar2 = *local_48;
    pcVar3 = "}";
    pcVar4 = "false";
  }
  FUN_14004d488(uVar2,pcVar3,pcVar4);
LAB_1401f46f6:
  FUN_14004d488(*puVar1,"}","false");
  return 0;
}


