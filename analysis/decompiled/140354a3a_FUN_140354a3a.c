// FUN_140354a3a @ 140354a3a size=72

ulonglong FUN_140354a3a(SOCKET param_1,sockaddr *param_2)

{
  int iVar1;
  DWORD DVar2;
  ulonglong uVar3;
  
  iVar1._0_2_ = param_2[8].sa_family;
  iVar1._2_1_ = param_2[8].sa_data[0];
  iVar1._3_1_ = param_2[8].sa_data[1];
  iVar1 = bind(param_1,param_2,iVar1);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    DVar2 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1405593e8) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1405593e8;
    }
    uVar3 = (ulonglong)DVar2 << 0x20 | 2;
  }
  return uVar3;
}


