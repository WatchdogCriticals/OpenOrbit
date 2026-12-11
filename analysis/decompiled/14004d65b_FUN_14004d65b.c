// FUN_14004d65b @ 14004d65b size=252

ulonglong FUN_14004d65b(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong local_50;
  longlong local_48;
  undefined8 local_40;
  
  cVar2 = FUN_14004d757(param_2,param_3,param_1 + 0x20,param_4 + 0x38);
  uVar4 = 1;
  if (cVar2 != '\0') {
    lVar7 = *(longlong *)(param_4 + 0x28);
    lVar5 = FUN_14004d4e8(*(undefined8 *)(param_4 + 0x20));
    local_50 = lVar7 + 0x40;
    if (local_50 < 0) {
      uVar6 = 0;
LAB_14004d6b0:
      FUN_14046a627(uVar6,local_50);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (local_50 == 0) {
      local_48 = 1;
      local_50 = 0;
    }
    else {
      local_48 = FUN_140361f10(0,local_50);
      if (local_48 == 0) {
        uVar6 = 1;
        goto LAB_14004d6b0;
      }
    }
    local_40 = 0;
    FUN_14004d488(&local_50,param_4 + 0x38,param_4 + 0x78);
    FUN_14004d488(&local_50,lVar5,lVar7 + lVar5);
    lVar7 = local_48;
    uVar3 = FUN_14004d757(local_48,local_40,param_1 + 0x20,param_4 + 0x78);
    FUN_1403ef67e(local_50,lVar7);
    uVar4 = -((ulonglong)uVar3 & 0xff) | 1;
  }
  return uVar4;
}


