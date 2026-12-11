// FUN_140046308 @ 140046308 size=77

undefined8 FUN_140046308(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if (param_3 + 6000 < param_2) {
    param_2 = param_3 + 6000;
  }
  uVar1 = param_2 - param_3;
  if ((param_3 <= param_2 && uVar1 != 0) && (3 < uVar1)) {
    lVar2 = 0;
    do {
      if (*(int *)(param_1 + param_3 + lVar2) == 0x4034b50) {
        return 1;
      }
      lVar2 = lVar2 + 1;
    } while (uVar1 - 3 != lVar2);
  }
  return 0;
}


