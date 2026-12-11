// FUN_1400046e0 @ 1400046e0 size=116

LPVOID FUN_1400046e0(ulonglong *param_1)

{
  ulonglong dwBytes;
  code *pcVar1;
  HANDLE hHeap;
  LPVOID lpMem;
  
  lpMem = (LPVOID)param_1[1];
  dwBytes = param_1[2];
  if (dwBytes < *param_1) {
    hHeap = GetProcessHeap();
    if (dwBytes == 0) {
      HeapFree(hHeap,0,lpMem);
      lpMem = (LPVOID)0x1;
    }
    else {
      lpMem = HeapReAlloc(hHeap,0,lpMem,dwBytes);
      if (lpMem == (LPVOID)0x0) {
        FUN_14046a627(1,dwBytes);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
  }
  return lpMem;
}


