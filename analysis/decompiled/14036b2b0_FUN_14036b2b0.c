// FUN_14036b2b0 @ 14036b2b0 size=119

void FUN_14036b2b0(undefined8 *param_1)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  param_1 = (undefined8 *)*param_1;
  puVar1 = (undefined1 *)*param_1;
  puVar2 = (undefined8 *)param_1[1];
  *param_1 = 0;
  if (puVar1 == (undefined1 *)0x0) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575be8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *puVar1 = 1;
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  *(undefined1 *)((longlong)puVar2 + 0xc) = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 1;
  puVar2[5] = 0;
  *(undefined1 *)(puVar2 + 6) = 0;
  puVar2[7] = 2;
  *(undefined4 *)(puVar2 + 9) = 0;
  *(undefined1 *)((longlong)puVar2 + 0x4c) = 0;
  return;
}


