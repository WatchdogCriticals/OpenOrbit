// FUN_140022aa6 @ 140022aa6 size=101

void FUN_140022aa6(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  LPCWSTR local_18;
  
  local_18 = (LPCWSTR)0x0;
  iVar1 = SHGetKnownFolderPath(param_2,0,0,&local_18);
  if (iVar1 == 0) {
    iVar1 = lstrlenW(local_18);
    FUN_140001b40(param_1,local_18,(longlong)iVar1);
    CoTaskMemFree(local_18);
  }
  else {
    CoTaskMemFree(local_18);
    *param_1 = 0xffffffffffffffff;
  }
  return;
}


