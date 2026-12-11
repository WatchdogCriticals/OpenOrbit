// FUN_140138459 @ 140138459 size=314

void FUN_140138459(undefined1 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  longlong lVar7;
  undefined1 local_e9;
  int local_e8;
  undefined4 uStack_e4;
  undefined8 *puStack_e0;
  undefined8 local_d8;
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
  undefined8 *local_58;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  lVar7 = FUN_1400b05d6(param_2);
  if (lVar7 != 1) {
    FUN_140135fd5(&local_e8);
    if (local_e8 != 2) {
      *(undefined8 *)(param_1 + 0x18) = local_d8;
      *(ulonglong *)(param_1 + 8) = CONCAT44(uStack_e4,local_e8);
      *(undefined8 **)(param_1 + 0x10) = puStack_e0;
      *param_1 = 0xff;
      return;
    }
    param_2 = puStack_e0;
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
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_e9,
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


