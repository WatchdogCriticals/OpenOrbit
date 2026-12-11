// FUN_14013d583 @ 14013d583 size=302

void FUN_14013d583(undefined1 *param_1,char *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  ulonglong uVar7;
  undefined1 local_d0;
  undefined7 uStack_cf;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  undefined **local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  char *local_58;
  
  uVar1 = *(undefined8 *)param_2;
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  uVar7 = FUN_1400b05d6(param_2);
  if ((uVar7 & 1) == 0) {
    if (*param_2 == '\x03') {
      uVar1 = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = uVar1;
      *param_1 = 0xff;
      return;
    }
    param_2 = (char *)FUN_14047d3ed(param_2,&local_d0,&DAT_1404f0eb8);
  }
  local_80 = 0x8000000000000008;
  local_98 = &local_b0;
  local_b0 = 0;
  uStack_a8 = 1;
  local_a0 = 0;
  local_88 = 0x60000020;
  local_90 = &PTR_DAT_140542088;
  local_78 = uVar1;
  local_70 = uVar2;
  local_68 = uVar3;
  local_60 = uVar4;
  local_58 = param_2;
  cVar6 = FUN_1403be485();
  if (cVar6 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d0,
                  &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  local_c8 = (undefined4)local_b0;
  uStack_c4 = local_b0._4_4_;
  uStack_c0 = (undefined4)uStack_a8;
  uStack_bc = uStack_a8._4_4_;
  local_b8 = local_a0;
  FUN_1400827b6(&local_80);
  *param_1 = 3;
  *(ulonglong *)(param_1 + 1) = CONCAT17((undefined1)local_c8,uStack_cf);
  *(ulonglong *)(param_1 + 9) = CONCAT17((undefined1)uStack_c0,CONCAT43(uStack_c4,local_c8._1_3_));
  *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_bc,uStack_c0);
  *(undefined8 *)(param_1 + 0x18) = local_b8;
  return;
}


