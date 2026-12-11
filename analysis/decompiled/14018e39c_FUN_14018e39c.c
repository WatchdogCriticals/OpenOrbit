// FUN_14018e39c @ 14018e39c size=94

void FUN_14018e39c(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 == -2) {
    if ((char)param_1[1] != -1) {
      FUN_1403d16d4(param_1 + 1);
      return;
    }
  }
  else {
    FUN_14034e884(param_1 + 3);
    if (lVar1 != -1) {
      FUN_1400011d8(lVar1,param_1[1],1,1);
      return;
    }
  }
  return;
}


