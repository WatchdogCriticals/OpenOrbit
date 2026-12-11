// FUN_140246574 @ 140246574 size=585

void FUN_140246574(longlong param_1,int *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined3 uVar8;
  longlong lVar9;
  longlong lVar10;
  char cVar11;
  longlong lVar12;
  longlong unaff_R13;
  longlong lVar13;
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar14;
  undefined1 local_e1;
  undefined4 *local_e0;
  int local_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined1 local_c8;
  undefined7 uStack_c7;
  longlong lStack_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined3 local_a0;
  undefined4 uStack_9d;
  undefined1 uStack_99;
  undefined7 uStack_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  uVar1 = *(undefined8 *)(param_1 + 0x180);
  if (*param_2 == 1) {
    local_d8 = param_2[2];
    iStack_d4 = param_2[3];
    iStack_d0 = param_2[4];
    iStack_cc = param_2[5];
    lStack_c0 = *(longlong *)(param_2 + 8);
    local_c8 = (undefined1)*(undefined8 *)(param_2 + 6);
    uStack_c7 = (undefined7)((ulonglong)*(undefined8 *)(param_2 + 6) >> 8);
  }
  else {
    lVar2 = *(longlong *)(param_2 + 2);
    uVar3 = *(undefined8 *)(param_2 + 4);
    local_88 = FUN_140361f10(0,0x80);
    if (local_88 == 0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    local_90 = 0x80;
    local_80 = 0;
    local_b8 = uVar3;
    if (lVar2 == -1) {
      FUN_14004d488(&local_90,"null","{");
    }
    else {
      FUN_1402467bd(param_2 + 2,&local_90);
    }
    lVar10 = local_88;
    lVar9 = local_90;
    if (local_90 == -1) {
      lVar12 = -0x7ffffffffffffffb;
      lVar13 = local_88;
    }
    else {
      lVar12 = -1;
      unaff_R13 = local_80;
      lVar13 = 0;
    }
    if (lVar2 != -1) {
      FUN_1400011d8(lVar2,local_b8,1,1);
    }
    if (lVar9 != -1) {
      local_d8 = (int)lVar13;
      iStack_d4 = (int)((ulonglong)lVar13 >> 0x20);
      iStack_d0 = (int)lVar9;
      iStack_cc = (int)((ulonglong)lVar9 >> 0x20);
      local_c8 = (undefined1)lVar10;
      uStack_c7 = (undefined7)((ulonglong)lVar10 >> 8);
      local_e0 = (undefined4 *)0x0;
      lStack_c0 = unaff_R13;
      goto LAB_140246741;
    }
    local_80 = lVar9;
    local_78 = lVar10;
    local_e0 = &local_b0;
    local_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 1;
    uStack_a4 = 0;
    local_a0 = 0;
    uStack_9d = 0;
    uStack_99 = 0;
    iStack_d0 = 0x60000020;
    iStack_cc = 0;
    local_d8 = 0x40542088;
    iStack_d4 = 1;
    local_90 = lVar12;
    local_88 = lVar13;
    local_70 = unaff_R13;
    cVar11 = FUN_1403be485();
    uVar8 = local_a0;
    uVar7 = uStack_a4;
    uVar6 = uStack_a8;
    uVar5 = uStack_ac;
    if (cVar11 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_e1,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    uVar3 = CONCAT17(uStack_99,CONCAT43(uStack_9d,local_a0));
    uStack_ac._3_1_ = (undefined1)local_b0;
    uStack_a8._3_1_ = (undefined1)uVar5;
    uStack_a8 = CONCAT13(uStack_a8._3_1_,(int3)((uint)local_b0 >> 8));
    uStack_a4._3_1_ = (undefined1)uVar6;
    uStack_a4 = CONCAT13(uStack_a4._3_1_,(int3)((uint)uVar5 >> 8));
    local_a0 = (undefined3)((uint)uVar6 >> 8);
    uStack_9d = uVar7;
    uStack_99 = (undefined1)uVar8;
    uStack_98 = (undefined7)((ulonglong)uVar3 >> 8);
    FUN_1400827b6(&local_90);
    lStack_c0 = CONCAT71(uStack_98,uStack_99);
    local_d8 = CONCAT31((int3)local_b0,3);
    iStack_d4._1_3_ = (undefined3)uStack_ac;
    iStack_d4 = CONCAT31(iStack_d4._1_3_,(char)((uint)local_b0 >> 0x18));
    iStack_d0._1_3_ = (undefined3)uStack_a8;
    iStack_d0 = CONCAT31(iStack_d0._1_3_,(char)((uint)uStack_ac >> 0x18));
    iStack_cc._1_3_ = (undefined3)uStack_a4;
    iStack_cc = CONCAT31(iStack_cc._1_3_,(char)((uint)uStack_a8 >> 0x18));
    local_c8 = uStack_a4._3_1_;
    uStack_c7 = (undefined7)(CONCAT44(uStack_9d,CONCAT31(local_a0,uStack_a4._3_1_)) >> 8);
  }
  local_e0 = (undefined4 *)0x1;
LAB_140246741:
  FUN_14009f6b9(param_1,uVar1,&local_e0,param_1 + 0x168,
                CONCAT44(uVar14,*(undefined4 *)(param_1 + 0x188)),*(undefined4 *)(param_1 + 0x18c));
  return;
}


