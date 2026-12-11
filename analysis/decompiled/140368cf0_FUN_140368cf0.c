// FUN_140368cf0 @ 140368cf0 size=103

ulonglong FUN_140368cf0(HANDLE param_1,undefined4 param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  ulonglong uVar3;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  local_28 = 0;
  uStack_20 = 0;
  local_38 = 0;
  uStack_30 = 0;
  uVar3 = 0;
  local_18 = param_2;
  BVar1 = SetFileInformationByHandle(param_1,FileBasicInfo,&local_38,0x28);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    uVar3 = (ulonglong)DVar2 << 0x20 | 2;
  }
  return uVar3;
}


