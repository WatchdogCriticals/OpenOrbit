// FUN_1404795c0 @ 1404795c0 size=363

longlong * FUN_1404795c0(void)

{
  code *pcVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  FARPROC pFVar4;
  FARPROC pFVar5;
  INT_PTR IVar6;
  longlong *lpMem;
  longlong *plVar7;
  HANDLE hHeap;
  bool bVar8;
  FARPROC local_28;
  
  pHVar2 = GetModuleHandleA("api-ms-win-core-synch-l1-2-0.dll");
  if (pHVar2 != (HMODULE)0x0) {
    pFVar3 = GetProcAddress(pHVar2,"WaitOnAddress");
    if (pFVar3 != (FARPROC)0x0) {
      pFVar4 = GetProcAddress(pHVar2,"WakeByAddressSingle");
      if (pFVar4 != (FARPROC)0x0) {
        pFVar5 = (FARPROC)0x0;
        goto LAB_14047969d;
      }
    }
  }
  pHVar2 = GetModuleHandleA("ntdll.dll");
  if (pHVar2 != (HMODULE)0x0) {
    pFVar4 = GetProcAddress(pHVar2,"NtCreateKeyedEvent");
    if (pFVar4 != (FARPROC)0x0) {
      pFVar5 = GetProcAddress(pHVar2,"NtReleaseKeyedEvent");
      if (pFVar5 != (FARPROC)0x0) {
        pFVar3 = GetProcAddress(pHVar2,"NtWaitForKeyedEvent");
        if (pFVar3 != (FARPROC)0x0) {
          IVar6 = (*pFVar4)(&local_28,0xc0000000,0,0);
          if ((int)IVar6 == 0) {
            pFVar4 = local_28;
LAB_14047969d:
            lpMem = (longlong *)FUN_140361f10(0);
            if (lpMem == (longlong *)0x0) {
              FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            *lpMem = (longlong)pFVar5;
            lpMem[1] = (longlong)pFVar3;
            lpMem[2] = (longlong)pFVar4;
            plVar7 = (longlong *)0x0;
            LOCK();
            bVar8 = DAT_1405c99b0 == (longlong *)0x0;
            if (bVar8) {
              DAT_1405c99b0 = lpMem;
            }
            else {
              plVar7 = DAT_1405c99b0;
            }
            UNLOCK();
            if (!bVar8) {
              if (*lpMem != 0) {
                CloseHandle((HANDLE)lpMem[2]);
              }
              hHeap = GetProcessHeap();
              HeapFree(hHeap,0,lpMem);
              lpMem = plVar7;
            }
            return lpMem;
          }
        }
      }
    }
  }
  FUN_14046bfb0("parking_lot requires either NT Keyed Events (WinXP+) or WaitOnAddress/WakeByAddress (Win8+)~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\parking_lot_core-0.9.12\\src\\thread_parker\\windows\\mod.rs"
                ,0xb7,&DAT_140546270);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


