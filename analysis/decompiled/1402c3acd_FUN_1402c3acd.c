// FUN_1402c3acd @ 1402c3acd size=208

void FUN_1402c3acd(longlong param_1)

{
  longlong *plVar1;
  LPVOID pvVar2;
  HANDLE pvVar3;
  LPVOID pvVar4;
  undefined1 local_140 [256];
  uint local_40;
  
  while( true ) {
    FUN_1402c3b9d(local_140,param_1 + 0x1a0,param_1 + 0x80);
    if (0xfffffffd < local_40) break;
    FUN_1402c3d1c(local_140);
  }
  pvVar4 = *(LPVOID *)(param_1 + 0x1a8);
  do {
    pvVar2 = *(LPVOID *)((longlong)pvVar4 + 0x2308);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar4);
    pvVar4 = pvVar2;
  } while (pvVar2 != (LPVOID)0x0);
  if (*(longlong *)(param_1 + 0x100) != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x100) + 0x18))(*(undefined8 *)(param_1 + 0x108));
  }
  if (param_1 != -1) {
    LOCK();
    plVar1 = (longlong *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      pvVar4 = *(LPVOID *)(param_1 + -8);
      pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402c3b87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar3,0,pvVar4);
      return;
    }
  }
  return;
}


