// FUN_14007b8b7 @ 14007b8b7 size=1282

void FUN_14007b8b7(undefined8 param_1,code *param_2,uint param_3,ulonglong *param_4)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  code *pcVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined1 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined8 uVar13;
  char cVar14;
  byte bVar15;
  ulonglong uVar16;
  longlong *plVar17;
  uint uVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  byte bVar22;
  ulonglong uVar23;
  longlong lVar24;
  longlong lVar25;
  undefined **ppuVar26;
  longlong lVar27;
  ulonglong uVar28;
  bool bVar29;
  undefined **ppuVar30;
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined8 local_d8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  longlong *local_98;
  code *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 (*local_68) [16];
  undefined1 (*local_60) [16];
  undefined1 *local_58;
  undefined2 local_50;
  undefined8 local_48;
  
  FUN_14010341b(local_f8);
  auVar12 = local_e8;
  auVar8 = local_f8;
  uVar23 = *param_4;
  if (0x7ffffffffffffffe < uVar23) {
    FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e3d60);
LAB_14007bd45:
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar6 = local_f8._0_8_;
  uVar7 = local_f8._8_8_;
  uVar11 = local_e8._0_8_;
  uVar13 = local_e8._8_8_;
  *param_4 = uVar23 + 1;
  uVar28 = param_4[1];
  local_88 = param_1;
  if (uVar28 == 0) {
LAB_14007bb24:
    *param_4 = uVar23;
    FUN_14007da25(local_e8._0_8_,local_e8._8_8_);
    FUN_14039554c(local_f8._0_8_,local_f8._8_8_);
    return;
  }
  uVar16 = param_4[2];
  do {
    lVar25 = (ulonglong)*(ushort *)(uVar28 + 0x3fe) << 2;
    uVar19 = 0xffffffffffffffff;
    do {
      if (lVar25 == 0) {
        uVar19 = (ulonglong)*(ushort *)(uVar28 + 0x3fe);
        goto LAB_14007b970;
      }
      uVar18 = *(uint *)(uVar28 + 0x3d4 + uVar19 * 4);
      uVar19 = uVar19 + 1;
      lVar25 = lVar25 + -4;
    } while ((char)((uVar18 < param_3) - (param_3 < uVar18)) == '\x01');
    if (uVar18 < param_3 == param_3 < uVar18) {
      lVar25 = uVar19 * 0x58;
      local_90 = param_2;
      FUN_140004610(&local_80,*(undefined8 *)(uVar28 + 0x10 + lVar25),
                    *(undefined8 *)(uVar28 + 0x18 + lVar25));
      plVar17 = *(longlong **)(uVar28 + 0x38 + lVar25);
      LOCK();
      lVar25 = *plVar17;
      *plVar17 = *plVar17 + 1;
      UNLOCK();
      if (*plVar17 == 0 || SCARRY8(lVar25,1) != *plVar17 < 0) goto LAB_14007bd45;
      *param_4 = *param_4 - 1;
      FUN_140193de0(local_f8,plVar17 + 2);
      uVar9 = local_f8._8_8_;
      uVar10 = local_e8[0];
      if (local_f8._0_4_ == 1) {
        local_68 = (undefined1 (*) [16])local_f8._8_8_;
        local_60 = (undefined1 (*) [16])CONCAT71(local_60._1_7_,local_e8[0]);
        ppuVar30 = &PTR_s____cargo_registry_src_index_crat_1404e3d78;
        ppuVar26 = &PTR_LAB_14053ea48;
        goto LAB_14007bdad;
      }
      local_68 = *(undefined1 (**) [16])((undefined1 *)local_f8._8_8_ + 8);
      local_58 = *local_68 + *(longlong *)*(undefined1 (*) [16])(local_f8._8_8_ + 0x10) + 1;
      auVar2 = *local_68;
      uVar18 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
      puVar20 = (undefined8 *)(ulonglong)uVar18;
      local_48 = *(undefined8 *)*(undefined1 (*) [16])(local_f8._8_8_ + 0x20);
      local_60 = local_68 + 1;
      local_50 = (undefined2)uVar18;
      local_98 = plVar17;
      while ((lVar25 = FUN_14007b7b2(&local_68), lVar25 != 0 && (puVar20 != (undefined8 *)0x0))) {
        uVar21 = uVar7;
        local_f8._8_8_ = FUN_14006e252(uVar6);
        local_e8._0_8_ = uVar21;
        local_f8._0_8_ = 6;
        uVar21 = *puVar20;
        plVar17 = puVar20 + 1;
        puVar20 = (undefined8 *)local_f8;
        (**(code **)(*plVar17 + 0x28))(uVar21);
        switchD_1402253e8::caseD_4007b822(local_f8);
      }
      local_b0 = local_70;
      local_c0 = local_80;
      uStack_b8 = uStack_78;
      local_f8[0] = 7;
      local_f8._8_8_ = 6;
      local_e8 = auVar8;
      (*local_90)(local_88);
      if (uVar11 == 0) {
        local_e8 = (undefined1  [16])0x0;
        local_f8 = (undefined1  [16])0x0;
        local_d8 = 0;
        cVar14 = FUN_14007e046(uVar13);
        if (cVar14 != '\0') {
          if ((undefined8 *)local_f8._0_8_ == (undefined8 *)0x0) {
            bVar15 = 2;
          }
          else {
            bVar15 = *(byte *)(local_f8._0_8_ + 8);
            *(undefined8 *)local_f8._0_8_ = local_f8._8_8_;
            FUN_140068b06(uVar13 + 0x100);
          }
          goto LAB_14007bcdd;
        }
LAB_14007bba6:
        bVar29 = true;
        bVar22 = 0;
LAB_14007bce5:
        if ((!bVar29) && ((bVar22 & 1) != 0)) goto LAB_14007bcfa;
      }
      else {
        if (auVar12._0_4_ == 1) {
          local_e8 = (undefined1  [16])0x0;
          local_f8 = (undefined1  [16])0x0;
          local_d8 = 0;
          cVar14 = FUN_14007de53(uVar13);
          if (cVar14 == '\0') goto LAB_14007bba6;
          bVar15 = FUN_14007df9f(local_e8._0_8_,local_e8._8_8_);
LAB_14007bcdd:
          bVar29 = bVar15 == 2;
          bVar22 = 1;
          if (!bVar29) {
            bVar22 = bVar15;
          }
          goto LAB_14007bce5;
        }
        FUN_140193de0(local_f8,uVar13);
        uVar6 = local_f8._8_8_;
        if (local_f8._0_4_ == 1) {
          local_68 = (undefined1 (*) [16])local_f8._8_8_;
          local_60 = (undefined1 (*) [16])CONCAT71(local_60._1_7_,local_e8[0]);
          ppuVar30 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576100;
          ppuVar26 = &PTR_LAB_14053eb68;
LAB_14007bdad:
          FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,ppuVar26,
                        ppuVar30);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        uVar23 = CONCAT71((int7)((ulonglong)local_f8 >> 8),local_e8[0]);
        if (*(longlong *)(*(undefined1 (*) [16])(local_f8._8_8_ + 0x10) + 8) != 0) {
          puVar5 = (undefined1 *)local_f8._8_8_;
          lVar25 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
          plVar17 = *(longlong **)*(undefined1 (*) [16])(local_f8._8_8_ + 0x10);
          lVar24 = *(longlong *)(*(undefined1 (*) [16])(local_f8._8_8_ + 0x10) + 8) * 0x18;
          lVar27 = 0;
          do {
            lVar3 = *plVar17;
            if (*(longlong *)(lVar3 + 0x28) != lVar25 + 0x118) {
              LOCK();
              bVar29 = *(longlong *)(lVar3 + 0x18) == 0;
              if (bVar29) {
                *(longlong *)(lVar3 + 0x18) = plVar17[1];
              }
              UNLOCK();
              if (bVar29) {
                if (plVar17[2] != 0) {
                  *(longlong *)(lVar3 + 0x20) = plVar17[2];
                }
                lVar25 = *(longlong *)(lVar3 + 0x10);
                LOCK();
                pcVar1 = (char *)(lVar25 + 0x38);
                cVar14 = *pcVar1;
                *pcVar1 = '\x01';
                UNLOCK();
                if (cVar14 == -1) {
                  WakeByAddressSingle(lVar25 + 0x38);
                }
                FUN_140382702(local_f8,puVar5 + 8,lVar27,
                              &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
                uVar7 = local_f8._0_8_;
                if ((longlong *)local_f8._0_8_ == (longlong *)0x0) break;
                uVar21 = local_e8._0_8_;
                FUN_1400246e3(uVar6,uVar23 & 0xffffffff);
                bVar15 = FUN_14007dde2(uVar21);
                bVar29 = bVar15 == 2;
                bVar22 = 1;
                if (!bVar29) {
                  bVar22 = bVar15;
                }
                LOCK();
                *(longlong *)uVar7 = *(longlong *)uVar7 + -1;
                UNLOCK();
                if (*(longlong *)uVar7 == 0) {
                  FUN_140022a5e(uVar7);
                }
                goto LAB_14007bce5;
              }
            }
            plVar17 = plVar17 + 3;
            lVar27 = lVar27 + 1;
            lVar24 = lVar24 + -0x18;
          } while (lVar24 != 0);
        }
        FUN_1400246e3(uVar6,uVar23 & 0xffffffff);
      }
      FUN_1403df052(param_3,param_4);
LAB_14007bcfa:
      FUN_1400246e3(uVar9,uVar10);
      LOCK();
      *local_98 = *local_98 + -1;
      UNLOCK();
      if (*local_98 == 0) {
        FUN_14039ce48();
      }
      FUN_14007da25(uVar11,uVar13);
      return;
    }
LAB_14007b970:
    bVar29 = uVar16 == 0;
    uVar16 = uVar16 - 1;
    if (bVar29) goto LAB_14007bb24;
    uVar28 = *(ulonglong *)(uVar28 + 0x400 + uVar19 * 8);
  } while( true );
}


