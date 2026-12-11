// FUN_140082dc3 @ 140082dc3 size=94

void FUN_140082dc3(LPVOID param_1)

{
  longlong *plVar1;
  HWND hWnd;
  HANDLE pvVar2;
  
  pvVar2 = *(HANDLE *)((longlong)param_1 + 0x10);
  hWnd = *(HWND *)((longlong)param_1 + 0x18);
  ReleaseMutex(pvVar2);
  CloseHandle(pvVar2);
  DestroyWindow(hWnd);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140082e12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar2,0,param_1);
      return;
    }
  }
  return;
}


