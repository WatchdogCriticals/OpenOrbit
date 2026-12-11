// FUN_140004d13 @ 140004d13 size=133

undefined4 * FUN_140004d13(LPVOID param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  HANDLE hHeap;
  
  uVar1 = *(undefined8 *)((longlong)param_1 + 0x48);
  uVar3 = *(undefined4 *)((longlong)param_1 + 0x38);
  uVar4 = *(undefined4 *)((longlong)param_1 + 0x3c);
  uVar5 = *(undefined4 *)((longlong)param_1 + 0x40);
  uVar6 = *(undefined4 *)((longlong)param_1 + 0x44);
  puVar7 = (undefined4 *)FUN_140361f10(0,0x18);
  if (puVar7 == (undefined4 *)0x0) {
    FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(undefined8 *)(puVar7 + 4) = uVar1;
  *puVar7 = uVar3;
  puVar7[1] = uVar4;
  puVar7[2] = uVar5;
  puVar7[3] = uVar6;
  if (*(int *)((longlong)param_1 + 8) == 2) {
    FUN_140004ded((longlong)param_1 + 0x10);
  }
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return puVar7;
}


