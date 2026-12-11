// FUN_1402c173d @ 1402c173d size=89

void FUN_1402c173d(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  LPVOID lpMem;
  HANDLE hHeap;
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  lpMem = (LPVOID)param_1[2];
  FUN_14003aa23(lpMem);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402c178f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


