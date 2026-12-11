// FUN_140458caa @ 140458caa size=50

void FUN_140458caa(undefined8 param_1,wchar_t *param_2)

{
  size_t sVar1;
  
  if (param_2 == (wchar_t *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = wcslen(param_2);
  }
  FUN_140458cdc(param_1,param_2,sVar1);
  return;
}


