// FUN_14034be7e @ 14034be7e size=32

char * FUN_14034be7e(char *param_1,longlong param_2,char param_3)

{
  char *pcVar1;
  
  if (param_2 == 0) {
    return (char *)0x0;
  }
  pcVar1 = (char *)0x0;
  if (*param_1 == param_3) {
    pcVar1 = param_1 + 1;
  }
  return pcVar1;
}


