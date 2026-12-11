// FUN_1400bf36a @ 1400bf36a size=119

undefined8 * FUN_1400bf36a(LPVOID param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  HANDLE hHeap;
  
  uVar1 = *(undefined8 *)((longlong)param_1 + 0x38);
  uVar2 = *(undefined8 *)((longlong)param_1 + 0x40);
  puVar4 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar4 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *puVar4 = uVar1;
  puVar4[1] = uVar2;
  if (*(int *)((longlong)param_1 + 8) == 2) {
    FUN_140004ded((longlong)param_1 + 0x10);
  }
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return puVar4;
}


