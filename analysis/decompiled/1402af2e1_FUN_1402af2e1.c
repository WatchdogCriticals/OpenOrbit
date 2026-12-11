// FUN_1402af2e1 @ 1402af2e1 size=119

void FUN_1402af2e1(undefined8 *param_1)

{
  longlong *lpMem;
  HANDLE hHeap;
  
  lpMem = (longlong *)*param_1;
  if (((short)lpMem[0xb] == 3) && (lpMem[0xc] != 0)) {
    (**(code **)(lpMem[0xc] + 0x20))(lpMem[0xf],lpMem[0xd],lpMem[0xe]);
  }
  if (lpMem[0x10] != 0) {
    FUN_14003010a(lpMem[0x10],lpMem[0x11]);
  }
  if (*lpMem != -1) {
    FUN_1400011d8(*lpMem,lpMem[1],1,1);
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402af351. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


