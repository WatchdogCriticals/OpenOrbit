// FUN_1401f4ec5 @ 1401f4ec5 size=79

void FUN_1401f4ec5(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 != 0) {
    lVar1 = 0;
    do {
      (**(code **)(**(longlong **)(param_1 + 0x18 + lVar1) + 0x10))();
      FUN_1400011d8(*(undefined8 *)(param_1 + lVar1),*(undefined8 *)(param_1 + 8 + lVar1),1,1);
      lVar1 = lVar1 + 0x28;
    } while (param_2 * 0x28 != lVar1);
  }
  return;
}


