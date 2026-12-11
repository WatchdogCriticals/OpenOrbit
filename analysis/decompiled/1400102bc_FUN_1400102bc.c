// FUN_1400102bc @ 1400102bc size=287

void FUN_1400102bc(longlong param_1,undefined8 param_2)

{
  LPVOID pvVar1;
  longlong lVar2;
  undefined8 uVar3;
  HANDLE pvVar4;
  
  uVar3 = FUN_140001321();
  pvVar1 = *(LPVOID *)(param_1 + 0x4e8);
  *(undefined8 *)(param_1 + 0x4e8) = uVar3;
  lVar2 = *(longlong *)(param_1 + 0x4f0);
  *(undefined8 *)(param_1 + 0x4f0) = param_2;
  if (lVar2 != 0) {
    pvVar4 = GetProcessHeap();
    param_2 = 0;
    HeapFree(pvVar4,0,pvVar1);
  }
  uVar3 = FUN_140001321();
  pvVar1 = *(LPVOID *)(param_1 + 0x4f8);
  *(undefined8 *)(param_1 + 0x4f8) = uVar3;
  lVar2 = *(longlong *)(param_1 + 0x500);
  *(undefined8 *)(param_1 + 0x500) = param_2;
  if (lVar2 != 0) {
    pvVar4 = GetProcessHeap();
    param_2 = 0;
    HeapFree(pvVar4,0,pvVar1);
  }
  uVar3 = FUN_140001321();
  pvVar1 = *(LPVOID *)(param_1 + 0x4b8);
  *(undefined8 *)(param_1 + 0x4b8) = uVar3;
  lVar2 = *(longlong *)(param_1 + 0x4c0);
  *(undefined8 *)(param_1 + 0x4c0) = param_2;
  if (lVar2 != 0) {
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,pvVar1);
  }
  FUN_1400106c5(param_1 + 0x440);
  FUN_1400106c5(param_1 + 0x468);
  FUN_1400106c5(param_1 + 0x490);
  return;
}


