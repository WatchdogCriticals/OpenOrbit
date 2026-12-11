// FUN_1400d28f0 @ 1400d28f0 size=32

void FUN_1400d28f0(int *param_1)

{
  LPVOID lpMem;
  undefined8 uVar1;
  longlong lVar2;
  HANDLE hHeap;
  longlong lVar3;
  undefined8 *puVar4;
  
  if (*param_1 == -1) {
                    /* WARNING: Could not recover jumptable at 0x0001400d290c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)(param_1 + 2) + 0x20))
              (*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 4),
               *(undefined8 *)(param_1 + 6));
    return;
  }
  if (*(longlong *)(param_1 + 0x14) != 0) {
    lpMem = *(LPVOID *)(param_1 + 0x12);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  uVar1 = *(undefined8 *)(param_1 + 8);
  FUN_14002e953(uVar1,*(undefined8 *)(param_1 + 10));
  FUN_1400011d8(*(undefined8 *)(param_1 + 6),uVar1,8,0x68);
  lVar2 = *(longlong *)(param_1 + 0xe);
  lVar3 = *(longlong *)(param_1 + 0x10);
  if (lVar3 != 0) {
    puVar4 = (undefined8 *)(lVar2 + 0x38);
    do {
      (**(code **)(puVar4[-3] + 0x20))(*puVar4,puVar4[-2],puVar4[-1]);
      puVar4 = puVar4 + 9;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0xc),lVar2,8,0x48);
  return;
}


