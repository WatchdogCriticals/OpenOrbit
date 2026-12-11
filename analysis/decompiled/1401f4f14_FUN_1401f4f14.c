// FUN_1401f4f14 @ 1401f4f14 size=271

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_1401f4f14(undefined8 param_1,ulonglong param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined1 local_1030 [4088];
  undefined8 uStack_38;
  
  uStack_38 = 0x1401f4f27;
  uVar3 = param_2 - (param_2 >> 1);
  uVar6 = 200000;
  if (param_2 < 200000) {
    uVar6 = param_2;
  }
  if (uVar6 < uVar3) {
    uVar6 = uVar3;
  }
  if (uVar6 < 0x67) {
    FUN_1401f5339(param_1,param_2,local_1030,0x66,param_2 < 0x41,param_3);
    return;
  }
  lVar2 = uVar6 * 0x28;
  if (0x333333333333333 < uVar3) {
    uVar5 = 0;
LAB_1401f4f76:
    FUN_14046a627(uVar5,lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (lVar2 == 0) {
    lVar4 = 8;
    uVar6 = 0;
  }
  else {
    lVar4 = FUN_140361f10(0,lVar2);
    if (lVar4 == 0) {
      uVar5 = 8;
      goto LAB_1401f4f76;
    }
  }
  FUN_1401f5339(param_1,param_2,lVar4,uVar6,param_2 < 0x41,param_3);
  FUN_1400011d8(uVar6,lVar4,8,0x28);
  return;
}


