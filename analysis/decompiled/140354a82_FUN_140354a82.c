// FUN_140354a82 @ 140354a82 size=85

ulonglong FUN_140354a82(SOCKET param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  DWORD DVar2;
  ulonglong uVar3;
  undefined4 local_4;
  
  local_4 = param_4;
  iVar1 = setsockopt(param_1,param_2,param_3,(char *)&local_4,4);
  if (iVar1 == -1) {
    DVar2 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1405593e8) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1405593e8;
    }
    uVar3 = (ulonglong)DVar2 << 0x20 | 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


