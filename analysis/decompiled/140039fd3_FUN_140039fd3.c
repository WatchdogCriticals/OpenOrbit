// FUN_140039fd3 @ 140039fd3 size=64

char * FUN_140039fd3(char *param_1,longlong param_2)

{
  char *pcVar1;
  
  if ((param_2 == 0) || (*param_1 != '[')) {
    pcVar1 = (char *)0x0;
  }
  else if (param_2 == 1) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = (char *)0x0;
    if (param_1[param_2 + -1] == ']') {
      pcVar1 = param_1 + 1;
    }
  }
  if (pcVar1 == (char *)0x0) {
    pcVar1 = param_1;
  }
  return pcVar1;
}


