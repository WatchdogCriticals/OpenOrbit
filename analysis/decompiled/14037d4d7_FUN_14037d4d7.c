// FUN_14037d4d7 @ 14037d4d7 size=73

void FUN_14037d4d7(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  HANDLE hHeap;
  
  if ((param_2 == 0) ||
     (uVar1 = param_2 * 0x12 + 0x21U & 0xfffffffffffffff0, param_2 + uVar1 == -0x11)) {
    return;
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014037d513. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,(LPVOID)(param_1 - uVar1));
  return;
}


