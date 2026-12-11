// FUN_140458535 @ 140458535 size=61

void FUN_140458535(void)

{
  HMODULE pHVar1;
  
  pHVar1 = LoadLibraryExW(L"api-ms-win-core-version-l1-1-0.dll",(HANDLE)0x0,0x800);
  if (pHVar1 == (HMODULE)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00014045856b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LoadLibraryExW(L"version.dll",(HANDLE)0x0,0x800);
    return;
  }
  return;
}


