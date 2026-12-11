// FUN_140365760 @ 140365760 size=148

undefined8 FUN_140365760(HANDLE param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined8 uVar3;
  undefined4 local_28;
  undefined1 local_21;
  
  local_28 = 0x13;
  BVar1 = SetFileInformationByHandle(param_1,0x15,&local_28,4);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if (((DVar2 != 1) && (DVar2 != 0x57)) && (DVar2 != 0x32)) {
      uVar3 = 1;
      goto LAB_1403657cd;
    }
    local_21 = 1;
    uVar3 = 1;
    BVar1 = SetFileInformationByHandle(param_1,FileDispositionInfo,&local_21,1);
    if (BVar1 == 0) {
      GetLastError();
      goto LAB_1403657cd;
    }
  }
  uVar3 = 0;
LAB_1403657cd:
  CloseHandle(param_1);
  return uVar3;
}


