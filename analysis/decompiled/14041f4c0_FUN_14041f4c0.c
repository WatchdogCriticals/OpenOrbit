// FUN_14041f4c0 @ 14041f4c0 size=98

LPVOID FUN_14041f4c0(SIZE_T param_1)

{
  code *pcVar1;
  HANDLE hHeap;
  LPVOID pvVar2;
  
  if (param_1 == 0) {
    pvVar2 = (LPVOID)0x0;
  }
  else {
    hHeap = GetProcessHeap();
    pvVar2 = HeapAlloc(hHeap,0,param_1);
    if (pvVar2 == (LPVOID)0x0) {
      FUN_14046bfb0("allocation failed",0x23,&PTR_s____cargo_registry_src_index_crat_140574a80);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_14046a0b0(pvVar2,0,param_1);
  }
  return pvVar2;
}


