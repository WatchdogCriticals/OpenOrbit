// FUN_14006e222 @ 14006e222 size=48

void FUN_14006e222(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 == -1) {
    return;
  }
  if (lVar1 == -2) {
    lVar1 = param_1[1];
    param_1 = param_1 + 1;
  }
  FUN_1400011d8(lVar1,param_1[1],1,1);
  return;
}


