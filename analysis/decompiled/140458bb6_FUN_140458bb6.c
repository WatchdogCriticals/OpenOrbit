// FUN_140458bb6 @ 140458bb6 size=50

void FUN_140458bb6(undefined8 param_1,wchar_t *param_2)

{
  size_t sVar1;
  
  if (param_2 == (wchar_t *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = wcslen(param_2);
  }
  FUN_140458be8(param_1,param_2,sVar1);
  return;
}


