// FUN_1403df668 @ 1403df668 size=54

void FUN_1403df668(longlong *param_1)

{
  longlong lVar1;
  
  if (*param_1 == 0) {
    return;
  }
  if ((int)*param_1 == 1) {
    lVar1 = param_1[1];
  }
  else {
    lVar1 = param_1[1];
    if (lVar1 == -1) {
      return;
    }
  }
  FUN_1400011d8(lVar1,param_1[2],1,1);
  return;
}


