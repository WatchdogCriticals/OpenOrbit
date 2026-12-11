// FUN_14030719f @ 14030719f size=72

void FUN_14030719f(undefined8 *param_1,longlong param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_1403071e7();
  *puVar2 = 0;
  *(undefined2 *)((longlong)puVar2 + 10) = 0;
  puVar2[5] = param_1;
  if (param_2 == -1) {
    FUN_14046c1e0(&DAT_140576a00);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *param_1 = puVar2;
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


