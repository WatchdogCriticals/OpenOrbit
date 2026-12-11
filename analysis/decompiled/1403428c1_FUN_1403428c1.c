// FUN_1403428c1 @ 1403428c1 size=53

undefined1 * FUN_1403428c1(undefined1 *param_1,LPVOID param_2)

{
  HANDLE hHeap;
  
  *param_1 = 0x10;
  FUN_1403420b0(param_2);
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


