// FUN_1400443f8 @ 1400443f8 size=58

bool FUN_1400443f8(char *param_1,ulonglong param_2)

{
  if (((((param_2 < 8) || (*param_1 != '\0')) || (param_1[1] != 'a')) ||
      ((param_1[2] != 's' || (param_1[3] != 'm')))) ||
     ((param_1[4] != '\x01' || ((param_1[5] != '\0' || (param_1[6] != '\0')))))) {
    return false;
  }
  return param_1[7] == '\0';
}


