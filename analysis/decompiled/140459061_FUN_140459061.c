// FUN_140459061 @ 140459061 size=58

FARPROC FUN_140459061(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = LoadLibraryExW(L"shell32.dll",(HANDLE)0x0,0x800);
  if (hModule == (HMODULE)0x0) {
    return (FARPROC)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x00014045908d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(hModule,"GetCurrentProcessExplicitAppUserModelID");
  return pFVar1;
}


