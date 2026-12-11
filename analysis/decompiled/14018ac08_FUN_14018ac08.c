// FUN_14018ac08 @ 14018ac08 size=78

void FUN_14018ac08(ulonglong *param_1)

{
  longlong lVar1;
  
  lVar1 = 2;
  if (0x8000000000000028 < *param_1) {
    lVar1 = *param_1 + 0x7fffffffffffffd7;
  }
  if (lVar1 == 0) {
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    return;
  }
  if (lVar1 == 1) {
    return;
  }
  FUN_1400827b6();
  return;
}


