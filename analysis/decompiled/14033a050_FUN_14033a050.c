// FUN_14033a050 @ 14033a050 size=53

undefined1 * FUN_14033a050(undefined1 *param_1,LPVOID param_2)

{
  HANDLE hHeap;
  
  *param_1 = 0x10;
  FUN_1403394d7(param_2);
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


