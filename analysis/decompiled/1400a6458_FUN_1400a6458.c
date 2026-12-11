// FUN_1400a6458 @ 1400a6458 size=176

void FUN_1400a6458(undefined8 *param_1,char *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  undefined1 local_41;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 *local_20;
  undefined **local_18;
  undefined8 local_10;
  
  if (*param_2 == -1) {
    local_40 = *(undefined8 *)(param_2 + 8);
    local_20 = &local_38;
    local_38 = 0;
    uStack_30 = 1;
    local_28 = 0;
    local_10 = 0x60000020;
    local_18 = &PTR_DAT_140542088;
    cVar5 = FUN_14034e2be();
    if (cVar5 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_41,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    param_1[3] = local_28;
    *(undefined4 *)(param_1 + 1) = (undefined4)local_38;
    *(undefined4 *)((longlong)param_1 + 0xc) = local_38._4_4_;
    *(undefined4 *)(param_1 + 2) = (undefined4)uStack_30;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_30._4_4_;
    FUN_140068999(&local_40);
    *(undefined1 *)param_1 = 0xff;
  }
  else {
    uVar2 = *(undefined8 *)param_2;
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[3] = uVar4;
    *param_1 = uVar2;
    param_1[1] = uVar3;
  }
  return;
}


