// FUN_1402b6861 @ 1402b6861 size=155

void FUN_1402b6861(undefined8 *param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  LPVOID pvVar4;
  HANDLE pvVar5;
  
  cVar1 = *(char *)((longlong)param_1 + 0x21);
  if (cVar1 == '\0') {
    if (param_1[1] != 0) {
      pvVar4 = (LPVOID)*param_1;
      pvVar5 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402b68f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar5,0,pvVar4);
      return;
    }
  }
  else {
    if (cVar1 != '\x03') {
      if (cVar1 != '\x04') {
        return;
      }
      uVar2 = param_1[5];
      puVar3 = (undefined8 *)param_1[6];
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)(uVar2);
      }
      if (puVar3[1] != 0) {
        FUN_140006e1f(uVar2,puVar3[2]);
      }
    }
    if ((*(char *)(param_1 + 4) != '\0') && (param_1[7] != 0)) {
      pvVar4 = (LPVOID)param_1[6];
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,pvVar4);
    }
    *(undefined1 *)(param_1 + 4) = 0;
  }
  return;
}


