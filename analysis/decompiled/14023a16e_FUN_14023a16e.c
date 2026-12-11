// FUN_14023a16e @ 14023a16e size=617

void FUN_14023a16e(longlong param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined3 uVar12;
  char cVar13;
  longlong lVar14;
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar15;
  undefined1 local_d9;
  undefined4 *local_d8;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined1 uStack_c0;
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
  undefined8 local_90;
  undefined8 local_88;
  
  uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x180);
  if (*param_2 == 1) {
    iStack_d0 = param_2[2];
    iStack_cc = param_2[3];
    iStack_c8 = param_2[4];
    iStack_c4 = param_2[5];
    uStack_b8 = *(undefined8 *)(param_2 + 8);
    uStack_c0 = (undefined1)*(undefined8 *)(param_2 + 6);
    uStack_bf = (undefined7)((ulonglong)*(undefined8 *)(param_2 + 6) >> 8);
  }
  else {
    iVar1 = param_2[2];
    uVar3 = *(undefined8 *)(param_2 + 4);
    uVar4 = *(undefined8 *)(param_2 + 6);
    uVar5 = *(undefined8 *)(param_2 + 8);
    lVar14 = FUN_140361f10(0,0x80);
    if (lVar14 == 0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    local_d8 = (undefined4 *)0x80;
    iStack_d0 = (int)lVar14;
    iStack_cc = (int)((ulonglong)lVar14 >> 0x20);
    iStack_c8 = 0;
    iStack_c4 = 0;
    FUN_14004d488(&local_d8,"[","KeyPurposeId(");
    lVar14 = FUN_14004888d(iVar1,&local_90);
    FUN_14004d488(&local_d8,(longlong)&local_90 + lVar14,(longlong)&local_88 + 2);
    FUN_14004d488(&local_d8,&DAT_140566f3f,&DAT_140566f40);
    FUN_14017dccc(&local_d8,uVar4,uVar5);
    FUN_14004d488(&local_d8,"]",
                  ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
    iVar1 = iStack_d0;
    puVar8 = local_d8;
    uVar5 = CONCAT44(iStack_cc,iStack_d0);
    if (local_d8 != (undefined4 *)0xffffffffffffffff) {
      uVar7 = CONCAT44(iStack_c4,iStack_c8);
      FUN_1400011d8(uVar3,uVar4,1,1);
      iStack_c8 = (int)puVar8;
      iStack_c4 = (int)((ulonglong)puVar8 >> 0x20);
      uStack_c0 = (undefined1)iVar1;
      uStack_bf = (undefined7)((ulonglong)uVar5 >> 8);
      local_d8 = (undefined4 *)0x0;
      iStack_d0 = 0;
      iStack_cc = 0;
      uStack_b8 = uVar7;
      goto LAB_14023a35b;
    }
    FUN_1400011d8(uVar3,uVar4,1,1);
    local_90 = 0x8000000000000005;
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
    local_88 = uVar5;
    cVar13 = FUN_1403be485();
    uVar12 = local_a0;
    uVar11 = uStack_a4;
    uVar10 = uStack_a8;
    uVar9 = uStack_ac;
    if (cVar13 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d9,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    uVar3 = CONCAT17(uStack_99,CONCAT43(uStack_9d,local_a0));
    uStack_ac._3_1_ = (undefined1)local_b0;
    uStack_a8._3_1_ = (undefined1)uVar9;
    uStack_a8 = CONCAT13(uStack_a8._3_1_,(int3)((uint)local_b0 >> 8));
    uStack_a4._3_1_ = (undefined1)uVar10;
    uStack_a4 = CONCAT13(uStack_a4._3_1_,(int3)((uint)uVar9 >> 8));
    local_a0 = (undefined3)((uint)uVar10 >> 8);
    uStack_9d = uVar11;
    uStack_99 = (undefined1)uVar12;
    uStack_98 = (undefined7)((ulonglong)uVar3 >> 8);
    FUN_1400827b6(&local_90);
    uStack_b8 = CONCAT71(uStack_98,uStack_99);
    iStack_d0 = CONCAT31((int3)local_b0,3);
    iStack_cc._1_3_ = (undefined3)uStack_ac;
    iStack_cc = CONCAT31(iStack_cc._1_3_,(char)((uint)local_b0 >> 0x18));
    iStack_c8._1_3_ = (undefined3)uStack_a8;
    iStack_c8 = CONCAT31(iStack_c8._1_3_,(char)((uint)uStack_ac >> 0x18));
    iStack_c4._1_3_ = (undefined3)uStack_a4;
    iStack_c4 = CONCAT31(iStack_c4._1_3_,(char)((uint)uStack_a8 >> 0x18));
    uStack_c0 = uStack_a4._3_1_;
    uStack_bf = (undefined7)(CONCAT44(uStack_9d,CONCAT31(local_a0,uStack_a4._3_1_)) >> 8);
  }
  local_d8 = (undefined4 *)0x1;
LAB_14023a35b:
  FUN_14009f6b9(param_1,uVar2,&local_d8,param_1 + 0x168,
                CONCAT44(uVar15,*(undefined4 *)(param_1 + 0x188)),*(undefined4 *)(param_1 + 0x18c));
  return;
}


