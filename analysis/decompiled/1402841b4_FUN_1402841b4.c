// FUN_1402841b4 @ 1402841b4 size=1013

void FUN_1402841b4(longlong param_1)

{
  undefined1 uVar1;
  code *pcVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined3 uVar7;
  longlong lVar8;
  longlong *plVar9;
  char cVar10;
  char *pcVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong **pplVar14;
  undefined1 *puVar15;
  char *pcVar16;
  undefined8 in_stack_fffffffffffff958;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined1 local_689;
  longlong local_688;
  undefined8 local_680;
  longlong *local_678;
  undefined4 local_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined1 uStack_660;
  undefined7 uStack_65f;
  longlong lStack_658;
  undefined4 local_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined3 local_640;
  undefined4 uStack_63d;
  undefined1 uStack_639;
  undefined7 uStack_638;
  longlong local_630;
  char *pcStack_628;
  longlong local_620;
  char *pcStack_618;
  longlong local_610;
  undefined4 local_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined8 local_5e8;
  longlong *local_5e0;
  longlong local_5d8;
  char *pcStack_5d0;
  longlong local_5c8;
  char *pcStack_5c0;
  undefined4 *local_5b8;
  undefined8 local_5b0;
  undefined1 local_4e8;
  undefined8 local_4e0;
  undefined4 local_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined8 local_4c8;
  longlong lStack_4c0;
  undefined1 local_3e8 [360];
  undefined1 local_280 [24];
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  char local_258 [536];
  
  uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffff958 >> 0x20);
  FUN_140469a10(local_258,param_1,0x200);
  FUN_140469a10(local_3e8,param_1 + 0x200,400);
  local_5e8 = *(undefined8 *)(param_1 + 0x3a0);
  local_5b8 = &local_5f8;
  local_5f8 = *(undefined4 *)(param_1 + 0x390);
  uStack_5f4 = *(undefined4 *)(param_1 + 0x394);
  uStack_5f0 = *(undefined4 *)(param_1 + 0x398);
  uStack_5ec = *(undefined4 *)(param_1 + 0x39c);
  local_5b0 = 0;
  local_5e0 = (longlong *)0x1404f4865;
  local_5d8 = 0xb;
  pcStack_5d0 = s_m_1404f6f6c;
  local_5c8 = 5;
  pcStack_5c0 = local_258;
  FUN_14028f1ae(&local_630);
  if ((char)local_630 != -1) {
    pplVar14 = &local_5e0;
    local_5c8 = local_620;
    pcStack_5c0 = pcStack_618;
    local_5d8 = local_630;
    pcStack_5d0 = pcStack_628;
    puVar15 = local_280;
    local_5e0 = (longlong *)0x1;
    uVar17 = CONCAT44(uVar18,local_260);
    goto LAB_140284539;
  }
  FUN_140193de0(&local_5e0,pcStack_628 + 0x18);
  lVar8 = local_5d8;
  uVar12 = CONCAT71((int7)((ulonglong)local_258 >> 8),pcStack_5d0._0_1_);
  uVar1 = *(undefined1 *)(local_5d8 + 0x100);
  if (*(longlong *)(local_5d8 + 8) == -1) {
    local_4e0 = 0xffffffffffffffff;
  }
  else {
    FUN_1401f2349(&local_4e0,local_5d8 + 8);
  }
  FUN_1400246e3(lVar8,uVar12 & 0xffffffff);
  FUN_140469a10(&local_5e0,&local_4e0,0xf8);
  plVar9 = local_5e0;
  uVar17 = *(undefined8 *)(param_1 + 0x380);
  local_4e8 = uVar1;
  if (local_5e0 == (longlong *)0xfffffffffffffffe) {
    uStack_660 = (undefined1)local_4c8;
    uStack_65f = (undefined7)((ulonglong)local_4c8 >> 8);
    lStack_658 = lStack_4c0;
    local_670 = local_4d8;
    uStack_66c = uStack_4d4;
    uStack_668 = uStack_4d0;
    uStack_664 = uStack_4cc;
    local_678 = (longlong *)0x1;
    local_268 = uVar17;
  }
  else {
    pcStack_628 = (char *)FUN_140361f10(0,0x80);
    if (pcStack_628 == (char *)0x0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_630 = 0x80;
    local_620 = 0;
    local_678 = &local_630;
    pcVar11 = (char *)FUN_1401f4349(&local_5e0);
    lVar8 = local_630;
    local_680 = uVar17;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = pcStack_628;
      if (local_630 == -1) goto LAB_1402843f6;
      local_688 = local_620;
      lVar13 = -1;
      bVar3 = true;
      pcVar11 = (char *)0x0;
      pcVar16 = pcStack_628;
    }
    else {
      FUN_1400011d8(local_630,pcStack_628,1,1);
LAB_1402843f6:
      lVar13 = -0x7ffffffffffffffb;
      bVar3 = false;
      pcVar16 = pcVar11;
    }
    if (plVar9 != (longlong *)0xffffffffffffffff) {
      FUN_1401f2555(&local_5e0);
    }
    if (bVar3) {
      local_670 = SUB84(pcVar11,0);
      uStack_66c = (undefined4)((ulonglong)pcVar11 >> 0x20);
      uStack_668 = (undefined4)lVar8;
      uStack_664 = (undefined4)((ulonglong)lVar8 >> 0x20);
      uStack_660 = SUB81(pcVar16,0);
      uStack_65f = (undefined7)((ulonglong)pcVar16 >> 8);
      lStack_658 = local_688;
      local_678 = (longlong *)0x0;
    }
    else {
      local_620 = lVar8;
      local_610 = local_688;
      local_678 = (longlong *)&local_650;
      local_650 = 0;
      uStack_64c = 0;
      uStack_648 = 1;
      uStack_644 = 0;
      local_640 = 0;
      uStack_63d = 0;
      uStack_639 = 0;
      uStack_668 = 0x60000020;
      uStack_664 = 0;
      local_670 = 0x40542088;
      uStack_66c = 1;
      local_630 = lVar13;
      pcStack_628 = pcVar11;
      pcStack_618 = pcVar16;
      cVar10 = FUN_1403be485();
      uVar7 = local_640;
      uVar6 = uStack_644;
      uVar5 = uStack_648;
      uVar4 = uStack_64c;
      if (cVar10 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_689,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar17 = CONCAT17(uStack_639,CONCAT43(uStack_63d,local_640));
      uStack_64c._3_1_ = (undefined1)local_650;
      uStack_648._3_1_ = (undefined1)uVar4;
      uStack_648 = CONCAT13(uStack_648._3_1_,(int3)((uint)local_650 >> 8));
      uStack_644._3_1_ = (undefined1)uVar5;
      uStack_644 = CONCAT13(uStack_644._3_1_,(int3)((uint)uVar4 >> 8));
      local_640 = (undefined3)((uint)uVar5 >> 8);
      uStack_63d = uVar6;
      uStack_639 = (undefined1)uVar7;
      uStack_638 = (undefined7)((ulonglong)uVar17 >> 8);
      FUN_1400827b6(&local_630);
      lStack_658 = CONCAT71(uStack_638,uStack_639);
      local_670 = CONCAT31((int3)local_650,3);
      uStack_66c._1_3_ = (undefined3)uStack_64c;
      uStack_66c = CONCAT31(uStack_66c._1_3_,(char)((uint)local_650 >> 0x18));
      uStack_668._1_3_ = (undefined3)uStack_648;
      uStack_668 = CONCAT31(uStack_668._1_3_,(char)((uint)uStack_64c >> 0x18));
      uStack_664._1_3_ = (undefined3)uStack_644;
      uStack_664 = CONCAT31(uStack_664._1_3_,(char)((uint)uStack_648 >> 0x18));
      uStack_660 = uStack_644._3_1_;
      uStack_65f = (undefined7)(CONCAT44(uStack_63d,CONCAT31(local_640,uStack_644._3_1_)) >> 8);
      local_678 = (longlong *)0x1;
    }
    local_268 = local_680;
  }
  puVar15 = (undefined1 *)(param_1 + 0x368);
  local_25c = *(undefined4 *)(param_1 + 0x38c);
  uVar17 = CONCAT44(uVar18,*(undefined4 *)(param_1 + 0x388));
  pplVar14 = &local_678;
LAB_140284539:
  FUN_14009f6b9(param_1 + 0x200,local_268,pplVar14,puVar15,uVar17,local_25c);
  FUN_1400855b0(&local_5f8);
  FUN_140085521(local_258);
  return;
}


