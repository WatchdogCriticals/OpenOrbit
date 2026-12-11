// FUN_140191767 @ 140191767 size=477

longlong FUN_140191767(undefined4 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  ulonglong uVar4;
  byte bVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 unaff_RBP;
  undefined8 *puVar10;
  undefined4 *puVar11;
  longlong lVar12;
  bool bVar13;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  code *local_90;
  
  if (DAT_1405c9580 != 0) {
    FUN_140484cfe();
  }
  uVar4 = (ulonglong)(DAT_1405c9530 != 2);
  lVar7 = (&DAT_1405c9528)[uVar4 * 8];
  do {
    lVar8 = DAT_1405c9628;
    LOCK();
    lVar12 = DAT_1405c9628 + 1;
    UNLOCK();
    bVar13 = DAT_1405c9628 == 0;
    DAT_1405c9628 = lVar12;
  } while (bVar13);
  lVar12 = lVar7 + 0x2c8;
  if ((&DAT_1405c9520)[uVar4 * 8] != 0) {
    lVar12 = lVar7 + 0x3c0;
  }
  uVar6 = (ulonglong)(uint)((int)(&DAT_1405c9520)[uVar4 * 8] << 8);
  plVar2 = *(longlong **)(lVar7 + 0x210 + uVar6);
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    lVar1 = *plVar2;
    *plVar2 = *plVar2 + 1;
    UNLOCK();
    if (*plVar2 != 0 && SCARRY8(lVar1,1) == *plVar2 < 0) {
      unaff_RBP = *(undefined8 *)(lVar7 + 8 + (uVar6 | 0x210));
      LOCK();
      lVar7 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
      if (*plVar2 != 0 && SCARRY8(lVar7,1) == *plVar2 < 0) goto LAB_140191802;
    }
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
LAB_140191802:
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  puVar11 = (undefined4 *)((longlong)&local_98 + 4);
  for (lVar7 = 0x14; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar11 = *param_1;
    param_1 = param_1 + 1;
    puVar11 = puVar11 + 1;
  }
  uVar6 = FUN_140361f10(0,0x180);
  if (uVar6 == 0) {
    FUN_14046a644(0x80,0x100);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar9 = uVar6 & 0xffffffffffffff80;
  lVar7 = uVar9 + 0x80;
  *(ulonglong *)(uVar9 + 0x78) = uVar6;
  *(undefined8 *)(uVar9 + 0x80) = 0xcc;
  *(undefined8 *)(uVar9 + 0x88) = 0;
  *(undefined ***)(uVar9 + 0x90) = &PTR_FUN_1404e8400;
  *(undefined8 *)(uVar9 + 0x98) = 0;
  *(longlong **)(uVar9 + 0xa0) = plVar2;
  *(undefined8 *)(uVar9 + 0xa8) = unaff_RBP;
  *(longlong *)(uVar9 + 0xb0) = lVar8;
  *(undefined4 *)(uVar9 + 0xb8) = 0;
  puVar10 = &local_98;
  puVar11 = (undefined4 *)(uVar9 + 0xbc);
  for (lVar8 = 0x15; lVar8 != 0; lVar8 = lVar8 + -1) {
    *puVar11 = *(undefined4 *)puVar10;
    puVar10 = (undefined8 *)((longlong)puVar10 + 4);
    puVar11 = puVar11 + 1;
  }
  *(undefined4 *)(uVar9 + 0x120) = (undefined4)local_a8;
  *(undefined4 *)(uVar9 + 0x124) = local_a8._4_4_;
  *(undefined4 *)(uVar9 + 0x128) = uStack_a0;
  *(undefined4 *)(uVar9 + 300) = uStack_9c;
  *(undefined4 *)(uVar9 + 0x110) = (undefined4)local_b8;
  *(undefined4 *)(uVar9 + 0x114) = local_b8._4_4_;
  *(undefined4 *)(uVar9 + 0x118) = (undefined4)uStack_b0;
  *(undefined4 *)(uVar9 + 0x11c) = uStack_b0._4_4_;
  *(longlong **)(uVar9 + 0x130) = plVar2;
  *(undefined8 *)(uVar9 + 0x138) = unaff_RBP;
  lVar8 = lVar7;
  bVar5 = FUN_1403f0365(lVar12,lVar7,&DAT_1405c9520 + uVar4 * 8);
  if ((lVar8 != 0 & bVar5) == 1) {
    local_98 = &local_b8;
    local_90 = FUN_14001fa50;
    local_b8 = lVar8;
    FUN_14046bfb0(&DAT_14056852d,&local_98,&PTR_s_src_lyrics_rs_1404f7c10);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  return lVar7;
}


