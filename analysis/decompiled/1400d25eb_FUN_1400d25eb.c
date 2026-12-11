// FUN_1400d25eb @ 1400d25eb size=150

void FUN_1400d25eb(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  HANDLE hHeap;
  
  if (((short)param_1[0xb] == 3) && (param_1[0xc] != 0)) {
    (**(code **)(param_1[0xc] + 0x20))(param_1[0xf],param_1[0xd],param_1[0xe]);
  }
  lVar1 = param_1[0x10];
  if (lVar1 != 0) {
    puVar2 = (undefined8 *)param_1[0x11];
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  if (*param_1 != -1) {
    FUN_1400011d8(*param_1,param_1[1],1,1);
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400d267a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


