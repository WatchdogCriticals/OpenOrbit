// FUN_140300b17 @ 140300b17 size=112

void FUN_140300b17(ulonglong *param_1)

{
  ulonglong uVar1;
  
  uVar1 = 1;
  if ((*param_1 ^ 0x8000000000000000) < 5) {
    uVar1 = *param_1 ^ 0x8000000000000000;
  }
  switch(uVar1) {
  case 0:
  case 3:
    goto switchD_140300b4d_caseD_0;
  case 1:
    FUN_1403044d2(param_1 + 3);
    break;
  default:
    param_1 = param_1 + 1;
  }
  if (*param_1 != 0xffffffffffffffff) {
    FUN_1400011d8(*param_1,param_1[1],1,1);
    return;
  }
switchD_140300b4d_caseD_0:
  return;
}


