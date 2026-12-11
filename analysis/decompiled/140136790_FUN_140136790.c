// FUN_140136790 @ 140136790 size=68

void FUN_140136790(undefined1 *param_1,int *param_2,longlong param_3)

{
  undefined1 uVar1;
  
  if (param_3 == 6) {
    if ((short)param_2[1] == 0x7468 && *param_2 == 0x67696568) {
      uVar1 = 1;
      goto LAB_1401367c9;
    }
  }
  else if ((param_3 == 5) && ((char)param_2[1] == 'h' && *param_2 == 0x74646977)) {
    uVar1 = 0;
    goto LAB_1401367c9;
  }
  uVar1 = 2;
LAB_1401367c9:
  param_1[1] = uVar1;
  *param_1 = 0;
  return;
}


