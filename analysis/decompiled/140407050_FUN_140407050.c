// FUN_140407050 @ 140407050 size=2155

void FUN_140407050(ulonglong *param_1,byte *param_2,byte *param_3,char param_4)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  size_t sVar6;
  ulonglong uVar7;
  undefined1 *_Buf1;
  longlong lVar8;
  undefined1 *puVar9;
  longlong *plVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined8 uVar13;
  uint uVar14;
  byte *pbVar15;
  ulonglong uVar16;
  bool bVar17;
  uint uVar18;
  longlong lVar19;
  ulonglong unaff_R13;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined **ppuVar22;
  byte *local_b0;
  uint local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  uint local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char local_70;
  byte bStack_6f;
  undefined6 uStack_6e;
  byte local_68;
  uint uStack_67;
  uint3 uStack_63;
  undefined1 local_60;
  undefined7 uStack_5f;
  ulonglong local_50;
  ulonglong local_48;
  
  local_98 = param_2;
  uStack_90 = param_3;
  if (param_4 == '\0') {
    FUN_140407966(&local_70,param_2);
    lVar8 = CONCAT62(uStack_6e,CONCAT11(bStack_6f,local_70));
    if (lVar8 != -2) {
      local_70 = -1;
      bStack_6f = 0xff;
      uStack_6e = 0xffffffffffff;
      FUN_140400e85(&local_b0);
      if (local_b0 == (byte *)0xfffffffffffffffe) {
LAB_140407278:
        *(byte *)(param_1 + 1) = (byte)local_a8;
        *param_1 = 0xfffffffffffffffe;
        goto LAB_140407662;
      }
      uVar11 = 0x8000000000000001;
      pbVar15 = (byte *)0x0;
      if ((longlong)local_b0 < -0x7ffffffffffffffe) {
        pbVar15 = local_b0 + -0x7fffffffffffffff;
      }
      if (pbVar15 == (byte *)0x0) {
        FUN_1400427a8(&local_88,&local_b0);
        uVar21 = (ulonglong)(byte)local_80;
        local_a8._0_1_ = (byte)local_80;
        if (local_88 == 0xffffffffffffffff) goto LAB_140407278;
      }
      else if (pbVar15 == (byte *)0x1) {
        uVar21 = (ulonglong)local_a8;
        local_80 = local_a8;
        local_88 = 0x8000000000000000;
      }
      else {
        local_80 = local_a8;
        uStack_7c = uStack_a4;
        uStack_78 = uStack_a0;
        uStack_74 = uStack_9c;
        uVar21 = (ulonglong)(byte)local_a8;
        local_88 = 0x8000000000000001;
      }
      uVar16 = (ulonglong)CONCAT13((undefined1)uStack_7c,local_80._1_3_) << 8;
      uVar20 = CONCAT44(uStack_74,uStack_78);
      plVar10 = (longlong *)(uVar21 & 0xff | uVar16 | (ulonglong)uStack_7c._1_3_ << 0x28);
      uVar7 = (longlong)local_88 >> 0x3f & local_88 + 0x8000000000000001;
      if (uVar7 == 0) {
        if (uVar20 == 9) {
          if ((char)plVar10[1] == 't' && *plVar10 == 0x736f686c61636f6c) {
            uVar11 = 0xffffffffffffffff;
            plVar12 = (longlong *)0x1;
            uVar20 = 0;
            goto LAB_140407636;
          }
          uVar20 = 9;
        }
      }
      else {
        if (uVar7 == 1) {
          uVar11 = 0x8000000000000000;
          plVar12 = (longlong *)(uVar21 & 0xff | uVar16 & 0xffffffff);
        }
        else {
          plVar12 = plVar10;
        }
LAB_140407636:
        if (-1 < (longlong)local_88) {
          FUN_1400011d8(local_88,plVar10,1,1);
        }
        local_88 = uVar11;
        plVar10 = plVar12;
      }
      *param_1 = local_88;
      param_1[1] = (ulonglong)plVar10;
      param_1[2] = uVar20;
      param_1[3] = local_50;
      param_1[4] = local_48;
LAB_140407662:
      if (lVar8 == -1) {
        return;
      }
      FUN_1400011d8(lVar8,(ulonglong)uStack_67 << 8 | (ulonglong)uStack_63 << 0x28 |
                          (ulonglong)local_68,1,1);
      return;
    }
LAB_14040730e:
    *(byte *)(param_1 + 1) = local_68;
LAB_1404074d3:
    *param_1 = 0xfffffffffffffffe;
  }
  else {
    uVar11 = (longlong)param_3 - (longlong)param_2;
    if (uVar11 == 0) {
      lVar8 = 0;
      uVar21 = 0;
LAB_14040728d:
      lVar8 = lVar8 + 1;
      do {
        lVar8 = lVar8 + -1;
        if (lVar8 == 0) break;
        iVar5 = FUN_1404003d9(&local_98);
      } while (iVar5 != -1);
      uVar20 = 0xffffffffffffffff;
      if (uVar21 == 0) {
        uVar11 = 0;
      }
      else if (uVar21 < uVar11) {
        if ((char)param_2[uVar21] < -0x40) goto LAB_140407874;
        uVar11 = uVar21;
      }
      else if (uVar21 != uVar11) {
LAB_140407874:
        ppuVar22 = &PTR_s____cargo_registry_src_index_crat_140571558;
        uVar13 = 0;
        goto LAB_1404078aa;
      }
    }
    else {
      bVar4 = false;
      bVar17 = false;
      lVar8 = 0;
      uVar21 = 0;
      pbVar15 = param_2;
      do {
        bVar2 = *pbVar15;
        unaff_R13 = CONCAT71((int7)(unaff_R13 >> 8),bVar2);
        uVar20 = (ulonglong)bVar2;
        if ((char)bVar2 < '\0') {
          uVar14 = bVar2 & 0x1f;
          pbVar1 = pbVar15 + 1;
          if (bVar2 < 0xe0) {
            pbVar15 = pbVar15 + 2;
            uVar20 = (ulonglong)(uVar14 << 6 | *pbVar1 & 0x3f);
          }
          else {
            uVar18 = pbVar15[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar2 < 0xf0) {
              pbVar15 = pbVar15 + 3;
              uVar20 = (ulonglong)(uVar18 | uVar14 << 0xc);
            }
            else {
              pbVar1 = pbVar15 + 3;
              pbVar15 = pbVar15 + 4;
              uVar20 = (ulonglong)(*pbVar1 & 0x3f | uVar18 << 6 | (bVar2 & 7) << 0x12);
            }
          }
        }
        else {
          pbVar15 = pbVar15 + 1;
        }
        lVar19 = 1;
        uVar14 = (uint)uVar20;
        if (uVar14 < 0x5b) {
          if (uVar14 < 0x40) {
            if ((0x2600UL >> (uVar20 & 0x3f) & 1) != 0) {
              bVar4 = true;
              goto LAB_1404071ad;
            }
            if (uVar20 == 0x3a) {
              if (bVar17) goto LAB_14040716c;
              break;
            }
            unaff_R13 = 0x8000800800000000;
            if ((0x8000800800000000U >> (uVar20 & 0x3f) & 1) != 0) break;
          }
LAB_140407181:
          lVar8 = lVar8 + 1;
          if ((0x7f < uVar14) && (lVar19 = 2, 0x7ff < uVar14)) {
            lVar19 = 4 - (ulonglong)(uVar14 < 0x10000);
          }
        }
        else if (uVar14 == 0x5b) {
          lVar8 = lVar8 + 1;
          bVar17 = true;
        }
        else if (uVar14 == 0x5c) {
          if (param_4 != '\x02') break;
LAB_14040716c:
          lVar8 = lVar8 + 1;
        }
        else {
          if (uVar14 != 0x5d) goto LAB_140407181;
          lVar8 = lVar8 + 1;
          bVar17 = false;
        }
LAB_1404071ad:
        uVar21 = uVar21 + lVar19;
      } while (pbVar15 != param_3);
      if (!bVar4) goto LAB_14040728d;
      local_70 = '\0';
      bStack_6f = 0;
      uStack_6e = 0;
      local_68 = 1;
      uStack_67 = 0;
      _uStack_63 = 0;
      uStack_5f = 0;
      FUN_140400d1a(&local_70,&local_98,lVar8);
      uVar20 = CONCAT62(uStack_6e,CONCAT11(bStack_6f,local_70));
      param_2 = (byte *)CONCAT35(uStack_63,CONCAT41(uStack_67,local_68));
      uVar11 = CONCAT71(uStack_5f,local_60);
    }
    if (param_4 == '\x01') {
      if (uVar11 == 0) {
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = 0xfffffffffffffffe;
        if (uVar20 == 0xffffffffffffffff) {
          return;
        }
        FUN_1400011d8(uVar20,param_2,1,1);
        return;
      }
      local_70 = (char)uVar20;
      bStack_6f = (byte)(uVar20 >> 8);
      uStack_6e = (undefined6)(uVar20 >> 0x10);
      local_68 = (byte)param_2;
      uStack_67 = (uint)((ulonglong)param_2 >> 8);
      uStack_63 = (uint3)((ulonglong)param_2 >> 0x28);
      local_60 = (undefined1)uVar11;
      uStack_5f = (undefined7)(uVar11 >> 8);
      FUN_140400e85(&local_b0);
      local_68 = (byte)local_a8;
      if (local_b0 == (byte *)0xfffffffffffffffe) goto LAB_14040730e;
      param_1[2] = CONCAT44(uStack_9c,uStack_a0);
      *(ulonglong *)((longlong)param_1 + 9) =
           CONCAT17((undefined1)uStack_a0,CONCAT43(uStack_a4,local_a8._1_3_));
      *param_1 = (ulonglong)local_b0;
      *(byte *)(param_1 + 1) = (byte)local_a8;
    }
    else {
      if (uVar11 == 0) {
        sVar6 = 0;
LAB_1404073db:
        uVar21 = 0x1400800900002601;
        pbVar15 = param_2;
        do {
          if (pbVar15 == param_2 + sVar6) {
            local_a8 = (uint)uVar11;
            uStack_a4 = (undefined4)(uVar11 >> 0x20);
            uStack_a0 = 0x405714b4;
            uStack_9c = 1;
            local_b0 = param_2;
            _Buf1 = (undefined1 *)FUN_1402add22();
            if (_Buf1 == (undefined1 *)0x0) {
              _Buf1 = (undefined1 *)0x1;
              uVar7 = 0;
LAB_140407729:
              uVar21 = uVar7;
              if ((uVar21 == uVar11) && (iVar5 = memcmp(_Buf1,param_2,uVar11), iVar5 == 0)) {
                unaff_R13 = (ulonglong)param_2 >> 8;
                puVar9 = (undefined1 *)((ulonglong)param_2 & 0xffffffff);
                goto LAB_1404074c9;
              }
              if ((longlong)uVar21 < 0) {
LAB_140407745:
                uVar13 = 0;
LAB_140407747:
                FUN_14046a627(uVar13,uVar21);
                    /* WARNING: Does not return */
                pcVar3 = (code *)invalidInstructionException();
                (*pcVar3)();
              }
              if (uVar21 == 0) {
                puVar9 = (undefined1 *)0x1;
                uVar21 = 0;
                uVar7 = 0;
              }
              else {
                puVar9 = (undefined1 *)FUN_140361f10(0,uVar21);
                if (puVar9 == (undefined1 *)0x0) {
LAB_1404078b1:
                  uVar13 = 1;
                  goto LAB_140407747;
                }
                FUN_140469a10(puVar9,_Buf1,uVar21);
                uVar7 = uVar21;
              }
            }
            else {
              uVar16 = uVar21;
              lVar8 = FUN_1402add22(&local_b0);
              uVar7 = uVar21;
              if (lVar8 == 0) goto LAB_140407729;
              if ((longlong)uVar21 < 0) goto LAB_140407745;
              if (uVar21 != 0) {
                lVar19 = FUN_140361f10(0,uVar21);
                if (lVar19 != 0) {
                  FUN_140469a10(lVar19,_Buf1,uVar21);
                  goto LAB_1404077ba;
                }
                goto LAB_1404078b1;
              }
              lVar19 = 1;
              uVar7 = 0;
LAB_1404077ba:
              local_70 = (char)uVar7;
              bStack_6f = (byte)(uVar7 >> 8);
              uStack_6e = (undefined6)(uVar7 >> 0x10);
              local_68 = (byte)lVar19;
              uStack_67 = (uint)((ulonglong)lVar19 >> 8);
              uStack_63 = (uint3)((ulonglong)lVar19 >> 0x28);
              local_60 = (undefined1)uVar21;
              uStack_5f = (undefined7)(uVar21 >> 8);
              if (uVar7 - uVar21 < uVar16) {
                FUN_140479af6(&local_70,uVar21,uVar16);
                lVar19 = CONCAT35(uStack_63,CONCAT41(uStack_67,local_68));
                uVar21 = CONCAT71(uStack_5f,local_60);
LAB_1404077dc:
                FUN_140469a10(lVar19 + uVar21,lVar8,uVar16);
              }
              else if (uVar16 != 0) goto LAB_1404077dc;
              local_60 = (undefined1)(uVar21 + uVar16);
              uStack_5f = (undefined7)(uVar21 + uVar16 >> 8);
              FUN_1402adc9f(&local_b0,&local_70);
              uVar21 = CONCAT62(uStack_6e,CONCAT11(bStack_6f,local_70));
              _Buf1 = (undefined1 *)CONCAT35(uStack_63,CONCAT41(uStack_67,local_68));
              uVar7 = CONCAT71(uStack_5f,local_60);
              puVar9 = _Buf1;
              if (uVar21 == 0xffffffffffffffff) goto LAB_140407729;
            }
            uVar11 = uVar7;
            unaff_R13 = (ulonglong)puVar9 >> 8;
            if (uVar20 != 0xffffffffffffffff) {
              FUN_1400011d8(uVar20,param_2,1,1);
            }
            uVar20 = uVar21;
            goto LAB_1404074c9;
          }
          bVar2 = *pbVar15;
          uVar14 = (uint)bVar2;
          if ((char)bVar2 < '\0') {
            uVar18 = bVar2 & 0x1f;
            pbVar1 = pbVar15 + 1;
            if (bVar2 < 0xe0) {
              pbVar15 = pbVar15 + 2;
              uVar14 = uVar18 << 6 | *pbVar1 & 0x3f;
            }
            else {
              uVar14 = pbVar15[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
              if (bVar2 < 0xf0) {
                pbVar15 = pbVar15 + 3;
                uVar14 = uVar14 | uVar18 << 0xc;
              }
              else {
                pbVar1 = pbVar15 + 3;
                pbVar15 = pbVar15 + 4;
                uVar14 = *pbVar1 & 0x3f | uVar14 << 6 | (bVar2 & 7) << 0x12;
              }
            }
          }
          else {
            pbVar15 = pbVar15 + 1;
          }
        } while (((0x3c < uVar14) || ((0x1400800900002601U >> ((ulonglong)uVar14 & 0x3f) & 1) == 0))
                && ((0x3e < uVar14 - 0x3e ||
                    ((0x40000001e0000007U >> ((ulonglong)(uVar14 - 0x3e) & 0x3f) & 1) == 0))));
        uVar21 = 0xfffffffffffffffe;
        puVar9 = &DAT_00000005;
      }
      else {
        sVar6 = uVar11;
        if (*param_2 != 0x5b) goto LAB_1404073db;
        if (param_2[uVar11 - 1] == 0x5d) {
          if ((uVar11 == 1) || ((char)param_2[1] < -0x40)) {
            uVar21 = uVar11 - 1;
            ppuVar22 = (undefined **)&DAT_1405714c8;
            uVar13 = 1;
LAB_1404078aa:
            FUN_14046c1c0(param_2,uVar11,uVar13,uVar21,ppuVar22);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          FUN_140403017(&local_70,param_2 + 1,uVar11 - 2);
          puVar9 = (undefined1 *)(ulonglong)bStack_6f;
          unaff_R13 = (ulonglong)CONCAT16(local_68,uStack_6e);
          uVar11 = CONCAT44(_uStack_63,uStack_67);
          uVar21 = 0x8000000000000001;
          if (local_70 != '\0') {
            uVar21 = 0xfffffffffffffffe;
          }
        }
        else {
          uVar21 = 0xfffffffffffffffe;
          puVar9 = &DAT_00000004;
        }
      }
      if (uVar20 != 0xffffffffffffffff) {
        FUN_1400011d8(uVar20,param_2,1,1);
      }
      uVar20 = uVar21;
LAB_1404074c9:
      if (uVar20 == 0xfffffffffffffffe) {
        *(char *)(param_1 + 1) = (char)puVar9;
        goto LAB_1404074d3;
      }
      *(int *)((longlong)param_1 + 9) = (int)unaff_R13;
      *(char *)((longlong)param_1 + 0xf) = (char)(unaff_R13 >> 0x30);
      *(short *)((longlong)param_1 + 0xd) = (short)(unaff_R13 >> 0x20);
      param_1[2] = uVar11;
      *param_1 = uVar20;
      *(char *)(param_1 + 1) = (char)puVar9;
    }
    *(undefined4 *)(param_1 + 3) = (undefined4)local_98;
    *(undefined4 *)((longlong)param_1 + 0x1c) = local_98._4_4_;
    *(undefined4 *)(param_1 + 4) = (undefined4)uStack_90;
    *(undefined4 *)((longlong)param_1 + 0x24) = uStack_90._4_4_;
  }
  return;
}


