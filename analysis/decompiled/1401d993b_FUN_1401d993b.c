// FUN_1401d993b @ 1401d993b size=166

void FUN_1401d993b(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != -1) {
    if (lVar1 == -2) {
      return;
    }
    FUN_1400011d8(lVar1,param_1[1],1,1);
    FUN_1400011d8(param_1[3],param_1[4],1,1);
    lVar1 = param_1[7];
    FUN_140001290(lVar1,param_1[8]);
    FUN_1400011d8(param_1[6],lVar1,8,0x18);
  }
  FUN_1403ba038(param_1 + 0xd);
  FUN_1403ba2d2(param_1 + 0x10);
  if ((char)param_1[9] == -1) {
    return;
  }
  FUN_1403d16d4(param_1 + 9);
  return;
}


