// FUN_140258e0d @ 140258e0d size=72

void FUN_140258e0d(undefined1 *param_1,char *param_2,longlong param_3)

{
  undefined1 uVar1;
  
  if (param_3 == 4) {
    if (*param_2 == 'i') {
      if (((param_2[1] == 't') && (param_2[2] == 'e')) && (param_2[3] == 'm')) {
        uVar1 = 0;
        goto LAB_140258e4e;
      }
    }
    else if (((*param_2 == 't') && (param_2[1] == 'e')) &&
            ((param_2[2] == 'x' && (uVar1 = 1, param_2[3] == 't')))) goto LAB_140258e4e;
  }
  uVar1 = 2;
LAB_140258e4e:
  param_1[1] = uVar1;
  *param_1 = 0;
  return;
}


