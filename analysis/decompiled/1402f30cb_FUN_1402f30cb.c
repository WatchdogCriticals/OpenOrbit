// FUN_1402f30cb @ 1402f30cb size=47

char * FUN_1402f30cb(undefined8 param_1,longlong param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_1402f0a7e();
  if (pcVar1 != (char *)0x0) {
    if (param_2 == 0) {
      return (char *)0x0;
    }
    if (*pcVar1 == '\0') {
      return pcVar1 + 1;
    }
  }
  return (char *)0x0;
}


