// FUN_14034515a @ 14034515a size=53

undefined1 * FUN_14034515a(undefined1 *param_1,LPVOID param_2)

{
  HANDLE hHeap;
  
  *param_1 = 0x10;
  FUN_1403450a8(param_2);
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


