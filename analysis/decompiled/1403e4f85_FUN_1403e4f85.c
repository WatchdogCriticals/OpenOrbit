// FUN_1403e4f85 @ 1403e4f85 size=208

void FUN_1403e4f85(longlong param_1)

{
  LPVOID pvVar1;
  undefined8 uVar2;
  longlong lVar3;
  HANDLE pvVar4;
  longlong lVar5;
  undefined8 *puVar6;
  
  if (*(longlong *)(param_1 + 0x50) != 0) {
    pvVar1 = *(LPVOID *)(param_1 + 0x48);
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,pvVar1);
  }
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  FUN_14002e953(uVar2,*(undefined8 *)(param_1 + 0x28));
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x18),uVar2,8,0x68);
  lVar3 = *(longlong *)(param_1 + 0x38);
  lVar5 = *(longlong *)(param_1 + 0x40);
  if (lVar5 != 0) {
    puVar6 = (undefined8 *)(lVar3 + 0x38);
    do {
      (**(code **)(puVar6[-3] + 0x20))(*puVar6,puVar6[-2],puVar6[-1]);
      puVar6 = puVar6 + 9;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x30),lVar3,8,0x48);
  pvVar1 = *(LPVOID *)(param_1 + 0x60);
  if (pvVar1 == (LPVOID)0x0) {
    return;
  }
  FUN_14002ed9a(pvVar1);
  pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403e5044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar4,0,pvVar1);
  return;
}


