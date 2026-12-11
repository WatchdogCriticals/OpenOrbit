// FUN_140368d60 @ 140368d60 size=91

ulonglong FUN_140368d60(HANDLE param_1,undefined8 param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  ulonglong uVar3;
  undefined8 local_10;
  
  local_10 = param_2;
  BVar1 = SetFileInformationByHandle(param_1,FileEndOfFileInfo,&local_10,8);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    uVar3 = (ulonglong)DVar2 << 0x20 | 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


