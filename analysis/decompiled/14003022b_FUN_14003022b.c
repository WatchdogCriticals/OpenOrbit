// FUN_14003022b @ 14003022b size=160

void FUN_14003022b(longlong param_1)

{
  LPVOID lpMem;
  undefined8 uVar1;
  longlong lVar2;
  HANDLE hHeap;
  longlong lVar3;
  undefined8 *puVar4;
  
  if (*(longlong *)(param_1 + 0x50) != 0) {
    lpMem = *(LPVOID *)(param_1 + 0x48);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  FUN_14002e953(uVar1,*(undefined8 *)(param_1 + 0x28));
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x18),uVar1,8,0x68);
  lVar2 = *(longlong *)(param_1 + 0x38);
  lVar3 = *(longlong *)(param_1 + 0x40);
  if (lVar3 != 0) {
    puVar4 = (undefined8 *)(lVar2 + 0x38);
    do {
      (**(code **)(puVar4[-3] + 0x20))(*puVar4,puVar4[-2],puVar4[-1]);
      puVar4 = puVar4 + 9;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x30),lVar2,8,0x48);
  return;
}


