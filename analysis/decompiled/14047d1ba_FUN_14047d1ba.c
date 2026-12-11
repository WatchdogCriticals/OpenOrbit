// FUN_14047d1ba @ 14047d1ba size=65

LPVOID FUN_14047d1ba(LPVOID param_1,undefined8 param_2)

{
  LPVOID pvVar1;
  HANDLE hHeap;
  
  if (*(longlong *)((longlong)param_1 + 0x18) == 0) {
    pvVar1 = (LPVOID)FUN_14047d1fb(param_2,param_1);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  else {
    pvVar1 = param_1;
  }
  return pvVar1;
}


