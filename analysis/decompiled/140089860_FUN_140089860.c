// FUN_140089860 @ 140089860 size=187

void FUN_140089860(longlong param_1)

{
  int local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  longlong local_48;
  int local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  
  FUN_14037b490(1,500000000);
  FUN_14008991b(&local_60,param_1);
  if (local_60 == -1) {
    if ((char)uStack_58 != '\0') goto LAB_1400898fc;
    FUN_1400888f6(&local_48,param_1);
    if (local_48 != -1) {
      FUN_1400827b6(&local_48);
    }
    FUN_140088961(&local_48,param_1);
    if (local_48 == -1) goto LAB_1400898fc;
  }
  else {
    local_30 = local_50;
    local_40 = local_60;
    uStack_3c = uStack_5c;
    uStack_38 = uStack_58;
    uStack_34 = uStack_54;
    local_48 = -0x8000000000000000;
  }
  FUN_1400827b6(&local_48);
LAB_1400898fc:
  FUN_1400849c3(param_1);
  FUN_140084d02(param_1 + 0x218);
  return;
}


