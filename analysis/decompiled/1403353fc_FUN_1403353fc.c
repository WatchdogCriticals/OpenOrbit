// FUN_1403353fc @ 1403353fc size=65

undefined1 * FUN_1403353fc(undefined1 *param_1,LPVOID param_2)

{
  HANDLE hHeap;
  
  *param_1 = 0x10;
  FUN_140335448(param_2);
  FUN_14032f677((longlong)param_2 + 0x2e8);
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


