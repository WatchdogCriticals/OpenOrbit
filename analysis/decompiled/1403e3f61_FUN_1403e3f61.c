// FUN_1403e3f61 @ 1403e3f61 size=110

void FUN_1403e3f61(undefined8 *param_1,longlong param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x120);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x120);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 0;
  *(undefined2 *)((longlong)puVar2 + 0xba) = 0;
  puVar2[0x18] = param_1;
  if (param_2 == -1) {
    FUN_14046c1e0(&DAT_140576a00);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *param_1 = puVar2;
  *(undefined2 *)(param_1 + 0x17) = 0;
  return;
}


