// FUN_140411ba5 @ 140411ba5 size=235

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_140411ba5(undefined8 param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong local_1020;
  longlong local_1018;
  undefined8 local_1010;
  undefined8 uStack_28;
  
  uStack_28 = 0x140411bb4;
  uVar3 = param_2 - (param_2 >> 1);
  uVar5 = 100000;
  if (param_2 < 100000) {
    uVar5 = param_2;
  }
  if (uVar5 < uVar3) {
    uVar5 = uVar3;
  }
  if (uVar5 < 0x34) {
    FUN_140411c90(param_1,param_2,&local_1020,0x33,param_2 < 0x41);
  }
  else {
    lVar2 = uVar5 * 0x50;
    if (0x199999999999999 < uVar3) {
      uVar4 = 0;
LAB_140411bfe:
      FUN_14046a627(uVar4,lVar2);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (lVar2 == 0) {
      local_1018 = 8;
      uVar5 = 0;
    }
    else {
      local_1018 = FUN_140361f10(0,lVar2);
      if (local_1018 == 0) {
        uVar4 = 8;
        goto LAB_140411bfe;
      }
    }
    local_1010 = 0;
    local_1020 = uVar5;
    FUN_140411c90(param_1,param_2,local_1018,uVar5,param_2 < 0x41);
    FUN_140412322(&local_1020);
  }
  return;
}


