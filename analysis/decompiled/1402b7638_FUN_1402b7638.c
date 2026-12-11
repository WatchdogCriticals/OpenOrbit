// FUN_1402b7638 @ 1402b7638 size=55

void FUN_1402b7638(longlong param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x90);
  if (cVar1 == '\0') {
    FUN_1402b766f(param_1 + 0x10);
    return;
  }
  if (cVar1 == '\x03') {
    FUN_1402b7691(param_1 + 0x98);
    return;
  }
  if (cVar1 == '\x04') {
    FUN_1402b766f(param_1 + 0x98);
    return;
  }
  return;
}


