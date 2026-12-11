// FUN_14027cd8e @ 14027cd8e size=614

void FUN_14027cd8e(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  char param_5)

{
  int *local_768;
  code *pcStack_760;
  undefined8 local_758;
  undefined *local_750;
  int *local_748;
  code *pcStack_740;
  undefined8 local_738;
  undefined **local_730;
  int local_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 local_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 local_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined8 local_6e8;
  undefined1 local_500 [360];
  int local_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 local_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined8 local_368;
  
  if (param_5 != '\0') {
    return;
  }
  FUN_140087565(&local_398,*(undefined8 *)(param_2 + 0x88),&DAT_140559da8,4);
  if (local_398 == -1) goto LAB_14027cec0;
  FUN_140469a10(&local_718,&local_398,0x380);
  FUN_140102463(&local_768,&local_718);
  if ((int)local_768 == -1) {
    if ((char)pcStack_760 != '\0') {
      FUN_14008991b(&local_768,&local_718);
      if ((int)local_768 != -1) goto LAB_14027ce06;
      if ((char)pcStack_760 != '\0') {
        FUN_140126122(&local_768,&local_718);
        if ((int)local_768 != -1) {
          local_738 = local_758;
          local_750 = (undefined *)0x8000000000000000;
          FUN_1400827b6();
LAB_14027cf95:
          FUN_14013ae19(&local_768,&local_398);
          if ((int)local_768 != -1) {
            local_738 = local_758;
            local_750 = (undefined *)0x8000000000000000;
            FUN_1400827b6();
          }
          FUN_1400849c3(&local_398);
          FUN_140084d02(local_500);
          return;
        }
        if ((char)pcStack_760 == '\0') goto LAB_14027cf95;
      }
    }
  }
  else {
LAB_14027ce06:
    local_738 = local_758;
    local_748 = local_768;
    pcStack_740 = pcStack_760;
    local_750 = (undefined *)0x8000000000000000;
    FUN_1400827b6();
  }
  FUN_1400849c3(&local_398);
  FUN_140084d02(local_500);
LAB_14027cec0:
  FUN_1400856ee(&local_398,param_2,0);
  if (CONCAT44(uStack_394,local_398) != -1) {
    local_6e8 = local_368;
    local_6f8 = local_378;
    uStack_6f4 = uStack_374;
    uStack_6f0 = uStack_370;
    uStack_6ec = uStack_36c;
    local_708 = local_388;
    uStack_704 = uStack_384;
    uStack_700 = uStack_380;
    uStack_6fc = uStack_37c;
    local_718 = local_398;
    uStack_714 = uStack_394;
    uStack_710 = uStack_390;
    uStack_70c = uStack_38c;
    if (1 < DAT_1405cbcb8) {
      local_768 = &local_718;
      pcStack_760 = FUN_1403be485;
      local_750 = &DAT_140540ed8;
      local_748 = (int *)&DAT_00000011;
      pcStack_740 = (code *)&DAT_140540ed8;
      local_738 = 0x11;
      local_730 = &PTR_s_src_hotkey_rs_140540ec0;
      FUN_1402ad541(&DAT_140540e88,&local_768,2);
    }
    FUN_1400827b6(&local_718);
  }
  return;
}


