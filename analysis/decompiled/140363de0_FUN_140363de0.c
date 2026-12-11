// FUN_140363de0 @ 140363de0 size=238

void FUN_140363de0(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  HANDLE pvVar3;
  LPVOID pvVar4;
  longlong lVar5;
  
  uVar2 = param_1[3] - param_1[1];
  if (uVar2 != 0) {
    uVar2 = uVar2 >> 4;
    lVar5 = param_1[1] + 0x18;
    do {
      uVar2 = uVar2 - 1;
      pvVar4 = *(LPVOID *)(lVar5 + -0x18);
      puVar1 = *(undefined8 **)(lVar5 + -0x10);
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)(pvVar4);
      }
      if (puVar1[1] != 0) {
        if (0x10 < *(uint *)(puVar1 + 2)) {
          pvVar4 = *(LPVOID *)((longlong)pvVar4 + -8);
        }
        pvVar3 = GetProcessHeap();
        HeapFree(pvVar3,0,pvVar4);
      }
      lVar5 = lVar5 + 0x10;
    } while (uVar2 != 0);
  }
  if (param_1[2] == 0) {
    return;
  }
  pvVar4 = (LPVOID)*param_1;
  pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140363ec9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar3,0,pvVar4);
  return;
}


