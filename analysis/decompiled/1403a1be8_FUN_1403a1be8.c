// FUN_1403a1be8 @ 1403a1be8 size=134

void FUN_1403a1be8(undefined8 *param_1)

{
  HWND hWnd;
  longlong *plVar1;
  BOOL BVar2;
  undefined **local_20;
  undefined ***local_18;
  
  hWnd = (HWND)param_1[1];
  if (DAT_1405c95d0 != 0) {
    local_18 = &local_20;
    local_20 = &PTR_DAT_1405c95c8;
    FUN_14047eb60(&DAT_1405c95d0,1,&local_18,&DAT_14055f480,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  BVar2 = PostMessageW(hWnd,(UINT)PTR_DAT_1405c95c8,0,0);
  if (BVar2 == 0) {
    GetLastError();
  }
  plVar1 = (longlong *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14038429b();
  }
  return;
}


