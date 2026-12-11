// FUN_140341b3b @ 140341b3b size=53

undefined1 * FUN_140341b3b(undefined1 *param_1,LPVOID param_2)

{
  HANDLE hHeap;
  
  *param_1 = 0x10;
  FUN_1403417dd(param_2);
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


