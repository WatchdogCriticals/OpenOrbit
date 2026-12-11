// FUN_140082d5c @ 140082d5c size=47

void FUN_140082d5c(undefined8 *param_1)

{
  HANDLE hMutex;
  HWND hWnd;
  
  hMutex = (HANDLE)*param_1;
  hWnd = (HWND)param_1[1];
  ReleaseMutex(hMutex);
  CloseHandle(hMutex);
                    /* WARNING: Could not recover jumptable at 0x000140082d84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DestroyWindow(hWnd);
  return;
}


