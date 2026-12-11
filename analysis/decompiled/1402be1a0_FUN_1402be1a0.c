// FUN_1402be1a0 @ 1402be1a0 size=132

undefined8 FUN_1402be1a0(longlong param_1,undefined8 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if (*(byte *)(param_1 + 0x449) < 2) {
    FUN_1403043f4(param_1 + 0x20);
    *(byte *)(param_1 + 0x449) = *(byte *)(param_1 + 0x449) | 2;
  }
  do {
    if (*(longlong *)(param_1 + 0xd0) == 0) {
      return 0;
    }
    lVar2 = param_1 + 0x20;
    uVar1 = FUN_1402be0c9(param_1,param_1 + 0x20,param_2);
    if (uVar1 == 2) {
      return 1;
    }
    if ((uVar1 & 1) != 0) {
      return 0;
    }
  } while (lVar2 != 0);
  return 0;
}


