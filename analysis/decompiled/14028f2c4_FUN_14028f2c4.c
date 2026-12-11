// FUN_14028f2c4 @ 14028f2c4 size=102

void FUN_14028f2c4(undefined1 *param_1,int *param_2,longlong param_3)

{
  char cVar1;
  
  if (param_3 == 6) {
    if ((short)param_2[1] == 0x7468 && *param_2 == 0x67696568) {
      cVar1 = '\x03';
      goto LAB_14028f31f;
    }
  }
  else if (param_3 == 5) {
    if ((char)param_2[1] == 'h' && *param_2 == 0x74646977) {
      cVar1 = '\x02';
      goto LAB_14028f31f;
    }
  }
  else if (param_3 == 1) {
    cVar1 = '\0';
    if ((char)*param_2 != 'x') {
      cVar1 = ((char)*param_2 != 'y') * '\x03' + '\x01';
    }
    goto LAB_14028f31f;
  }
  cVar1 = '\x04';
LAB_14028f31f:
  param_1[1] = cVar1;
  *param_1 = 0;
  return;
}


