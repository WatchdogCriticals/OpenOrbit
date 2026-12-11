// FUN_1403df19c @ 1403df19c size=187

void FUN_1403df19c(LPVOID param_1)

{
  undefined8 *puVar1;
  HWND hWnd;
  longlong *plVar2;
  BOOL BVar3;
  HANDLE hHeap;
  undefined **local_28;
  undefined ***local_20;
  
  puVar1 = (undefined8 *)((longlong)param_1 + 0x10);
  FUN_14038bafe(puVar1);
  hWnd = *(HWND *)((longlong)param_1 + 0x18);
  if (DAT_1405c95d0 != 0) {
    local_20 = &local_28;
    local_28 = &PTR_DAT_1405c95c8;
    FUN_14047eb60(&DAT_1405c95d0,1,&local_20,&DAT_140566060,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  BVar3 = PostMessageW(hWnd,(UINT)PTR_DAT_1405c95c8,0,0);
  if (BVar3 == 0) {
    GetLastError();
  }
  plVar2 = (longlong *)*puVar1;
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_14038429b(*puVar1);
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar2 = (longlong *)((longlong)param_1 + 8);
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,param_1);
    }
  }
  return;
}


