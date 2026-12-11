// FUN_140465dd8 @ 140465dd8 size=126

void FUN_140465dd8(undefined8 *param_1,undefined8 *param_2)

{
  size_t sVar1;
  char *_Dst;
  
  if ((*(char *)(param_1 + 1) == '\0') || ((char *)*param_1 == (char *)0x0)) {
    *param_2 = *param_1;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  else {
    sVar1 = strlen((char *)*param_1);
    _Dst = malloc(sVar1 + 1);
    if (_Dst != (char *)0x0) {
      strcpy_s(_Dst,sVar1 + 1,(char *)*param_1);
      *param_2 = _Dst;
      *(undefined1 *)(param_2 + 1) = 1;
    }
    free((void *)0x0);
  }
  return;
}


