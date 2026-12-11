// FUN_140068168 @ 140068168 size=67

ulonglong FUN_140068168(SHELLEXECUTEINFOW *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined4 extraout_var;
  ulonglong uVar3;
  
  BVar1 = ShellExecuteExW(param_1);
  if (CONCAT44(extraout_var,BVar1) == 1) {
    uVar3 = 0;
  }
  else {
    DVar2 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e3960) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e3960;
    }
    uVar3 = (ulonglong)DVar2 << 0x20 | 2;
  }
  return uVar3;
}


