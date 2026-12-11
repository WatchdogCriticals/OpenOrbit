// FUN_140386adc @ 140386adc size=61

void FUN_140386adc(undefined8 param_1)

{
  BOOL BVar1;
  BYTE local_108 [256];
  
  BVar1 = GetKeyboardState(local_108);
  if (BVar1 == 0) {
    GetLastError();
  }
  FUN_140469a10(param_1,local_108,0x100);
  return;
}


