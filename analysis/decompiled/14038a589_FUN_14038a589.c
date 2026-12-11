// FUN_14038a589 @ 14038a589 size=82

void FUN_14038a589(undefined8 *param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 local_78 [13];
  
  puVar4 = *(undefined8 **)*param_1;
  *(undefined8 *)*param_1 = 0;
  if (puVar4 == (undefined8 *)0x0) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575be8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (*(char *)(param_2 + 4) == '\x01') {
    FUN_14047f2d0();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  (*(code *)*puVar4)(local_78);
  puVar3 = local_78;
  for (lVar2 = 0xd; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


