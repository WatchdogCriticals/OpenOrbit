// FUN_140374660 @ 140374660 size=198

bool FUN_140374660(LPCWSTR param_1,longlong param_2)

{
  code *pcVar1;
  size_t _Size;
  DWORD DVar2;
  int iVar3;
  LPWSTR lpBuffer;
  HANDLE hHeap;
  bool bVar4;
  
  if ((param_2 - 0x100000000U < 0xffffffff00000001) || (param_1[param_2 + -1] != L'\0')) {
    bVar4 = false;
  }
  else {
    _Size = param_2 * 2;
    lpBuffer = (LPWSTR)FUN_140361f10(0,_Size);
    if (lpBuffer == (LPWSTR)0x0) {
      FUN_14046a627(2,_Size);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    bVar4 = false;
    DVar2 = GetFullPathNameW(param_1,(DWORD)param_2,lpBuffer,(LPWSTR *)0x0);
    if (param_2 - 1U == (ulonglong)DVar2 && DVar2 != 0) {
      iVar3 = memcmp(param_1,lpBuffer,_Size);
      bVar4 = iVar3 == 0;
    }
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpBuffer);
  }
  return bVar4;
}


