// FUN_14034a8ab @ 14034a8ab size=110

undefined8 * FUN_14034a8ab(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  HANDLE hHeap;
  
  puVar5 = (undefined8 *)FUN_140361f10(0,0x28);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar5 = 1;
  puVar5[1] = 1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *(undefined4 *)(puVar5 + 2) = *param_1;
  *(undefined4 *)((longlong)puVar5 + 0x14) = uVar2;
  *(undefined4 *)(puVar5 + 3) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0x1c) = uVar4;
  puVar5[4] = *(undefined8 *)(param_1 + 4);
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return puVar5;
}


