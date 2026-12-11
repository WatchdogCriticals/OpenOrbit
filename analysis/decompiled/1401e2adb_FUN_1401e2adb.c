// FUN_1401e2adb @ 1401e2adb size=282

void FUN_1401e2adb(longlong param_1)

{
  int local_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined4 uStack_75c;
  undefined8 local_758;
  undefined8 local_750;
  int local_748;
  undefined4 uStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  undefined8 local_738;
  int local_718 [224];
  undefined1 local_398 [536];
  undefined1 local_180 [360];
  
  FUN_14037b490(0xb4,0);
  if (DAT_1405c9960 != *(longlong *)(param_1 + 0x98)) goto LAB_1401e2be1;
  FUN_140087565(local_718,*(undefined8 *)(param_1 + 0x88),&DAT_140559da8,4);
  if (local_718[0] == -1) goto LAB_1401e2be1;
  FUN_140469a10(local_398,local_718,0x380);
  FUN_14008991b(&local_768,local_398);
  if (local_768 == -1) {
    if ((char)uStack_760 == '\0') goto LAB_1401e2b94;
  }
  else {
    local_738 = local_758;
    local_748 = local_768;
    uStack_744 = uStack_764;
    uStack_740 = uStack_760;
    uStack_73c = uStack_75c;
    local_750 = 0x8000000000000000;
    FUN_1400827b6();
LAB_1401e2b94:
    FUN_14013a117(&local_768,local_718);
    if (local_768 != -1) {
      local_738 = local_758;
      local_748 = local_768;
      uStack_744 = uStack_764;
      uStack_740 = uStack_760;
      uStack_73c = uStack_75c;
      local_750 = 0x8000000000000000;
      FUN_1400827b6();
    }
  }
  FUN_1400849c3(local_718);
  FUN_140084d02(local_180);
LAB_1401e2be1:
  FUN_14007ea27(param_1);
  return;
}


