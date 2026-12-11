// FUN_140385a82 @ 140385a82 size=35

HMODULE FUN_140385a82(void)

{
  HMODULE pHVar1;
  
  pHVar1 = LoadLibraryA("uxtheme.dll");
  if (pHVar1 == (HMODULE)0x0) {
    GetLastError();
    pHVar1 = (HMODULE)0x0;
  }
  return pHVar1;
}


