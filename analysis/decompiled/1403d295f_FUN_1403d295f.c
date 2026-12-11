// FUN_1403d295f @ 1403d295f size=75

void FUN_1403d295f(undefined1 *param_1,longlong *param_2,longlong param_3)

{
  undefined1 uVar1;
  
  if (param_3 == 9) {
    if ((char)param_2[1] == 'e' && *param_2 == 0x727574616e676973) {
      uVar1 = 1;
      goto LAB_1403d299f;
    }
  }
  else if ((param_3 == 3) && (*(char *)((longlong)param_2 + 2) == 'l' && (short)*param_2 == 0x7275))
  {
    uVar1 = 0;
    goto LAB_1403d299f;
  }
  uVar1 = 2;
LAB_1403d299f:
  param_1[1] = uVar1;
  *param_1 = 0;
  return;
}


