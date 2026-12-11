// FUN_1400d2681 @ 1400d2681 size=58

void FUN_1400d2681(undefined8 *param_1)

{
  HANDLE hHeap;
  
  FUN_1400011d8(*param_1,param_1[1],1,1);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400d26b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


