// FUN_140044842 @ 140044842 size=80

bool FUN_140044842(char *param_1,ulonglong param_2)

{
  if (10 < param_2) {
    if (*param_1 == 'M') {
      if (param_1[1] != 'M') {
        return false;
      }
      if (param_1[2] != '\0') {
        return false;
      }
      if (param_1[3] != '*') {
        return false;
      }
    }
    else {
      if (*param_1 != 'I') {
        return false;
      }
      if (param_1[1] != 'I') {
        return false;
      }
      if (param_1[2] != '*') {
        return false;
      }
      if (param_1[3] != '\0') {
        return false;
      }
    }
    if ((param_1[8] == 'C') && (param_1[9] == 'R')) {
      return param_1[10] == '\x02';
    }
  }
  return false;
}


