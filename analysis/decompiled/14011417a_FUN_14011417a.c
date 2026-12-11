// FUN_14011417a @ 14011417a size=51

void FUN_14011417a(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 == -1) {
    FUN_140068999(param_1 + 1);
    return;
  }
  if (lVar1 < 0) {
    return;
  }
  FUN_1400011d8(lVar1,param_1[1],1,1);
  return;
}


