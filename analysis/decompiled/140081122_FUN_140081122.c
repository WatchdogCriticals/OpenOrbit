// FUN_140081122 @ 140081122 size=1281

void FUN_140081122(undefined8 *param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  longlong *plVar5;
  int iVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  uint uVar14;
  longlong lVar15;
  undefined1 (*pauVar16) [16];
  ushort uVar17;
  uint uVar18;
  longlong lVar19;
  ulonglong uVar20;
  undefined1 (*pauVar21) [16];
  ulonglong uVar22;
  undefined8 *puVar23;
  ulonglong local_180;
  undefined2 local_160;
  undefined1 uStack_15e;
  undefined1 uStack_15d;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined1 (*local_148) [16];
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  
  lVar15 = *(longlong *)(param_2 + 0xa0) + 0x10;
  FUN_140193de0(&local_f0);
  uVar10 = (undefined1)uStack_e0;
  if (local_f0 == 1) {
    local_148 = (undefined1 (*) [16])CONCAT44(uStack_e4,uStack_e8);
    uStack_140 = CONCAT71(uStack_140._1_7_,(undefined1)uStack_e0);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_148,&PTR_LAB_14053ea28,
                  &PTR_s____cargo_registry_src_index_crat_14053fe20);
LAB_140081621:
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  lVar8 = CONCAT44(uStack_e4,uStack_e8);
  uVar12 = FUN_1400490af();
  uVar20 = CONCAT44(uStack_e0._4_4_,(undefined4)uStack_e0);
  local_148 = *(undefined1 (**) [16])(lVar8 + 8);
  uStack_140 = *(undefined8 *)(lVar8 + 0x10);
  local_138 = *(undefined4 *)(lVar8 + 0x18);
  uStack_134 = *(undefined4 *)(lVar8 + 0x1c);
  uStack_130 = *(undefined4 *)(lVar8 + 0x20);
  uStack_12c = *(undefined4 *)(lVar8 + 0x24);
  local_180 = *(ulonglong *)(lVar8 + 0x20);
  local_128 = *(undefined4 *)(lVar8 + 0x28);
  uStack_124 = *(undefined4 *)(lVar8 + 0x2c);
  uStack_120 = *(undefined4 *)(lVar8 + 0x30);
  uStack_11c = *(undefined4 *)(lVar8 + 0x34);
  *(undefined1 **)(lVar8 + 8) = &DAT_140576b30;
  *(undefined8 *)(lVar8 + 0x10) = 0;
  *(undefined8 *)(lVar8 + 0x18) = 0;
  *(undefined8 *)(lVar8 + 0x20) = 0;
  *(undefined8 *)(lVar8 + 0x28) = uVar12;
  *(longlong *)(lVar8 + 0x30) = lVar15;
  puVar23 = (undefined8 *)&DAT_00000004;
  if (local_180 == 0) {
    local_180 = 0;
    uVar22 = 0;
  }
  else {
    auVar1 = *local_148;
    uVar17 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar1[0xf] >> 7) << 0xf
    ;
    pauVar21 = local_148;
    pauVar16 = local_148;
    while( true ) {
      pauVar16 = pauVar16 + 1;
      uVar18 = uVar17 ^ 0xffff;
      if (uVar17 != 0xffff) break;
      auVar1 = *pauVar16;
      pauVar21 = pauVar21 + -0x20;
      uVar17 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar1[0xf] >> 7) << 0xf;
    }
    iVar6 = 0;
    if (uVar18 != 0) {
      for (; (uVar18 >> iVar6 & 1) == 0; iVar6 = iVar6 + 1) {
      }
    }
    uVar14 = iVar6 << 5;
    cVar2 = *(char *)((longlong)pauVar21 + (-8 - (ulonglong)uVar14));
    if (cVar2 == -1) {
      local_180 = 0;
      uVar22 = 0;
    }
    else {
      uVar12 = *(undefined8 *)((longlong)pauVar21 + (-0x10 - (ulonglong)uVar14));
      uVar3 = *(undefined1 *)((longlong)pauVar21 + (-5 - (ulonglong)uVar14));
      uVar4 = *(undefined2 *)((longlong)pauVar21 + (-7 - (ulonglong)uVar14));
      uVar20 = 0xffffffffffffffff;
      if (local_180 != 0) {
        uVar20 = local_180;
      }
      puVar23 = (undefined8 *)&DAT_00000004;
      uVar22 = 4;
      if (4 < uVar20) {
        uVar22 = uVar20;
      }
      lVar15 = uVar22 * 0xc;
      if (0xaaaaaaaaaaaaaaa < uVar20) {
        uVar12 = 0;
LAB_14008127b:
        FUN_14046a627(uVar12,lVar15);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      if (lVar15 == 0) {
        uVar22 = 0;
      }
      else {
        puVar23 = (undefined8 *)FUN_140361f10(0,lVar15);
        if (puVar23 == (undefined8 *)0x0) {
          uVar12 = 4;
          goto LAB_14008127b;
        }
      }
      *puVar23 = uVar12;
      *(char *)(puVar23 + 1) = cVar2;
      *(undefined2 *)((longlong)puVar23 + 9) = uVar4;
      *(undefined1 *)((longlong)puVar23 + 0xb) = uVar3;
      local_f0 = (int)uVar22;
      uStack_ec = (undefined4)(uVar22 >> 0x20);
      uStack_e8 = SUB84(puVar23,0);
      uStack_e4 = (undefined4)((ulonglong)puVar23 >> 0x20);
      uVar20 = 1;
      if (local_180 - 1 == 0) {
        local_180 = 1;
      }
      else {
        uVar18 = uVar18 - 1 & uVar18;
        uVar20 = 1;
        lVar15 = local_180 - 1;
        do {
          uVar17 = (ushort)uVar18;
          while (uVar17 == 0) {
            auVar1 = *pauVar16;
            pauVar21 = pauVar21 + -0x20;
            pauVar16 = pauVar16 + 1;
            uVar17 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                     (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
            uVar18 = (uint)uVar17;
          }
          iVar6 = 0;
          if (uVar18 != 0) {
            for (; (uVar18 >> iVar6 & 1) == 0; iVar6 = iVar6 + 1) {
            }
          }
          uVar14 = iVar6 << 5;
          cVar2 = *(char *)((longlong)pauVar21 + (-8 - (ulonglong)uVar14));
          uVar22 = CONCAT44(uStack_ec,local_f0);
          if (cVar2 == -1) {
            local_180 = uVar20;
            goto LAB_140081421;
          }
          lVar19 = lVar15 + -1;
          uVar12 = *(undefined8 *)((longlong)pauVar21 + (-0x10 - (ulonglong)uVar14));
          uStack_15e = *(undefined1 *)((longlong)pauVar21 + (-5 - (ulonglong)uVar14));
          local_160 = *(undefined2 *)((longlong)pauVar21 + (-7 - (ulonglong)uVar14));
          if (uVar20 == uVar22) {
            if (lVar15 == 0) {
              lVar15 = -1;
            }
            uStack_e0 = uVar20;
            FUN_14046c962(&local_f0,uVar20,lVar15,4,0xc);
            puVar23 = (undefined8 *)CONCAT44(uStack_e4,uStack_e8);
          }
          uVar18 = uVar18 - 1 & uVar18;
          *(undefined8 *)((longlong)puVar23 + uVar20 * 0xc) = uVar12;
          *(char *)((longlong)puVar23 + uVar20 * 0xc + 8) = cVar2;
          *(undefined2 *)((longlong)puVar23 + uVar20 * 0xc + 9) = local_160;
          *(undefined1 *)((longlong)puVar23 + uVar20 * 0xc + 0xb) = uStack_15e;
          uVar20 = uVar20 + 1;
          lVar15 = lVar19;
        } while (lVar19 != 0);
        uVar22 = CONCAT44(uStack_ec,local_f0);
LAB_140081421:
        puVar23 = (undefined8 *)CONCAT44(uStack_e4,uStack_e8);
      }
    }
  }
  uStack_e0 = uVar20;
  FUN_14010341b(&local_f0);
  uVar11 = uStack_d8;
  uVar20 = uStack_e0;
  uVar12 = CONCAT44(uStack_ec,local_f0);
  uVar9 = CONCAT44(uStack_e4,uStack_e8);
  plVar5 = *(longlong **)(param_2 + 0x98);
  LOCK();
  lVar15 = *plVar5;
  *plVar5 = *plVar5 + 1;
  UNLOCK();
  if (*plVar5 == 0 || SCARRY8(lVar15,1) != *plVar5 < 0) goto LAB_140081621;
  puVar13 = (undefined8 *)FUN_140361f10(0,0x30);
  if (puVar13 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x30);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  *puVar13 = uVar12;
  puVar13[1] = uVar9;
  puVar13[2] = uVar22;
  puVar13[3] = puVar23;
  puVar13[4] = local_180;
  puVar13[5] = plVar5;
  uStack_e8 = SUB84(puVar13,0);
  uStack_e4 = (undefined4)((ulonglong)puVar13 >> 0x20);
  uStack_e0._0_4_ = 0x404f1ed8;
  uStack_e0._4_4_ = 1;
  local_f0 = CONCAT31(local_f0._1_3_,0x1d);
  FUN_1403b46cb(&local_160,param_2);
  if (CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)) == -1) {
    FUN_14007eaa0(&local_f0,uVar20,uVar11);
    iVar6 = local_f0;
    if (local_f0 != -2) {
      uStack_118 = CONCAT44(uStack_e8,uStack_ec);
      uStack_108 = uStack_e0._4_4_;
      uStack_104 = (undefined4)uStack_d8;
      uStack_100 = uStack_d8._4_4_;
      uStack_110 = uStack_e4;
      local_10c = (undefined4)uStack_e0;
      FUN_14007f598(uVar20,uVar11);
      if (iVar6 == -1) {
        *param_1 = 0xffffffffffffffff;
      }
      else {
        uStack_ec = (undefined4)uStack_118;
        uStack_e8 = (undefined4)((ulonglong)uStack_118 >> 0x20);
        uStack_e4 = uStack_110;
        uStack_d8 = CONCAT44(uStack_100,uStack_104);
        uStack_e0._0_4_ = local_10c;
        uStack_e0._4_4_ = uStack_108;
        local_f0 = iVar6;
        FUN_1403c1fac();
      }
      goto LAB_140081533;
    }
    uVar12 = 0x800000000000002a;
  }
  else {
    param_1[3] = local_150;
    param_1[1] = CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
    param_1[2] = uStack_158;
    uVar12 = 0x8000000000000000;
  }
  *param_1 = uVar12;
  FUN_14007f598(uVar20,uVar11);
LAB_140081533:
  FUN_140081623(&local_148);
  FUN_1400246e3(lVar8,CONCAT71((int7)((ulonglong)uVar9 >> 8),uVar10) & 0xffffffff);
  return;
}


