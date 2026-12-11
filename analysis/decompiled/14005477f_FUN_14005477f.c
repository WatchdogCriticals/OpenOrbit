// FUN_14005477f @ 14005477f size=77

ulonglong FUN_14005477f(HANDLE param_1,ULONG_PTR *param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  ulonglong uVar3;
  
  BVar1 = PostQueuedCompletionStatus(param_1,(DWORD)param_2[3],*param_2,(LPOVERLAPPED)param_2[1]);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e0dc0) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e0dc0;
    }
    uVar3 = (ulonglong)DVar2 << 0x20 | 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


