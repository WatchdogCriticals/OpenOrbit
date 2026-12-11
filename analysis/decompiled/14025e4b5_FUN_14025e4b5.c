// FUN_14025e4b5 @ 14025e4b5 size=551

void FUN_14025e4b5(longlong param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined3 uVar9;
  longlong lVar10;
  longlong lVar11;
  char cVar12;
  longlong lVar13;
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar14;
  undefined1 local_d9;
  undefined4 *local_d8;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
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
  undefined8 local_80;
  
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  uVar1 = *(undefined8 *)(param_1 + 0x180);
  if (*param_2 == 1) {
    iStack_d0 = param_2[2];
    iStack_cc = param_2[3];
    iStack_c8 = param_2[4];
    iStack_c4 = param_2[5];
    uStack_b8 = *(undefined8 *)(param_2 + 8);
    local_c0 = (undefined1)*(undefined8 *)(param_2 + 6);
    uStack_bf = (undefined7)((ulonglong)*(undefined8 *)(param_2 + 6) >> 8);
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 2);
    uVar3 = *(undefined8 *)(param_2 + 4);
    uVar4 = *(undefined8 *)(param_2 + 6);
    local_88 = FUN_140361f10(0,0x80);
    if (local_88 == 0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    local_90 = 0x80;
    local_80 = 0;
    lVar13 = FUN_1403eb5da(uVar3,uVar4,&local_90);
    uStack_b8 = local_80;
    lVar11 = local_88;
    lVar10 = local_90;
    if (lVar13 == 0) {
      lVar13 = local_88;
      if (local_90 != -1) {
        FUN_1400011d8(uVar2,uVar3,1,1);
        iStack_c8 = (int)lVar10;
        iStack_c4 = (int)((ulonglong)lVar10 >> 0x20);
        local_c0 = (undefined1)lVar11;
        uStack_bf = (undefined7)((ulonglong)lVar11 >> 8);
        local_d8 = (undefined4 *)0x0;
        iStack_d0 = 0;
        iStack_cc = 0;
        goto LAB_14025e61b;
      }
    }
    else {
      FUN_1400011d8(local_90,local_88,1,1);
    }
    FUN_1400011d8(uVar2,uVar3,1,1);
    local_90 = -0x7ffffffffffffffb;
    local_d8 = &local_b0;
    local_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 1;
    uStack_a4 = 0;
    local_a0 = 0;
    uStack_9d = 0;
    uStack_99 = 0;
    iStack_c8 = 0x60000020;
    iStack_c4 = 0;
    iStack_d0 = 0x40542088;
    iStack_cc = 1;
    local_88 = lVar13;
    cVar12 = FUN_1403be485();
    uVar9 = local_a0;
    uVar8 = uStack_a4;
    uVar7 = uStack_a8;
    uVar6 = uStack_ac;
    if (cVar12 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d9,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    uVar2 = CONCAT17(uStack_99,CONCAT43(uStack_9d,local_a0));
    uStack_ac._3_1_ = (undefined1)local_b0;
    uStack_a8._3_1_ = (undefined1)uVar6;
    uStack_a8 = CONCAT13(uStack_a8._3_1_,(int3)((uint)local_b0 >> 8));
    uStack_a4._3_1_ = (undefined1)uVar7;
    uStack_a4 = CONCAT13(uStack_a4._3_1_,(int3)((uint)uVar6 >> 8));
    local_a0 = (undefined3)((uint)uVar7 >> 8);
    uStack_9d = uVar8;
    uStack_99 = (undefined1)uVar9;
    uStack_98 = (undefined7)((ulonglong)uVar2 >> 8);
    FUN_1400827b6(&local_90);
    uStack_b8 = CONCAT71(uStack_98,uStack_99);
    iStack_d0 = CONCAT31((int3)local_b0,3);
    iStack_cc._1_3_ = (undefined3)uStack_ac;
    iStack_cc = CONCAT31(iStack_cc._1_3_,(char)((uint)local_b0 >> 0x18));
    iStack_c8._1_3_ = (undefined3)uStack_a8;
    iStack_c8 = CONCAT31(iStack_c8._1_3_,(char)((uint)uStack_ac >> 0x18));
    iStack_c4._1_3_ = (undefined3)uStack_a4;
    iStack_c4 = CONCAT31(iStack_c4._1_3_,(char)((uint)uStack_a8 >> 0x18));
    local_c0 = uStack_a4._3_1_;
    uStack_bf = (undefined7)(CONCAT44(uStack_9d,CONCAT31(local_a0,uStack_a4._3_1_)) >> 8);
  }
  local_d8 = (undefined4 *)0x1;
LAB_14025e61b:
  FUN_14009f6b9(param_1,uVar1,&local_d8,param_1 + 0x168,
                CONCAT44(uVar14,*(undefined4 *)(param_1 + 0x188)),*(undefined4 *)(param_1 + 0x18c));
  return;
}


