// FUN_140044892 @ 140044892 size=89

ulonglong FUN_140044892(char *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  
  if (9 < param_2) {
    if (*param_1 == 'M') {
      if (param_1[1] != 'M') {
        return 0;
      }
      if (param_1[2] != '\0') {
        return 0;
      }
      if (param_1[3] != '*') {
        return 0;
      }
    }
    else {
      if (*param_1 != 'I') {
        return 0;
      }
      if (param_1[1] != 'I') {
        return 0;
      }
      if (param_1[2] != '*') {
        return 0;
      }
      if (param_1[3] != '\0') {
        return 0;
      }
    }
    if ((param_1[8] != 'C') && (param_1[9] != 'R')) {
      uVar1 = FUN_140044842();
      return uVar1 ^ 1;
    }
  }
  return 0;
}


