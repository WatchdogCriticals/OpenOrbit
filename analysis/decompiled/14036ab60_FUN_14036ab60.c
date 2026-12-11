// FUN_14036ab60 @ 14036ab60 size=217

LPCWSTR FUN_14036ab60(undefined8 param_1,undefined8 param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  LPCWSTR pWVar4;
  longlong local_60;
  LPCWSTR local_58;
  longlong local_48;
  LPCWSTR local_40;
  undefined8 local_38;
  longlong local_30;
  LPCWSTR local_28;
  undefined8 local_20;
  
  FUN_140362620(&local_30,param_1,param_2);
  if (local_30 != -1) {
    local_48 = local_30;
    local_40 = local_28;
    local_38 = local_20;
    FUN_140365800(&local_60,&local_48,1);
    local_28 = local_58;
    if (local_60 != -1) {
      BVar1 = CreateDirectoryW(local_58,(LPSECURITY_ATTRIBUTES)0x0);
      if (BVar1 != 0) {
        if (local_60 != 0) {
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,local_58);
        }
        return (LPCWSTR)0x0;
      }
      DVar2 = GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
      pWVar4 = (LPCWSTR)((ulonglong)DVar2 << 0x20 | 2);
      if (local_60 == 0) {
        return pWVar4;
      }
      pvVar3 = GetProcessHeap();
      HeapFree(pvVar3,0,local_58);
      return pWVar4;
    }
  }
  return local_28;
}


