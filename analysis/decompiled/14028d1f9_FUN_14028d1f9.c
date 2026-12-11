// FUN_14028d1f9 @ 14028d1f9 size=261

void FUN_14028d1f9(char *param_1,longlong *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 local_69;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_30;
  undefined **local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  if (*param_2 == -1) {
    *(longlong *)(param_1 + 8) = param_2[1];
    *param_1 = -1;
  }
  else {
    FUN_14009f58d(&local_30);
    if ((char)local_30 == -1) {
      local_68 = local_28;
      local_30 = &local_60;
      local_60 = 0;
      local_58 = 1;
      uStack_50 = 0;
      local_20 = 0x60000020;
      local_28 = &PTR_DAT_140542088;
      cVar3 = FUN_14034e2be();
      ppuVar4 = (undefined **)local_60;
      if (cVar3 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_69,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_48 = local_58;
      uStack_40 = uStack_50;
      FUN_140068999(&local_68);
      local_30._0_1_ = '\x03';
    }
    else {
      local_60 = CONCAT44((uint)((ulonglong)local_30 >> 0x28),local_30._1_4_);
      local_48 = local_20;
      uStack_40 = uStack_18;
      ppuVar4 = local_28;
    }
    *param_1 = (char)local_30;
    uVar2 = (undefined4)local_60;
    *(undefined4 *)(param_1 + 1) = uVar2;
    *(undefined4 *)(param_1 + 4) = local_60._3_4_;
    *(undefined ***)(param_1 + 8) = ppuVar4;
    *(undefined8 *)(param_1 + 0x10) = local_48;
    *(undefined8 *)(param_1 + 0x18) = uStack_40;
  }
  return;
}


