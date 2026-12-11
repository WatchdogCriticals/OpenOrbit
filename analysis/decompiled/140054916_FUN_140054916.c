// FUN_140054916 @ 140054916 size=57

void FUN_140054916(undefined8 *param_1)

{
  HANDLE hHeap;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  FUN_14005494f(*param_1,param_1[1]);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140054942. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


