// FUN_14019b0a8 @ 14019b0a8 size=130

void FUN_14019b0a8(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 == -1) {
    return;
  }
  if (lVar1 == 0) {
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    return;
  }
  if ((int)lVar1 == 1) {
    lVar1 = param_1[2];
    FUN_140001290(lVar1,param_1[3]);
    FUN_1400011d8(param_1[1],lVar1,8,0x18);
    return;
  }
  FUN_1403b97cd(param_1 + 1);
  return;
}


