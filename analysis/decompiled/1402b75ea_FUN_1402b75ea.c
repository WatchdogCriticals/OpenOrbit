// FUN_1402b75ea @ 1402b75ea size=78

void FUN_1402b75ea(longlong param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0xc2);
  if (cVar1 == '\x04') {
    FUN_1402b7500(param_1 + 200);
  }
  else {
    if (cVar1 != '\x03') {
      if (cVar1 != '\0') {
        return;
      }
      goto LAB_1402b762b;
    }
    FUN_1402b6861(param_1 + 200);
  }
  param_1 = param_1 + 0x60;
LAB_1402b762b:
  FUN_1402b1a26(param_1);
  return;
}


