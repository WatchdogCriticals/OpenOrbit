// FUN_14033cd5d @ 14033cd5d size=53

undefined1 * FUN_14033cd5d(undefined1 *param_1,LPVOID param_2)

{
  HANDLE hHeap;
  
  *param_1 = 0x10;
  FUN_14033c64c(param_2);
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


