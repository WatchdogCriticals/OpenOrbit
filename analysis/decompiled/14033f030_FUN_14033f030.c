// FUN_14033f030 @ 14033f030 size=53

undefined1 * FUN_14033f030(undefined1 *param_1,LPVOID param_2)

{
  HANDLE hHeap;
  
  *param_1 = 0x10;
  FUN_14033d51c(param_2);
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


