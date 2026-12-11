// FUN_14035447a @ 14035447a size=56

void FUN_14035447a(undefined8 param_1,LPVOID param_2,longlong param_3)

{
  HANDLE hHeap;
  
  FUN_1403540f1();
  if (param_3 == 0) {
    return;
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403544a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_2);
  return;
}


