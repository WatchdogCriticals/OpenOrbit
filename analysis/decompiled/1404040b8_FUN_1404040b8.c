// FUN_1404040b8 @ 1404040b8 size=3659

void FUN_1404040b8(ulonglong *param_1,ulonglong *param_2,undefined8 param_3,byte *param_4,
                  longlong param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  byte *pbVar5;
  undefined8 uVar6;
  bool bVar7;
  uint uVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  undefined8 uVar14;
  uint *puVar15;
  byte *pbVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong *plVar20;
  byte *pbVar21;
  undefined8 uVar22;
  ulonglong *puVar23;
  byte *pbVar24;
  byte *pbVar25;
  ulonglong uVar26;
  undefined1 uVar27;
  undefined4 uVar28;
  byte *pbVar29;
  undefined **ppuVar30;
  undefined1 local_f9;
  byte *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  longlong local_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  char *local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char local_51;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_d8._0_4_ = (uint)param_3;
  local_d8._4_4_ = (undefined4)((ulonglong)param_3 >> 0x20);
  uStack_d0 = SUB84(param_4,0);
  uStack_cc = (undefined4)((ulonglong)param_4 >> 0x20);
  iVar11 = FUN_1404003d9(&local_d8);
  uVar2 = uStack_cc;
  uVar1 = uStack_d0;
  uVar28 = local_d8._4_4_;
  uVar8 = (uint)local_d8;
  uVar14 = CONCAT44(local_d8._4_4_,(uint)local_d8);
  pbVar5 = (byte *)CONCAT44(uStack_cc,uStack_d0);
  if ((iVar11 == 0x5c) || (iVar11 == 0x2f)) {
    local_f8 = param_4;
    if (iVar11 == 0x5c && param_2[6] != 0) {
      (**(code **)(param_2[7] + 0x28))(param_2[6],0);
    }
    local_d8._0_4_ = uVar8;
    local_d8._4_4_ = uVar28;
    uStack_d0 = uVar1;
    uStack_cc = uVar2;
    iVar12 = FUN_1404003d9(&local_d8);
    uVar22 = CONCAT44(local_d8._4_4_,(uint)local_d8);
    uVar6 = CONCAT44(uStack_cc,uStack_d0);
    if ((iVar12 != 0x2f) && (iVar12 != 0x5c)) {
      uVar26 = param_2[2];
      if (*param_2 - uVar26 < 7) {
        FUN_14046c962(param_2,uVar26,7,1,1);
        uVar26 = param_2[2];
      }
      pbVar25 = local_f8;
      uVar18 = param_2[1];
      *(undefined4 *)(uVar18 + 3 + uVar26) = 0x2f2f3a65;
      *(undefined4 *)(uVar18 + uVar26) = 0x656c6966;
      param_2[2] = param_2[2] + 7;
      pbVar21 = pbVar5;
      cVar9 = FUN_140407bc1(uVar14);
      uVar27 = 0;
      pbVar24 = &DAT_00000007;
      if ((param_5 != 0) && (cVar9 == '\0')) {
        local_80 = param_3;
        local_88 = (char *)FUN_140407cbc(param_5);
        if ((pbVar21 == (byte *)0x0) || (*local_88 != '/')) {
          FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140571528);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        pbVar29 = (byte *)(local_88 + 1);
        pbVar25 = pbVar21 + -1;
        local_a8 = 0x2f;
        pbVar24 = (byte *)0x0;
        do {
          while( true ) {
            pbVar13 = pbVar29 + (longlong)pbVar24;
            if (&DAT_0000000f < pbVar25 + -(longlong)pbVar24) {
              uVar26 = FUN_140017b30(0x2f);
              pbVar21 = pbVar13;
              if ((uVar26 & 1) == 0) goto LAB_140404b1a;
            }
            else {
              if (pbVar25 == pbVar24) goto LAB_140404b1a;
              pbVar21 = (byte *)0x0;
              while (pbVar13[(longlong)pbVar21] != 0x2f) {
                pbVar21 = pbVar21 + 1;
                if (pbVar25 + -(longlong)pbVar24 == pbVar21) goto LAB_140404b1a;
              }
            }
            pbVar16 = pbVar24 + (longlong)pbVar21 + 1;
            pbVar13 = pbVar24 + (longlong)pbVar21;
            pbVar24 = pbVar16;
            if (pbVar13 < pbVar25) break;
            if (pbVar25 < pbVar16) goto LAB_140404b1a;
          }
          bVar10 = pbVar29[(longlong)pbVar13];
          pbVar21 = (byte *)CONCAT71((int7)((ulonglong)pbVar21 >> 8),bVar10);
        } while ((bVar10 != 0x2f) && (pbVar16 <= pbVar25));
        if (bVar10 == 0x2f) {
          pbVar25 = pbVar13;
        }
LAB_140404b1a:
        param_3 = local_80;
        if (((pbVar25 == (byte *)0x2) && ((byte)((*pbVar29 & 0xdf) + 0xbf) < 0x1a)) &&
           (local_88[2] == ':')) {
          uVar26 = param_2[2];
          if (*param_2 == uVar26) {
            FUN_14046c962(param_2,uVar26,1,1,1);
          }
          *(undefined1 *)(param_2[1] + uVar26) = 0x2f;
          uVar26 = uVar26 + 1;
          param_2[2] = uVar26;
          if (*param_2 - uVar26 < 2) {
            FUN_14046c962(param_2,uVar26,2,1,1);
            uVar26 = param_2[2];
          }
          pbVar24 = &DAT_00000007;
          *(undefined2 *)(param_2[1] + uVar26) = *(undefined2 *)pbVar29;
          param_2[2] = param_2[2] + 2;
          uVar27 = 0;
        }
        else {
          lVar17 = FUN_140407c53(param_5);
          if (lVar17 == 0) {
            uVar27 = 0;
            pbVar24 = &DAT_00000007;
            pbVar25 = local_f8;
            goto LAB_140404c05;
          }
          uVar26 = param_2[2];
          if ((byte *)(*param_2 - uVar26) < pbVar21) {
            FUN_14046c962(param_2,uVar26,pbVar21,1,1);
            uVar26 = param_2[2];
LAB_140404bbb:
            FUN_140469a10(uVar26 + param_2[1],lVar17,pbVar21);
            uVar26 = param_2[2];
          }
          else if (pbVar21 != (byte *)0x0) goto LAB_140404bbb;
          pbVar24 = pbVar21 + uVar26;
          param_2[2] = (ulonglong)pbVar24;
          uVar27 = *(undefined1 *)(param_5 + 0x40);
          local_68 = *(undefined4 *)(param_5 + 0x41);
          uStack_64 = *(undefined4 *)(param_5 + 0x45);
          uStack_60 = *(undefined4 *)(param_5 + 0x49);
          uStack_5c = *(undefined4 *)(param_5 + 0x4d);
        }
        pbVar25 = local_f8;
      }
LAB_140404c05:
      if ((0x39 < iVar11 - 0x23U) ||
         ((0x200000010001001U >> ((ulonglong)(iVar11 - 0x23U) & 0x3f) & 1) == 0)) {
        pbVar25 = pbVar5;
        param_3 = uVar14;
      }
      local_d8._0_4_ = (uint)local_d8 & 0xffffff00;
      uVar22 = 0;
      uVar14 = FUN_1403ff2aa(param_2,0,&local_d8,pbVar24,param_3,pbVar25);
      FUN_140406e97(&local_d8,param_2,0,4,uVar14,uVar22);
      if ((uint)local_d8 != 2) {
        param_1[2] = param_2[2];
        uVar26 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = uVar26;
        *(ulonglong *)((longlong)param_1 + 0x41) = CONCAT44(uStack_64,local_68);
        *(ulonglong *)((longlong)param_1 + 0x49) = CONCAT44(uStack_5c,uStack_60);
        *(uint *)(param_1 + 3) = (uint)local_d8;
        *(ulonglong *)((longlong)param_1 + 0x1c) = CONCAT44(uStack_d0,local_d8._4_4_);
        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_cc;
        *(undefined2 *)(param_1 + 5) = 0;
        *(undefined8 *)((longlong)param_1 + 0x2c) = 0x700000004;
        *(undefined4 *)((longlong)param_1 + 0x34) = 7;
        *(int *)(param_1 + 7) = (int)pbVar24;
        *(int *)((longlong)param_1 + 0x3c) = (int)pbVar24;
        *(undefined1 *)(param_1 + 8) = uVar27;
        return;
      }
      goto LAB_140404c78;
    }
    if (iVar12 == 0x5c && param_2[6] != 0) {
      (**(code **)(param_2[7] + 0x28))(param_2[6],0);
    }
    uVar26 = param_2[2];
    if (*param_2 - uVar26 < 7) {
      FUN_14046c962(param_2,uVar26,7,1,1);
      uVar26 = param_2[2];
    }
    uVar18 = param_2[1];
    *(undefined4 *)(uVar18 + 3 + uVar26) = 0x2f2f3a65;
    *(undefined4 *)(uVar18 + uVar26) = 0x656c6966;
    param_2[2] = param_2[2] + 7;
    FUN_140407966(&local_d8,uVar22,uVar6);
    uVar26 = local_b8;
    lVar17 = CONCAT44(local_d8._4_4_,(uint)local_d8);
    bVar10 = (byte)uStack_d0;
    if (lVar17 != -2) {
      uVar18 = (ulonglong)CONCAT13((undefined1)uStack_cc,uStack_d0._1_3_) << 8 |
               (ulonglong)uStack_cc._1_3_ << 0x28;
      uVar19 = uVar18 | (byte)uStack_d0;
      if (local_c8 == 0) {
        if (lVar17 != -1) {
          FUN_1400011d8(lVar17,uVar19,1,1);
        }
        cVar9 = '\0';
        bVar7 = false;
      }
      else {
        uStack_d0 = (undefined4)uVar19;
        uStack_cc = (undefined4)(uVar18 >> 0x20);
        FUN_140400e85(&local_f0,&local_d8);
        bVar10 = (byte)uStack_e8;
        if (local_f0 == -2) goto LAB_140404c7f;
        plVar20 = (longlong *)
                  (((ulonglong)uStack_e8 >> 8 & 0xffffffff) << 8 |
                   (ulonglong)uStack_e8 & 0xffffff0000000000 | (ulonglong)uStack_e8 & 0xff);
        if ((local_e0 == 9 && -0x7fffffffffffffff < local_f0) &&
           ((char)plVar20[1] == 't' && *plVar20 == 0x736f686c61636f6c)) {
          if (local_f0 != -1) {
            FUN_1400011d8(local_f0,plVar20,1,1);
          }
          local_51 = '\0';
          bVar7 = false;
        }
        else {
          uStack_d0 = 0x40402756;
          uStack_cc = 1;
          uStack_e8 = plVar20;
          local_d8 = &local_f0;
          cVar9 = FUN_1400131a0(param_2,&PTR_DAT_140571d78,&DAT_140574e6c);
          if (cVar9 != '\0') {
            FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_f9,
                          &DAT_1405713c0,&PTR_s____cargo_registry_src_index_crat_1405716a0);
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          local_c8 = local_e0;
          local_d8._0_4_ = (uint)local_f0;
          local_d8._4_4_ = local_f0._4_4_;
          uStack_d0 = (undefined4)uStack_e8;
          uStack_cc = uStack_e8._4_4_;
          FUN_14040283c(&local_51);
          bVar7 = true;
        }
        local_78 = local_50;
        uStack_74 = uStack_4c;
        uStack_70 = uStack_48;
        uStack_6c = uStack_44;
        cVar9 = local_51;
      }
      uVar18 = param_2[2];
      if (uVar18 >> 0x20 != 0) {
        *(undefined1 *)(param_1 + 1) = 9;
        goto LAB_140404c82;
      }
      uVar28 = (undefined4)uVar18;
      local_f0 = CONCAT71(local_f0._1_7_,cVar9 != '\0');
      if (bVar7) {
        uVar22 = 0;
        uVar14 = FUN_140400620(param_2,0,&local_f0,uVar26,local_b0);
      }
      else {
        if (*param_2 == uVar18) {
          FUN_14046c962(param_2,uVar18,1,1,1);
        }
        *(undefined1 *)(param_2[1] + uVar18) = 0x2f;
        param_2[2] = uVar18 + 1;
        uVar22 = 0;
        uVar14 = FUN_1403ff2aa(param_2,0,&local_f0,uVar18,uVar26,local_b0);
      }
      if ((char)local_f0 == '\0') {
        FUN_1403ff1f0(&local_d8,param_2,7,uVar18 & 0xffffffff,
                      &PTR_s____cargo_registry_src_index_crat_140571510);
        lVar17 = local_c8;
        if (local_c0 <= local_b8) {
          uVar26 = *(ulonglong *)(local_c8 + 0x10);
          if (local_b8 <= uVar26) {
            *(ulonglong *)(local_c8 + 0x10) = local_c0;
            if (local_b8 == local_c0) {
              if (uVar26 != local_b8) {
LAB_140404a72:
                *(ulonglong *)(lVar17 + 0x10) = (uVar26 - local_b8) + local_c0;
              }
            }
            else if (uVar26 != local_b8) {
              FUN_140469a10(*(longlong *)(local_c8 + 8) + local_c0,
                            local_b8 + *(longlong *)(local_c8 + 8),uVar26 - local_b8);
              goto LAB_140404a72;
            }
          }
        }
        uVar28 = 7;
        cVar9 = '\0';
      }
      FUN_140406e97(&local_d8,param_2,0,4,uVar14,uVar22);
      if ((uint)local_d8 != 2) {
        param_1[2] = param_2[2];
        uVar26 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = uVar26;
        *(ulonglong *)((longlong)param_1 + 0x41) = CONCAT44(uStack_74,local_78);
        *(ulonglong *)((longlong)param_1 + 0x49) = CONCAT44(uStack_6c,uStack_70);
        *(uint *)(param_1 + 3) = (uint)local_d8;
        *(ulonglong *)((longlong)param_1 + 0x1c) = CONCAT44(uStack_d0,local_d8._4_4_);
        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_cc;
        *(undefined2 *)(param_1 + 5) = 0;
        *(undefined8 *)((longlong)param_1 + 0x2c) = 0x700000004;
        *(undefined4 *)((longlong)param_1 + 0x34) = 7;
        *(undefined4 *)(param_1 + 7) = uVar28;
        *(undefined4 *)((longlong)param_1 + 0x3c) = uVar28;
        *(char *)(param_1 + 8) = cVar9;
        return;
      }
      goto LAB_140404c78;
    }
  }
  else {
    if (iVar11 == -1) {
      if (param_5 != 0) {
        if (*(int *)(param_5 + 0x20) != 1) {
          lVar17 = *(longlong *)(param_5 + 8);
          uVar18 = *(ulonglong *)(param_5 + 0x10);
          goto LAB_1404047a1;
        }
        uVar18 = (ulonglong)*(uint *)(param_5 + 0x24);
        if (uVar18 == 0) {
          uVar26 = param_2[2];
LAB_1404047d1:
          uVar18 = 0;
LAB_1404047d3:
          param_2[2] = uVar18 + uVar26;
          param_1[2] = uVar18 + uVar26;
          uVar26 = param_2[1];
          *param_1 = *param_2;
          param_1[1] = uVar26;
          uVar14 = *(undefined8 *)(param_5 + 0x2c);
          uVar22 = *(undefined8 *)(param_5 + 0x34);
          uVar26 = *(ulonglong *)(param_5 + 0x48);
          param_1[8] = *(ulonglong *)(param_5 + 0x40);
          param_1[9] = uVar26;
          *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_5 + 0x50);
          uVar28 = *(undefined4 *)(param_5 + 0x28);
          uVar1 = *(undefined4 *)(param_5 + 0x3c);
          param_1[3] = *(ulonglong *)(param_5 + 0x18);
          *(undefined4 *)(param_1 + 4) = 0;
          *(undefined4 *)(param_1 + 5) = uVar28;
          *(undefined8 *)((longlong)param_1 + 0x2c) = uVar14;
          *(undefined8 *)((longlong)param_1 + 0x34) = uVar22;
          *(undefined4 *)((longlong)param_1 + 0x3c) = uVar1;
          return;
        }
        lVar17 = *(longlong *)(param_5 + 8);
        uVar26 = *(ulonglong *)(param_5 + 0x10);
        if (uVar18 < uVar26) {
          if (-0x41 < *(char *)(lVar17 + uVar18)) {
LAB_1404047a1:
            uVar26 = param_2[2];
            if (*param_2 - uVar26 < uVar18) {
              FUN_14046c962(param_2,uVar26,uVar18,1,1);
              uVar26 = param_2[2];
            }
            else if (uVar18 == 0) goto LAB_1404047d1;
            FUN_140469a10(uVar26 + param_2[1],lVar17,uVar18);
            uVar26 = param_2[2];
            goto LAB_1404047d3;
          }
        }
        else if (uVar26 == uVar18) goto LAB_1404047a1;
        ppuVar30 = &PTR_s____cargo_registry_src_index_crat_140571540;
        goto LAB_140404efc;
      }
    }
    else if (param_5 != 0) {
      if (iVar11 == 0x23) {
        puVar23 = &local_d8;
        for (lVar17 = 9; lVar17 != 0; lVar17 = lVar17 + -1) {
          *puVar23 = *param_2;
          param_2 = param_2 + 1;
          puVar23 = puVar23 + 1;
        }
        FUN_140406c79(param_1,&local_d8,param_5,param_3,param_4);
        return;
      }
      if (iVar11 != 0x3f) {
        cVar9 = FUN_140407bc1(param_3,param_4);
        if (cVar9 != '\0') goto LAB_1404045ba;
        if (*(char *)(param_5 + 0x18) == '\0') {
          if (*(char *)(param_5 + 0x20) != '\0') {
            puVar15 = (uint *)(param_5 + 0x24);
            goto LAB_140404846;
          }
          lVar17 = *(longlong *)(param_5 + 8);
          uVar26 = *(ulonglong *)(param_5 + 0x10);
          goto LAB_14040497f;
        }
        puVar15 = (uint *)(param_5 + 0x1c);
LAB_140404846:
        uVar18 = (ulonglong)*puVar15;
        if (uVar18 == 0) {
          uVar18 = param_2[2];
LAB_1404049af:
          uVar26 = 0;
LAB_1404049b1:
          param_2[2] = uVar26 + uVar18;
          uVar28 = *(undefined4 *)(param_5 + 0x3c);
          FUN_140400257(param_2,0,uVar28);
          local_d8._0_4_ = CONCAT31(local_d8._1_3_,1);
          uVar22 = 0;
          uVar14 = FUN_1403ff2aa(param_2,0,&local_d8,uVar28,param_3,param_4);
          puVar23 = &local_d8;
          for (lVar17 = 9; lVar17 != 0; lVar17 = lVar17 + -1) {
            *puVar23 = *param_2;
            param_2 = param_2 + 1;
            puVar23 = puVar23 + 1;
          }
          FUN_140405abe(param_1,&local_d8,0,*(undefined4 *)(param_5 + 0x2c),
                        *(undefined4 *)(param_5 + 0x30),*(undefined4 *)(param_5 + 0x34),
                        *(undefined4 *)(param_5 + 0x38),param_5 + 0x40,
                        *(undefined2 *)(param_5 + 0x28),*(undefined2 *)(param_5 + 0x2a),uVar28,
                        uVar14,uVar22);
          return;
        }
        lVar17 = *(longlong *)(param_5 + 8);
        uVar26 = *(ulonglong *)(param_5 + 0x10);
        if (uVar18 < uVar26) {
          if (-0x41 < *(char *)(lVar17 + uVar18)) {
            uVar26 = uVar18;
LAB_14040497f:
            uVar18 = param_2[2];
            if (*param_2 - uVar18 < uVar26) {
              FUN_14046c962(param_2,uVar18,uVar26,1,1);
              uVar18 = param_2[2];
            }
            else if (uVar26 == 0) goto LAB_1404049af;
            FUN_140469a10(uVar18 + param_2[1],lVar17,uVar26);
            uVar18 = param_2[2];
            goto LAB_1404049b1;
          }
        }
        else if (uVar26 == uVar18) goto LAB_14040497f;
        goto LAB_140404ee7;
      }
      if (*(char *)(param_5 + 0x18) == '\0') {
        if (*(char *)(param_5 + 0x20) != '\0') {
          puVar15 = (uint *)(param_5 + 0x24);
          goto LAB_140404755;
        }
        lVar17 = *(longlong *)(param_5 + 8);
        uVar26 = *(ulonglong *)(param_5 + 0x10);
        goto LAB_14040487c;
      }
      puVar15 = (uint *)(param_5 + 0x1c);
LAB_140404755:
      uVar18 = (ulonglong)*puVar15;
      if (uVar18 == 0) {
        uVar18 = param_2[2];
LAB_1404048ac:
        uVar26 = 0;
      }
      else {
        lVar17 = *(longlong *)(param_5 + 8);
        uVar26 = *(ulonglong *)(param_5 + 0x10);
        if (uVar18 < uVar26) {
          if (*(char *)(lVar17 + uVar18) < -0x40) {
LAB_140404ee7:
            ppuVar30 = &PTR_s____cargo_registry_src_index_crat_140572090;
LAB_140404efc:
            FUN_14046c1c0(lVar17,uVar26,0,uVar18,ppuVar30);
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          uVar26 = uVar18;
        }
        else if (uVar26 != uVar18) goto LAB_140404ee7;
LAB_14040487c:
        uVar18 = param_2[2];
        if (*param_2 - uVar18 < uVar26) {
          FUN_14046c962(param_2,uVar18,uVar26,1,1);
          uVar18 = param_2[2];
        }
        else if (uVar26 == 0) goto LAB_1404048ac;
        FUN_140469a10(uVar18 + param_2[1],lVar17,uVar26);
        uVar18 = param_2[2];
      }
      param_2[2] = uVar26 + uVar18;
      uVar28 = *(undefined4 *)(param_5 + 0x2c);
      FUN_140406e97(&local_d8,param_2,0,uVar28,param_3,param_4);
      if ((uint)local_d8 != 2) {
        param_1[2] = param_2[2];
        uVar26 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = uVar26;
        uVar26 = *(ulonglong *)(param_5 + 0x30);
        uVar1 = *(undefined4 *)(param_5 + 0x38);
        uVar18 = *(ulonglong *)(param_5 + 0x48);
        param_1[8] = *(ulonglong *)(param_5 + 0x40);
        param_1[9] = uVar18;
        *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_5 + 0x50);
        uVar2 = *(undefined4 *)(param_5 + 0x28);
        uVar3 = *(undefined4 *)(param_5 + 0x3c);
        *(uint *)(param_1 + 3) = (uint)local_d8;
        *(ulonglong *)((longlong)param_1 + 0x1c) = CONCAT44(uStack_d0,local_d8._4_4_);
        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_cc;
        *(undefined4 *)(param_1 + 5) = uVar2;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uVar28;
        param_1[6] = uVar26;
        *(undefined4 *)(param_1 + 7) = uVar1;
        *(undefined4 *)((longlong)param_1 + 0x3c) = uVar3;
        return;
      }
      goto LAB_140404c78;
    }
LAB_1404045ba:
    uVar26 = param_2[2];
    if (*param_2 - uVar26 < 8) {
      FUN_14046c962(param_2,uVar26,8,1,1);
      uVar26 = param_2[2];
    }
    *(undefined8 *)(param_2[1] + uVar26) = 0x2f2f2f3a656c6966;
    param_2[2] = param_2[2] + 8;
    local_d8._0_4_ = (uint)local_d8 & 0xffffff00;
    uVar22 = 0;
    uVar14 = FUN_1403ff2aa(param_2,0,&local_d8,7,param_3,param_4);
    FUN_140406e97(&local_d8,param_2,0,4,uVar14,uVar22);
    if ((uint)local_d8 != 2) {
      param_1[2] = param_2[2];
      uVar26 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = uVar26;
      *(uint *)(param_1 + 3) = (uint)local_d8;
      *(ulonglong *)((longlong)param_1 + 0x1c) = CONCAT44(uStack_d0,local_d8._4_4_);
      *(undefined4 *)((longlong)param_1 + 0x24) = uStack_cc;
      *(undefined2 *)(param_1 + 5) = 0;
      *(undefined8 *)((longlong)param_1 + 0x2c) = 0x700000004;
      *(undefined8 *)((longlong)param_1 + 0x34) = 0x700000007;
      *(undefined4 *)((longlong)param_1 + 0x3c) = 7;
      *(undefined1 *)(param_1 + 8) = 0;
      return;
    }
LAB_140404c78:
    bVar10 = local_d8._4_1_;
  }
LAB_140404c7f:
  *(byte *)(param_1 + 1) = bVar10;
LAB_140404c82:
  *param_1 = 0xffffffffffffffff;
  FUN_1400011d8(*param_2,param_2[1],1,1);
  return;
}


