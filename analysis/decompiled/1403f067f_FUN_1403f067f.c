// FUN_1403f067f @ 1403f067f size=1616

undefined8 FUN_1403f067f(longlong *param_1,int *param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  longlong *plVar2;
  ulonglong uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  code *pcVar6;
  char cVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  byte bVar16;
  uint uVar17;
  ushort uVar18;
  longlong *plVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;
  bool bVar23;
  byte bVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  longlong local_d8;
  ulonglong uStack_d0;
  undefined8 local_c8 [3];
  char local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [16];
  int local_88 [2];
  char *local_80;
  ulonglong local_78;
  longlong *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_48;
  
  lVar21 = *param_1;
  if (*(longlong *)(lVar21 + 0x3f8) == *(longlong *)(lVar21 + 1000)) {
    return 0;
  }
  plVar2 = (longlong *)param_3[6];
  if (plVar2 == (longlong *)0x0) {
    FUN_14046c120("assertion failed: thread_mgmt_state.shutdown_tx.is_some()",0x39,
                  &PTR_s____cargo_registry_src_index_crat_140568e80);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  LOCK();
  lVar9 = *plVar2;
  *plVar2 = *plVar2 + 1;
  UNLOCK();
  if (*plVar2 == 0 || SCARRY8(lVar9,1) != *plVar2 < 0) goto LAB_1403f0ccd;
  uVar3 = param_3[10];
  local_60 = 0xffffffffffffffff;
  local_70 = (longlong *)0x0;
  local_48 = 0;
  (**(code **)(*(longlong *)(lVar21 + 0x3c0) + 0x28))
            (local_88,*(longlong *)(lVar21 + 0x3b8) +
                      (*(longlong *)(*(longlong *)(lVar21 + 0x3c0) + 0x10) - 1U & 0xfffffffffffffff0
                      ) + 0x10);
  uVar25 = FUN_1403649d0(&local_d8,&local_70,local_88);
  if (*(int *)(lVar21 + 0x398) == 1) {
    uStack_d0 = *(ulonglong *)(lVar21 + 0x3a0);
    local_d8 = 1;
  }
  if (*param_2 == 1) {
    plVar19 = *(longlong **)(param_2 + 2);
    LOCK();
    lVar9 = *plVar19;
    *plVar19 = *plVar19 + 1;
    UNLOCK();
    uVar8 = 1;
    if (*plVar19 == 0 || SCARRY8(lVar9,1) != *plVar19 < 0) goto LAB_1403f0ccd;
  }
  else {
    plVar19 = *(longlong **)(param_2 + 2);
    LOCK();
    lVar9 = *plVar19;
    *plVar19 = *plVar19 + 1;
    UNLOCK();
    if (*plVar19 == 0 || SCARRY8(lVar9,1) != *plVar19 < 0) goto LAB_1403f0ccd;
    uVar8 = 0;
  }
  if ((char)local_d8 == '\0') {
    if (DAT_1405cbc08 == 0) {
      uVar25 = FUN_140362230(&local_70,
                             "RUST_MIN_STACK~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.54.1\\src\\runtime\\context\\current.rs"
                             ,0xe);
      plVar10 = local_70;
      if (local_70 == (longlong *)0xffffffffffffffff) {
        uVar14 = 0x200000;
      }
      else {
        FUN_140014410(local_88,local_68,local_60);
        if ((local_88[0] == 1) || (local_78 == 0)) {
LAB_1403f08e0:
          uVar14 = 0x200000;
        }
        else {
          if (local_78 == 1) {
            cVar7 = *local_80;
            if ((cVar7 == '+') || (cVar7 == '-')) goto LAB_1403f08e0;
          }
          else {
            cVar7 = *local_80;
          }
          uVar20 = (ulonglong)(cVar7 == '+');
          if (0x10 < local_78 - uVar20) {
            uVar14 = 0;
            lVar9 = 0;
            while( true ) {
              if (lVar9 == local_78 + -uVar20) goto LAB_1403f08e5;
              auVar26._8_8_ = 0;
              auVar26._0_8_ = uVar14;
              uVar15 = SUB168(auVar26 * ZEXT816(10),0);
              if (SUB168(auVar26 * ZEXT816(10),8) != 0) break;
              uVar17 = (byte)local_80[lVar9 + uVar20] - 0x30;
              uVar14 = uVar15 + uVar17;
              if ((9 < uVar17) || (lVar9 = lVar9 + 1, CARRY8(uVar15,(ulonglong)uVar17))) break;
            }
            goto LAB_1403f08e0;
          }
          if (local_78 == uVar20) {
            uVar14 = 0;
          }
          else {
            uVar14 = 0;
            lVar9 = 0;
            do {
              if (9 < (byte)local_80[lVar9 + uVar20] - 0x30) goto LAB_1403f08e0;
              uVar14 = (ulonglong)((byte)local_80[lVar9 + uVar20] - 0x30) + uVar14 * 10;
              lVar9 = lVar9 + 1;
            } while (lVar9 != local_78 + -uVar20);
          }
        }
LAB_1403f08e5:
        uVar25 = FUN_1400011d8(plVar10,local_68,1);
      }
      DAT_1405cbc08 = uVar14 + 1;
    }
    else {
      uVar14 = DAT_1405cbc08 - 1;
    }
  }
  else {
    uVar14 = uStack_d0;
  }
  lVar9 = DAT_1405c9a48;
  do {
    if (lVar9 == -1) {
      FUN_14047e7d0(uVar25,local_c8);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    LOCK();
    bVar23 = lVar9 == DAT_1405c9a48;
    if (bVar23) {
      DAT_1405c9a48 = lVar9 + 1;
    }
    else {
      lVar9 = DAT_1405c9a48;
    }
    UNLOCK();
  } while (!bVar23);
  plVar10 = (longlong *)FUN_140365340();
  local_70 = plVar10;
  if (local_b0 == '\0') {
    FUN_140375780(&local_a8,&local_70);
  }
  else {
    local_a8 = 0;
    uStack_a0 = 8;
    local_98 = (undefined1  [16])0x0;
  }
  plVar11 = (longlong *)FUN_140361f10(0,0x30);
  if (plVar11 == (longlong *)0x0) {
    uVar25 = 0x30;
  }
  else {
    *plVar11 = 1;
    plVar11[1] = 1;
    *(undefined1 (*) [16])(plVar11 + 2) = (undefined1  [16])0x0;
    LOCK();
    lVar9 = *plVar11;
    *plVar11 = *plVar11 + 1;
    UNLOCK();
    if (*plVar11 == 0 || SCARRY8(lVar9,1) != *plVar11 < 0) {
LAB_1403f0ccd:
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    puVar12 = (undefined8 *)FUN_140361f10(0,0x48);
    if (puVar12 == (undefined8 *)0x0) {
      uVar25 = 0x48;
    }
    else {
      *puVar12 = uVar8;
      puVar12[1] = plVar19;
      puVar12[2] = plVar2;
      puVar12[3] = uVar3;
      puVar12[4] = local_a8;
      puVar12[5] = uStack_a0;
      puVar12[6] = local_98._0_8_;
      puVar12[7] = local_98._8_8_;
      puVar12[8] = plVar11;
      LOCK();
      lVar9 = *plVar10;
      *plVar10 = *plVar10 + 1;
      UNLOCK();
      if (*plVar10 == 0 || SCARRY8(lVar9,1) != *plVar10 < 0) goto LAB_1403f0ccd;
      puVar13 = (undefined8 *)FUN_140361f10(0,0x18);
      if (puVar13 != (undefined8 *)0x0) {
        *puVar13 = plVar10;
        puVar13[1] = puVar12;
        puVar13[2] = &PTR_FUN_140568700;
        uVar14 = FUN_140364a40(uVar14);
        if ((uVar14 & 1) != 0) {
          LOCK();
          *plVar11 = *plVar11 + -1;
          UNLOCK();
          if (*plVar11 == 0) {
            FUN_140375e70(plVar11);
          }
          LOCK();
          *plVar10 = *plVar10 + -1;
          UNLOCK();
          if (*plVar10 == 0) {
            FUN_140362120(plVar10);
          }
          uVar17 = (uint)puVar13 & 3;
          switch(uVar17) {
          case 0:
            cVar7 = *(char *)(puVar13 + 2);
            break;
          case 1:
            cVar7 = *(char *)((longlong)puVar13 + 0x1f);
            break;
          case 2:
            cVar7 = (**(code **)(PTR_PTR_1405c96e8 + 8))((ulonglong)puVar13 >> 0x20);
            break;
          case 3:
            cVar7 = (char)((ulonglong)puVar13 >> 0x20);
          }
          if (cVar7 != '\r') {
            return 1;
          }
          if (*(ulonglong *)(lVar21 + 0x3f8) <= *(ulonglong *)(lVar21 + 0x3f0)) {
            return 1;
          }
          if (uVar17 - 2 < 2) {
            return 0;
          }
          if (((ulonglong)puVar13 & 3) == 0) {
            return 0;
          }
          (**(code **)((longlong)puVar13 + 0x17))((longlong)puVar13 + -1);
          return 0;
        }
        LOCK();
        *(longlong *)(lVar21 + 0x3f8) = *(longlong *)(lVar21 + 0x3f8) + 1;
        UNLOCK();
        param_3[10] = uVar3 + 1;
        uVar25 = param_3[4];
        uVar14 = param_3[5];
        uVar20 = uVar3;
        uVar15 = FUN_1403f0d09(uVar25,uVar14);
        if (param_3[2] == 0) {
          FUN_140488b79(param_3,uVar25);
          uVar20 = uVar14;
        }
        pauVar4 = (undefined1 (*) [16])*param_3;
        uVar14 = param_3[1];
        bVar16 = (byte)(uVar15 >> 0x38);
        bVar24 = bVar16 >> 1;
        auVar26 = ZEXT216(CONCAT11(bVar24,bVar24));
        auVar26 = pshuflw(auVar26,auVar26,0);
        bVar23 = false;
        lVar21 = 0;
        do {
          uVar15 = uVar15 & uVar14;
          auVar1 = *(undefined1 (*) [16])(*pauVar4 + uVar15);
          auVar28[0] = -(auVar1[0] == auVar26[0]);
          auVar28[1] = -(auVar1[1] == auVar26[1]);
          auVar28[2] = -(auVar1[2] == auVar26[2]);
          auVar28[3] = -(auVar1[3] == auVar26[3]);
          auVar28[4] = -(auVar1[4] == auVar26[4]);
          auVar28[5] = -(auVar1[5] == auVar26[5]);
          auVar28[6] = -(auVar1[6] == auVar26[6]);
          auVar28[7] = -(auVar1[7] == auVar26[7]);
          auVar28[8] = -(auVar1[8] == auVar26[0]);
          auVar28[9] = -(auVar1[9] == auVar26[1]);
          auVar28[10] = -(auVar1[10] == auVar26[2]);
          auVar28[0xb] = -(auVar1[0xb] == auVar26[3]);
          auVar28[0xc] = -(auVar1[0xc] == auVar26[4]);
          auVar28[0xd] = -(auVar1[0xd] == auVar26[5]);
          bVar24 = auVar1[0xf];
          auVar28[0xe] = -(auVar1[0xe] == auVar26[6]);
          auVar28[0xf] = -(bVar24 == auVar26[7]);
          uVar18 = (ushort)(SUB161(auVar28 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar28[0xf] >> 7) << 0xf;
          uVar17 = (uint)uVar18;
          while (uVar18 != 0) {
            uVar5 = 0;
            if (uVar17 != 0) {
              for (; (uVar17 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
              }
            }
            uVar22 = uVar5 + uVar15 & uVar14;
            if (uVar3 == *(ulonglong *)pauVar4[uVar22 * -2 + -2]) {
              local_c8[0] = *(undefined8 *)(pauVar4[uVar22 * -2 + -1] + 8);
              local_d8 = *(longlong *)(pauVar4[uVar22 * -2 + -2] + 8);
              uStack_d0 = *(ulonglong *)pauVar4[uVar22 * -2 + -1];
              *(longlong **)(pauVar4[uVar22 * -2 + -2] + 8) = plVar10;
              *(longlong **)pauVar4[uVar22 * -2 + -1] = plVar11;
              *(undefined8 **)(pauVar4[uVar22 * -2 + -1] + 8) = puVar13;
              if (local_d8 == 0) {
                return 0;
              }
              FUN_1403f0ccf(&local_d8);
              return 0;
            }
            uVar18 = (ushort)(uVar17 - 1) & (ushort)uVar17;
            uVar17 = CONCAT22((short)(uVar17 - 1 >> 0x10),uVar18);
          }
          if (bVar23) {
LAB_1403f0b39:
            auVar27[0] = -(auVar1[0] == -1);
            auVar27[1] = -(auVar1[1] == -1);
            auVar27[2] = -(auVar1[2] == -1);
            auVar27[3] = -(auVar1[3] == -1);
            auVar27[4] = -(auVar1[4] == -1);
            auVar27[5] = -(auVar1[5] == -1);
            auVar27[6] = -(auVar1[6] == -1);
            auVar27[7] = -(auVar1[7] == 0xff);
            auVar27[8] = -(auVar1[8] == -1);
            auVar27[9] = -(auVar1[9] == -1);
            auVar27[10] = -(auVar1[10] == -1);
            auVar27[0xb] = -(auVar1[0xb] == -1);
            auVar27[0xc] = -(auVar1[0xc] == -1);
            auVar27[0xd] = -(auVar1[0xd] == -1);
            auVar27[0xe] = -(auVar1[0xe] == -1);
            auVar27[0xf] = -(bVar24 == 0xff);
            if ((((((((((((((((SUB161(auVar27 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar27 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar27 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar27 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar27 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar27 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar27 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar27 >> 0x3f,0) & 1) != 0) || (SUB161(auVar27 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar27 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar27 >> 0x57,0) & 1) != 0) || (SUB161(auVar27 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar27 >> 0x67,0) & 1) != 0) || (SUB161(auVar27 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar27 >> 0x77,0) & 1) != 0) || auVar27[0xf] < '\0') {
              bVar24 = (*pauVar4)[uVar20];
              if (-1 < (char)bVar24) {
                auVar26 = *pauVar4;
                uVar18 = (ushort)(SUB161(auVar26 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar26[0xf] >> 7) << 0xf;
                uVar17 = 0;
                if (uVar18 != 0) {
                  for (; (uVar18 >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
                  }
                }
                uVar20 = (ulonglong)uVar17;
                bVar24 = (*pauVar4)[uVar20];
              }
              param_3[2] = param_3[2] - (ulonglong)(bVar24 & 1);
              bVar16 = bVar16 >> 1;
              (*pauVar4)[uVar20] = bVar16;
              pauVar4[1][uVar20 - 0x10 & uVar14] = bVar16;
              param_3[3] = param_3[3] + 1;
              *(ulonglong *)pauVar4[uVar20 * -2 + -2] = uVar3;
              *(longlong **)(pauVar4[uVar20 * -2 + -2] + 8) = plVar10;
              *(longlong **)pauVar4[uVar20 * -2 + -1] = plVar11;
              *(undefined8 **)(pauVar4[uVar20 * -2 + -1] + 8) = puVar13;
              return 0;
            }
            bVar23 = true;
          }
          else {
            uVar18 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
                     (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar24 >> 7) << 0xf;
            if (uVar18 != 0) {
              uVar17 = 0;
              if (uVar18 != 0) {
                for (; (uVar18 >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
                }
              }
              uVar20 = uVar17 + uVar15 & uVar14;
              goto LAB_1403f0b39;
            }
            bVar23 = false;
            uVar20 = 0;
          }
          uVar15 = uVar15 + lVar21 + 0x10;
          lVar21 = lVar21 + 0x10;
        } while( true );
      }
      uVar25 = 0x18;
    }
  }
  FUN_14046a644(8,uVar25);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


