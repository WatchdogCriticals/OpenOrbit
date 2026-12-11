// FUN_1402f0b5b @ 1402f0b5b size=79

char * FUN_1402f0b5b(undefined8 param_1,undefined8 param_2)

{
  char *pcVar1;
  char *pcVar2;
  longlong lVar3;
  
  lVar3 = CONCAT71((int7)((ulonglong)param_2 >> 8),2);
  pcVar1 = (char *)FUN_1402f0a7e();
  pcVar2 = (char *)0x0;
  if ((pcVar1 != (char *)0x0) && (lVar3 != 0)) {
    if (*pcVar1 == '\0') {
      if (lVar3 == 1) {
        pcVar2 = pcVar1;
      }
      else {
        pcVar2 = (char *)0x0;
        if (pcVar1[1] < '\0') {
          pcVar2 = pcVar1 + 1;
        }
      }
    }
    else {
      pcVar2 = (char *)0x0;
      if (-1 < *pcVar1) {
        pcVar2 = pcVar1;
      }
    }
  }
  return pcVar2;
}


