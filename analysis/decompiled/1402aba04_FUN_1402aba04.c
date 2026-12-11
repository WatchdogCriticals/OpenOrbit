// FUN_1402aba04 @ 1402aba04 size=170

ulonglong FUN_1402aba04(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  uVar3 = param_2;
  lVar1 = FUN_140367780();
  if ((lVar1 == 0) || (uVar2 = FUN_14036a5a0(1,lVar1,uVar3), uVar2 == 0)) {
    uVar2 = FUN_140365f50(param_1,param_2);
    if (uVar2 == 1) {
      FUN_140437678(1,param_2);
    }
    return uVar2 ^ 1;
  }
  if (1 < ((uint)uVar2 & 3) - 2) {
    if ((uVar2 & 3) == 0) {
      return 0;
    }
    (**(code **)(uVar2 + 0x17))(uVar2 - 1);
  }
  return 0;
}


