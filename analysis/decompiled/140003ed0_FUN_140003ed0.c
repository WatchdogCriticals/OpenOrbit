// FUN_140003ed0 @ 140003ed0 size=221

LPVOID FUN_140003ed0(ulonglong *param_1)

{
  ulonglong dwBytes;
  ulonglong uVar1;
  ulonglong uVar2;
  LPVOID lpMem;
  code *pcVar3;
  HANDLE hHeap;
  int local_68 [2];
  LPVOID local_60;
  undefined8 local_58;
  LPVOID local_50;
  ulonglong local_48;
  ulonglong local_40;
  undefined1 local_31;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  uVar1 = *param_1;
  uVar2 = param_1[2];
  if (uVar1 == uVar2) {
    uVar1 = param_1[1];
    FUN_14046a710(local_68,uVar2,uVar1,uVar2 + 1);
    if (local_68[0] == 1) {
      local_31 = 0;
      local_48 = uVar2;
      local_40 = uVar1;
      FUN_14046a627(local_60,local_58);
LAB_140003fab:
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    param_1[1] = (ulonglong)local_60;
    *param_1 = uVar2 + 1;
    *(undefined1 *)((longlong)local_60 + uVar2) = 0;
  }
  else {
    lpMem = (LPVOID)param_1[1];
    dwBytes = uVar2 + 1;
    *(undefined1 *)((longlong)lpMem + uVar2) = 0;
    local_60 = lpMem;
    if (dwBytes < uVar1) {
      hHeap = GetProcessHeap();
      if (dwBytes == 0) {
        HeapFree(hHeap,0,lpMem);
        local_60 = (LPVOID)0x1;
      }
      else {
        local_60 = HeapReAlloc(hHeap,0,lpMem,dwBytes);
        if (local_60 == (LPVOID)0x0) {
          local_50 = lpMem;
          FUN_14046a627(1,dwBytes);
          goto LAB_140003fab;
        }
      }
    }
  }
  return local_60;
}


