// FUN_1403c449e @ 1403c449e size=110

undefined8 FUN_1403c449e(ulonglong *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  uVar2 = 0;
  lVar3 = *param_1 + 0x7fffffffffffffd8;
  if (*param_1 < 0x8000000000000028) {
    lVar3 = 0;
  }
  if (7 < lVar3 - 3U) {
    if (lVar3 == 0) {
      uVar2 = FUN_1403c0e8a();
    }
    else if (lVar3 == 1) {
      uVar1 = param_1[1];
      uVar2 = 0;
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
        uVar2 = (**(code **)(*(longlong *)(uVar1 + 7) + 0x30))(*(undefined8 *)(uVar1 - 1));
      }
    }
    else {
      uVar2 = FUN_14034e277(param_1 + 1);
    }
  }
  return uVar2;
}


