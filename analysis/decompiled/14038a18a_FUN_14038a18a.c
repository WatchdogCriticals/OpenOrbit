// FUN_14038a18a @ 14038a18a size=90

void FUN_14038a18a(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  puVar1 = *(undefined8 **)*param_1;
  *(longlong *)*param_1 = 0;
  if (puVar1 == (undefined8 *)0x0) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575be8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (*(char *)(param_2 + 4) == '\x01') {
    FUN_14047f2d0();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  (*(code *)*puVar1)(&local_40);
  puVar1[4] = local_20;
  puVar1[5] = uStack_18;
  puVar1[2] = local_30;
  puVar1[3] = uStack_28;
  *puVar1 = local_40;
  puVar1[1] = uStack_38;
  return;
}


