// FUN_14038adc7 @ 14038adc7 size=66

bool FUN_14038adc7(void)

{
  BOOL BVar1;
  int local_c;
  
  local_c = 0;
  BVar1 = SystemParametersInfoW(0x26,0,&local_c,0);
  if (BVar1 == 0) {
    GetLastError();
  }
  return local_c != 0 && BVar1 != 0;
}


