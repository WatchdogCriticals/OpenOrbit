// FUN_1403bd240 @ 1403bd240 size=399

undefined8 FUN_1403bd240(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  HANDLE hHeap;
  longlong lVar4;
  undefined8 *puVar5;
  
  FUN_1403b9f64(param_2);
  FUN_1400011d8(*(undefined8 *)(param_2 + 0x1c8),*(undefined8 *)(param_2 + 0x1d0),1,1);
  if (*(char *)(param_2 + 0x1e0) == -1) {
    FUN_1400011d8(*(undefined8 *)(param_2 + 0x1e8),*(undefined8 *)(param_2 + 0x1f0),1,1);
  }
  else {
    FUN_1403d16d4(param_2 + 0x1e0);
  }
  if (*(longlong *)(param_2 + 0x1b8) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x1b0);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  uVar1 = *(undefined8 *)(param_2 + 0x188);
  FUN_14002e953(uVar1,*(undefined8 *)(param_2 + 400));
  FUN_1400011d8(*(undefined8 *)(param_2 + 0x180),uVar1,8,0x68);
  lVar2 = *(longlong *)(param_2 + 0x1a0);
  lVar4 = *(longlong *)(param_2 + 0x1a8);
  if (lVar4 != 0) {
    puVar5 = (undefined8 *)(lVar2 + 0x38);
    do {
      (**(code **)(puVar5[-3] + 0x20))(*puVar5,puVar5[-2],puVar5[-1]);
      puVar5 = puVar5 + 9;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  FUN_1400011d8(*(undefined8 *)(param_2 + 0x198),lVar2,8,0x48);
  FUN_1403b9f64(param_2 + 0x200);
  plVar3 = *(longlong **)(param_2 + 0x380);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_1403bd3cf();
  }
  FUN_1400011d8(*(undefined8 *)(param_2 + 0x368),*(undefined8 *)(param_2 + 0x370),1,1);
  lVar2 = *(longlong *)(param_2 + 0x390);
  if (lVar2 != -1) {
    uVar1 = *(undefined8 *)(param_2 + 0x398);
    FUN_1403ed361(uVar1,*(undefined8 *)(param_2 + 0x3a0));
    FUN_1400011d8(lVar2,uVar1,8,0x60);
  }
  return 0;
}


