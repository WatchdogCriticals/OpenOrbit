// FUN_140044432 @ 140044432 size=34

bool FUN_140044432(char *param_1,ulonglong param_2)

{
  if ((((param_2 < 0x35) || (*param_1 != '\x7f')) || (param_1[1] != 'E')) || (param_1[2] != 'L')) {
    return false;
  }
  return param_1[3] == 'F';
}


