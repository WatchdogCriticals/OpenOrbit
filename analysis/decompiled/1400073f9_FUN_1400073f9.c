// FUN_1400073f9 @ 1400073f9 size=124

void FUN_1400073f9(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  
  puVar2 = (undefined4 *)FUN_140361f10(0,param_2 * 4);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_14046a627(4,param_2 * 4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  lVar4 = 1;
  puVar3 = puVar2;
  do {
    lVar4 = lVar4 + 1;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  } while (param_2 != lVar4);
  *puVar3 = 0;
  param_1[2] = param_2;
  *param_1 = param_2;
  param_1[1] = (longlong)puVar2;
  return;
}


