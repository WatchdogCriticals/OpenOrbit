// FUN_14026cb9a @ 14026cb9a size=395

void FUN_14026cb9a(longlong param_1,char *param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined7 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  undefined8 in_stack_fffffffffffffee8;
  undefined4 uVar9;
  undefined1 local_f9;
  undefined4 *local_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined3 local_c0;
  undefined4 uStack_bd;
  uint uStack_b9;
  undefined4 uStack_b5;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  uVar1 = *(undefined8 *)(param_1 + 0x180);
  if (*param_2 == -1) {
    FUN_1400d582a(&local_b0,*(undefined4 *)(param_2 + 4));
    if (CONCAT44(uStack_ac,local_b0) == -1) {
      local_e0 = uStack_98;
      uStack_dc = uStack_94;
      uStack_d8 = local_90;
      uStack_d4 = uStack_8c;
      local_f0 = uStack_a8;
      uStack_ec = uStack_a4;
      uStack_e8 = local_a0;
      uStack_e4 = uStack_9c;
      local_f8 = (undefined4 *)0x0;
      goto LAB_14026cc9e;
    }
    local_48 = local_80;
    local_58 = local_90;
    uStack_54 = uStack_8c;
    uStack_50 = uStack_88;
    uStack_4c = uStack_84;
    local_68 = local_a0;
    uStack_64 = uStack_9c;
    uStack_60 = uStack_98;
    uStack_5c = uStack_94;
    local_78 = local_b0;
    uStack_74 = uStack_ac;
    uStack_70 = uStack_a8;
    uStack_6c = uStack_a4;
    local_f8 = &local_d0;
    local_d0 = 0;
    uStack_cc = 0;
    uStack_c8 = 1;
    uStack_c4 = 0;
    local_c0 = 0;
    uStack_bd = 0;
    uStack_b9 = uStack_b9 & 0xffffff00;
    uStack_e8 = 0x60000020;
    uStack_e4 = 0;
    local_f0 = 0x40542088;
    uStack_ec = 1;
    cVar8 = FUN_1403be485();
    uVar7 = uStack_c4;
    uVar6 = uStack_c8;
    uVar5 = uStack_cc;
    if (cVar8 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_f9,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar4 = CONCAT43(uStack_bd,local_c0);
    uVar3 = CONCAT17((undefined1)uStack_b9,uVar4);
    uStack_cc._3_1_ = (undefined1)local_d0;
    uStack_c8._3_1_ = (undefined1)uVar5;
    uStack_c8 = CONCAT13(uStack_c8._3_1_,(int3)((uint)local_d0 >> 8));
    uStack_c4._3_1_ = (undefined1)uVar6;
    uStack_c4 = CONCAT13(uStack_c4._3_1_,(int3)((uint)uVar5 >> 8));
    local_c0 = (undefined3)((uint)uVar6 >> 8);
    uStack_bd = uVar7;
    uStack_b9 = (uint)uVar4;
    uStack_b5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    FUN_1400827b6(&local_b0);
    local_e0 = CONCAT31(local_c0,uStack_c4._3_1_);
    local_f0 = CONCAT31((int3)local_d0,3);
    uStack_ec._1_3_ = (undefined3)uStack_cc;
    uStack_ec = CONCAT31(uStack_ec._1_3_,(char)((uint)local_d0 >> 0x18));
    uStack_e8._1_3_ = (undefined3)uStack_c8;
    uStack_e8 = CONCAT31(uStack_e8._1_3_,(char)((uint)uStack_cc >> 0x18));
    uStack_e4._1_3_ = (undefined3)uStack_c4;
    uStack_e4 = CONCAT31(uStack_e4._1_3_,(char)((uint)uStack_c8 >> 0x18));
    uStack_dc = uStack_bd;
    uStack_d8 = uStack_b9;
    uStack_d4 = uStack_b5;
  }
  else {
    local_f0 = *(undefined4 *)param_2;
    uStack_ec = *(undefined4 *)(param_2 + 4);
    uStack_e8 = *(undefined4 *)(param_2 + 8);
    uStack_e4 = *(undefined4 *)(param_2 + 0xc);
    local_e0 = *(undefined4 *)(param_2 + 0x10);
    uStack_dc = *(undefined4 *)(param_2 + 0x14);
    uStack_d8 = *(uint *)(param_2 + 0x18);
    uStack_d4 = *(undefined4 *)(param_2 + 0x1c);
  }
  local_f8 = (undefined4 *)0x1;
LAB_14026cc9e:
  FUN_14009f6b9(param_1,uVar1,&local_f8,param_1 + 0x168,
                CONCAT44(uVar9,*(undefined4 *)(param_1 + 0x188)),*(undefined4 *)(param_1 + 0x18c));
  return;
}


