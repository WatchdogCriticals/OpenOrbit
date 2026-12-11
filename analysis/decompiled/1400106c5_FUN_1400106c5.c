// FUN_1400106c5 @ 1400106c5 size=154

void FUN_1400106c5(undefined8 *param_1,undefined8 param_2)

{
  LPVOID pvVar1;
  longlong lVar2;
  undefined8 uVar3;
  HANDLE pvVar4;
  
  uVar3 = FUN_14000ef9c();
  pvVar1 = (LPVOID)*param_1;
  *param_1 = uVar3;
  lVar2 = param_1[1];
  param_1[1] = param_2;
  if (lVar2 != 0) {
    pvVar4 = GetProcessHeap();
    param_2 = 0;
    HeapFree(pvVar4,0,pvVar1);
  }
  uVar3 = FUN_14000ef9c();
  pvVar1 = (LPVOID)param_1[2];
  param_1[2] = uVar3;
  lVar2 = param_1[3];
  param_1[3] = param_2;
  if (lVar2 == 0) {
    return;
  }
  pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140010750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar4,0,pvVar1);
  return;
}


