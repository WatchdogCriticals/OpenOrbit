// FUN_14041ee98 @ 14041ee98 size=193

/* WARNING: Removing unreachable block (ram,0x00014041eef7) */

void FUN_14041ee98(undefined8 *param_1,LPCSTR param_2)

{
  int iVar1;
  DWORD DVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  INT_PTR IVar4;
  uint uVar5;
  IErrorInfo *local_28;
  IErrorInfo *local_20;
  
  hModule = LoadLibraryExA(param_2,(HANDLE)0x0,0x1000);
  if (hModule != (HMODULE)0x0) {
    pFVar3 = GetProcAddress(hModule,"DllGetActivationFactory");
    if (pFVar3 != (FARPROC)0x0) {
      local_28 = (IErrorInfo *)0x0;
      IVar4 = (*pFVar3)();
      iVar1 = (int)IVar4;
      if (iVar1 < 0) {
        local_20 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_20);
        local_28 = local_20;
      }
      else {
        iVar1 = 0x535f4f4b;
      }
      *param_1 = local_28;
      *(int *)(param_1 + 1) = iVar1;
      return;
    }
    FreeLibrary(hModule);
  }
  DVar2 = GetLastError();
  uVar5 = DVar2 & 0xffff | 0x80070000;
  if ((int)DVar2 < 1) {
    uVar5 = DVar2;
  }
  DVar2 = 0x535f4f4b;
  if (uVar5 != 0) {
    DVar2 = uVar5;
  }
  *param_1 = 0;
  *(DWORD *)(param_1 + 1) = DVar2;
  return;
}


