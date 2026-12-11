// FUN_14003c7b7 @ 14003c7b7 size=104

undefined8 FUN_14003c7b7(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar5 = *(ulonglong *)(param_1 + 0x48);
  uVar4 = *(ulonglong *)(param_1 + 8);
  if (uVar5 < 0x12) {
    uVar4 = uVar5;
  }
  uVar3 = 0x11;
  if (uVar5 >= 0x12) {
    uVar3 = uVar5;
  }
  if (uVar3 - uVar4 < param_2) {
    uVar2 = 0;
    if (!CARRY8(uVar4,param_2)) {
      uVar5 = (uVar4 + param_2) - 1;
      if (uVar4 + param_2 == 0) {
        uVar5 = 0;
      }
      if (-1 < (longlong)uVar5) {
        lVar1 = 0x3f;
        if (uVar5 != 0) {
          for (; uVar5 >> lVar1 == 0; lVar1 = lVar1 + -1) {
          }
        }
        uVar2 = FUN_14003b729(param_1,1L << (-((byte)lVar1 ^ 0x3f) & 0x3f));
      }
    }
  }
  else {
    uVar2 = 0xffffffffffffffff;
  }
  return uVar2;
}


