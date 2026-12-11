// FUN_14040c3d3 @ 14040c3d3 size=110

void FUN_14040c3d3(undefined8 *param_1,longlong param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x3e0);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x3e0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 0;
  *(undefined2 *)((longlong)puVar2 + 0x37a) = 0;
  puVar2[0x70] = param_1;
  if (param_2 == -1) {
    FUN_14046c1e0(&DAT_140576a00);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *param_1 = puVar2;
  *(undefined2 *)(param_1 + 0x6f) = 0;
  return;
}


