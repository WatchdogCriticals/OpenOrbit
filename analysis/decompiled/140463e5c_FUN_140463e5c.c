// FUN_140463e5c @ 140463e5c size=58

undefined1 FUN_140463e5c(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    DAT_1405cbd60 = 1;
  }
  FUN_140464610();
  cVar1 = __vcrt_initialize();
  if (cVar1 != '\0') {
    cVar1 = FUN_140464324();
    if (cVar1 != '\0') {
      return 1;
    }
    __vcrt_uninitialize(0);
  }
  return 0;
}


