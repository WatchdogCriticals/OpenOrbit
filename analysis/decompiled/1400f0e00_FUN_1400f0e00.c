// FUN_1400f0e00 @ 1400f0e00 size=362

void FUN_1400f0e00(undefined1 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  undefined8 uVar7;
  undefined1 local_e0;
  undefined7 uStack_df;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 *local_70;
  undefined **local_68;
  undefined8 local_60;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  FUN_1400b66a9(&local_a8);
  uVar7 = local_a0;
  if (local_a8 != -1) {
    cVar6 = FUN_1403de293(local_a0,local_98);
    if (cVar6 != '\0') {
      *(longlong *)(param_1 + 8) = local_a8;
      *(undefined8 *)(param_1 + 0x10) = local_a0;
      *(undefined8 *)(param_1 + 0x18) = local_98;
      *param_1 = 0xff;
      return;
    }
    uVar7 = FUN_14047d27a("Event name must include only alphanumeric characters, `-`, `/`, `:` and `_`."
                          ,0x4c);
    FUN_1400011d8(local_a8,local_a0,1,1);
  }
  local_a8 = -0x7ffffffffffffff8;
  local_70 = &local_c0;
  local_c0 = 0;
  uStack_b8 = 1;
  local_b0 = 0;
  local_60 = 0x60000020;
  local_68 = &PTR_DAT_140542088;
  local_a0 = uVar1;
  local_98 = uVar2;
  local_90 = uVar3;
  local_88 = uVar4;
  local_80 = uVar7;
  cVar6 = FUN_1403be485();
  if (cVar6 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_e0,
                  &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  local_d8 = (undefined4)local_c0;
  uStack_d4 = local_c0._4_4_;
  uStack_d0 = (undefined4)uStack_b8;
  uStack_cc = uStack_b8._4_4_;
  local_c8 = local_b0;
  FUN_1400827b6(&local_a8);
  *param_1 = 3;
  *(ulonglong *)(param_1 + 1) = CONCAT17((undefined1)local_d8,uStack_df);
  *(ulonglong *)(param_1 + 9) = CONCAT17((undefined1)uStack_d0,CONCAT43(uStack_d4,local_d8._1_3_));
  *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_cc,uStack_d0);
  *(undefined8 *)(param_1 + 0x18) = local_c8;
  return;
}


