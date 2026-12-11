// FUN_1402648a0 @ 1402648a0 size=419

void FUN_1402648a0(undefined1 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined1 local_d1;
  undefined7 local_d0;
  undefined4 local_c9;
  undefined4 uStack_c5;
  undefined4 uStack_c1;
  undefined4 uStack_bd;
  undefined8 local_b9;
  undefined8 local_b0;
  undefined1 *local_a8;
  undefined8 *local_a0;
  undefined1 *local_98;
  undefined8 local_90;
  ulonglong local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 *local_60;
  undefined **local_58;
  undefined8 local_50;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  if (*(char *)(param_2[4] + 0x1e0) == -1) {
    local_a0 = param_2 + 2;
    local_a8 = &LAB_1402fc805;
    local_98 = &LAB_1402fc805;
    local_b0 = param_2;
    FUN_140004220(&local_d0,&DAT_1404efe8f);
    local_a8 = (undefined1 *)FUN_140487876(&local_d0);
LAB_140264968:
    local_b0 = (undefined8 *)0x8000000000000008;
    local_60 = &local_78;
    local_78 = 0;
    uStack_70 = 1;
    local_68 = 0;
    local_50 = 0x60000020;
    local_58 = &PTR_DAT_140542088;
    local_88 = (ulonglong)local_a8;
    local_a8 = (undefined1 *)uVar1;
    local_a0 = (undefined8 *)uVar2;
    local_98 = (undefined1 *)uVar3;
    local_90 = uVar4;
    cVar6 = FUN_1403be485();
    if (cVar6 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d1,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    local_c9 = (undefined4)local_78;
    uStack_c5 = local_78._4_4_;
    uStack_c1 = (undefined4)uStack_70;
    uStack_bd = uStack_70._4_4_;
    local_b9 = local_68;
    FUN_1400827b6(&local_b0);
    *param_1 = 3;
    *(ulonglong *)(param_1 + 1) = CONCAT17((undefined1)local_c9,local_d0);
    *(ulonglong *)(param_1 + 9) = CONCAT17((undefined1)uStack_c1,CONCAT43(uStack_c5,local_c9._1_3_))
    ;
    *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_bd,uStack_c1);
    *(undefined8 *)(param_1 + 0x18) = local_b9;
  }
  else {
    uVar9 = uVar3;
    pcVar7 = (char *)FUN_140354015(uVar3,uVar4,param_2[4] + 0x1e0);
    uVar8 = (undefined4)uVar9;
    if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
      local_a8 = (undefined1 *)0xff;
    }
    else {
      FUN_140249cf9(&local_b0,pcVar7);
      if ((int)local_b0 == 0) {
        local_a8 = (undefined1 *)((ulonglong)local_a8 & 0xff);
      }
      if ((int)local_b0 == 1) goto LAB_140264968;
      uVar8 = local_b0._4_4_;
    }
    *(undefined4 *)(param_1 + 4) = uVar8;
    param_1[8] = (char)local_a8;
    *param_1 = 0xff;
  }
  return;
}


