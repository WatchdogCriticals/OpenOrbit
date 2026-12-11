// FUN_1403e6997 @ 1403e6997 size=242

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_1403e6997(undefined8 param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined1 local_1028 [4088];
  undefined8 uStack_30;
  
  uStack_30 = 0x1403e69a8;
  uVar2 = param_2 - (param_2 >> 1);
  uVar5 = 0x22e09;
  if (param_2 < 0x22e09) {
    uVar5 = param_2;
  }
  if (uVar5 < uVar2) {
    uVar5 = uVar2;
  }
  if (uVar5 < 0x4a) {
    FUN_1403e6b7d(param_1,param_2,local_1028,0x49,param_2 < 0x41);
    return;
  }
  lVar6 = uVar5 * 0x38;
  if (0x249249249249249 < uVar2) {
    uVar4 = 0;
LAB_1403e69eb:
    FUN_14046a627(uVar4,lVar6);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (lVar6 == 0) {
    lVar3 = 8;
    uVar5 = 0;
  }
  else {
    lVar3 = FUN_140361f10(0,lVar6);
    if (lVar3 == 0) {
      uVar4 = 8;
      goto LAB_1403e69eb;
    }
  }
  FUN_1403e6b7d(param_1,param_2,lVar3,uVar5,param_2 < 0x41);
  FUN_1400011d8(uVar5,lVar3,8,0x38);
  return;
}


