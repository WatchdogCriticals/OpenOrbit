// FUN_1403e8286 @ 1403e8286 size=263

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_1403e8286(undefined8 param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined1 local_1028 [4088];
  undefined8 uStack_30;
  
  uStack_30 = 0x1403e8297;
  uVar3 = param_2 - (param_2 >> 1);
  uVar6 = 0x51615;
  if (param_2 < 0x51615) {
    uVar6 = param_2;
  }
  if (uVar6 < uVar3) {
    uVar6 = uVar3;
  }
  if (uVar6 < 0xab) {
    FUN_1403e838d(param_1,param_2,local_1028,0xaa,param_2 < 0x41);
    return;
  }
  lVar2 = uVar6 * 0x18;
  if (0x555555555555555 < uVar3) {
    uVar5 = 0;
LAB_1403e82e5:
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
      goto LAB_1403e82e5;
    }
  }
  FUN_1403e838d(param_1,param_2,lVar4,uVar6,param_2 < 0x41);
  FUN_140001290(lVar4,0);
  FUN_1400011d8(uVar6,lVar4,8,0x18);
  return;
}


