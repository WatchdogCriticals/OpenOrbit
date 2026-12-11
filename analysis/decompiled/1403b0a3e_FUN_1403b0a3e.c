// FUN_1403b0a3e @ 1403b0a3e size=72

void FUN_1403b0a3e(undefined8 *param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 local_70 [12];
  
  puVar4 = *(undefined8 **)*param_1;
  *(undefined8 *)*param_1 = 0;
  if (puVar4 == (undefined8 *)0x0) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575be8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_1403b0a86(local_70);
  puVar3 = local_70;
  for (lVar2 = 0xc; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


