// FUN_140385faa @ 140385faa size=110

void FUN_140385faa(HWND param_1,longlong param_2,longlong param_3)

{
  BOOL BVar1;
  undefined8 local_48;
  LPCWSTR local_40;
  longlong local_30;
  longlong local_28;
  undefined2 local_20;
  undefined4 local_18;
  
  local_28 = param_3 + param_2;
  local_20 = 0;
  local_18 = 1;
  local_30 = param_2;
  FUN_140381ef5(&local_48,&local_30);
  BVar1 = SetWindowTextW(param_1,local_40);
  if (BVar1 == 0) {
    GetLastError();
  }
  FUN_1400011d8(local_48,local_40,2,2);
  return;
}


