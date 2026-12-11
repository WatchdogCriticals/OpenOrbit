// FUN_1402b76e0 @ 1402b76e0 size=2323

void FUN_1402b76e0(longlong *param_1,sockaddr *param_2,undefined8 param_3)

{
  longlong lVar1;
  code *pcVar2;
  undefined6 uVar3;
  char cVar4;
  ushort uVar5;
  DWORD DVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  undefined **ppuVar12;
  undefined4 uVar13;
  sockaddr *psVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  longlong lVar17;
  u_short uVar18;
  longlong *plVar19;
  longlong lVar20;
  longlong *plVar21;
  ulonglong uVar22;
  sockaddr *name;
  sockaddr *psVar23;
  SOCKET SVar24;
  undefined **ppuVar25;
  SOCKET local_160;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138;
  undefined7 uStack_137;
  longlong *local_130;
  undefined8 local_128;
  undefined8 local_120;
  char local_118 [8];
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int local_a0;
  longlong *local_98;
  longlong *local_90;
  longlong local_88;
  undefined1 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  
  if (param_2[7].sa_data[6] == '\0') {
    SVar24._0_2_ = param_2[2].sa_family;
    SVar24._2_1_ = param_2[2].sa_data[0];
    SVar24._3_1_ = param_2[2].sa_data[1];
    SVar24._4_1_ = param_2[2].sa_data[2];
    SVar24._5_1_ = param_2[2].sa_data[3];
    SVar24._6_1_ = param_2[2].sa_data[4];
    SVar24._7_1_ = param_2[2].sa_data[5];
    *(SOCKET *)(param_2[2].sa_data + 6) = SVar24;
    uVar3 = *(undefined6 *)param_2->sa_data;
    if (param_2->sa_family == 1) {
      uVar13 = *(undefined4 *)(param_2[1].sa_data + 2);
      local_108 = *(undefined4 *)(param_2[1].sa_data + 6);
      local_118._0_2_ = SUB62((uint6)uVar3 >> 0x10,0);
      local_118[2] = (char)((uint6)uVar3 >> 0x20);
      local_118[3] = (char)((uint6)uVar3 >> 0x28);
      local_118._4_4_ = SUB84(*(undefined8 *)(param_2->sa_data + 6),0);
      uStack_110._0_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_2->sa_data + 6) >> 0x20);
      uStack_110._4_2_ = param_2[1].sa_family;
      uStack_110._6_1_ = param_2[1].sa_data[0];
      uStack_110._7_1_ = param_2[1].sa_data[1];
      uVar5 = *(ushort *)(param_2[1].sa_data + 10) << 8 | *(ushort *)(param_2[1].sa_data + 10) >> 8;
      local_a0 = 0x1c;
      uVar18 = 0x17;
    }
    else {
      uVar5 = (ushort)((uint6)uVar3 >> 0x20);
      uVar5 = uVar5 << 8 | uVar5 >> 8;
      local_108 = 0;
      local_118[0] = '\0';
      local_118[1] = '\0';
      local_118[2] = '\0';
      local_118[3] = '\0';
      local_118[4] = '\0';
      local_118[5] = '\0';
      local_118[6] = '\0';
      local_118[7] = '\0';
      uStack_110._0_4_ = 0;
      uStack_110._4_4_ = 0;
      local_a0 = 0x10;
      uVar18 = 2;
      uVar13 = (undefined4)uVar3;
    }
    uStack_a4 = 0;
    uStack_a8 = 0;
    uStack_ac = 0;
    uStack_b0 = 0;
    local_b4 = 0;
    uStack_b8 = 0;
    uStack_bc = 0;
    uStack_c0 = 0;
    local_c4 = 0;
    uStack_c8 = 0;
    uStack_cc = 0;
    uStack_d0 = 0;
    local_d4 = 0;
    uStack_d8 = 0;
    uStack_dc = 0;
    uStack_e0 = 0;
    local_e4 = 0;
    uStack_e8 = 0;
    uStack_ec = 0;
    uStack_f0 = 0;
    uStack_f4 = 0;
    uStack_f8 = 0;
    uStack_fc = 0;
    uStack_100 = 0;
    uStack_104 = 0;
    name = (sockaddr *)&local_120;
    local_120._0_4_ = CONCAT22(uVar5,uVar18);
    local_120 = (sockaddr *)CONCAT44(uVar13,(int)local_120);
    iVar7 = connect(SVar24,name,local_a0);
    if (iVar7 == 0) {
LAB_1402b78c6:
      local_160 = *(SOCKET *)(param_2[2].sa_data + 6);
      param_2[3].sa_family = (short)local_160;
      param_2[3].sa_data[0] = (char)(local_160 >> 0x10);
      param_2[3].sa_data[1] = (char)(local_160 >> 0x18);
      param_2[3].sa_data[2] = (char)(local_160 >> 0x20);
      param_2[3].sa_data[3] = (char)(local_160 >> 0x28);
      param_2[3].sa_data[4] = (char)(local_160 >> 0x30);
      param_2[3].sa_data[5] = (char)(local_160 >> 0x38);
      param_2[3].sa_data[6] = '\0';
      param_2[3].sa_data[7] = '\0';
      param_2[3].sa_data[8] = '\0';
      param_2[3].sa_data[9] = '\0';
      param_2[3].sa_data[10] = '\0';
      param_2[3].sa_data[0xb] = '\0';
      param_2[3].sa_data[0xc] = '\0';
      param_2[3].sa_data[0xd] = '\0';
      *(undefined1 *)&param_2[7].sa_family = 0;
      local_148 = 0;
LAB_1402b7914:
      local_128 = param_3;
      lVar17 = FUN_1403f7419(&PTR_s____cargo_registry_src_index_crat_140569598);
      uVar22 = (ulonglong)(uint)((int)lVar17 << 8);
      if (*(longlong *)(name[0x22].sa_data + (uVar22 - 2)) == 0) {
        FUN_14046c280("A Tokio 1.x context was found, but IO is disabled. Call `enable_io` on the runtime builder to enable IO."
                      ,0x68,&PTR_s____cargo_registry_src_index_crat_140569598);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      psVar14 = (sockaddr *)(name[0x24].sa_data + (uVar22 - 2));
      FUN_140193de0((sockaddr *)&local_120);
      lVar20 = CONCAT44(local_118._4_4_,
                        CONCAT13(local_118[3],CONCAT12(local_118[2],local_118._0_2_)));
      uVar16 = CONCAT71((int7)((ulonglong)&local_120 >> 8),(undefined1)uStack_110);
      uVar9 = FUN_1403f76f3(lVar20 + 8);
      FUN_1400246e3(lVar20,uVar16 & 0xffffffff);
      if ((uVar9 & 1) == 0) {
        if (local_148 == 0) {
          plVar19 = *(longlong **)(name[0x22].sa_data + (uVar22 - 2));
          plVar21 = plVar19 + 3;
          local_90 = plVar21;
          FUN_140193de0((sockaddr *)&local_120,plVar19 + 4);
          if ((int)local_120 == 1) {
            local_140 = CONCAT44(local_118._4_4_,
                                 CONCAT13(local_118[3],CONCAT12(local_118[2],local_118._0_2_)));
            local_138 = (undefined1)uStack_110;
            ppuVar25 = &PTR_s____cargo_registry_src_index_crat_1404e0fe8;
            ppuVar12 = &PTR_LAB_1404e0d20;
            goto LAB_1402b7fb1;
          }
          lVar20 = CONCAT44(local_118._4_4_,
                            CONCAT13(local_118[3],CONCAT12(local_118[2],local_118._0_2_)));
          uVar9 = CONCAT71((int7)(uVar9 >> 8),(undefined1)uStack_110);
          local_80 = (undefined1)uStack_110;
          local_88 = lVar20;
          if (*(longlong *)(lVar20 + 0x18) == 0) {
            psVar23 = (sockaddr *)FUN_1400554e8(*plVar21,lVar20 + 8);
joined_r0x0001402b7bff:
            if (psVar23 != (sockaddr *)0x0) {
              FUN_1400246e3(lVar20,uVar9 & 0xffffffff);
              goto LAB_1402b7d4f;
            }
          }
          else {
            puVar10 = (undefined8 *)
                      (*(longlong *)(lVar20 + 0x18) * 8 + *(longlong *)(lVar20 + 0x10) + -8);
            if (puVar10 == (undefined8 *)0x0) {
              ppuVar12 = &PTR_s____cargo_registry_src_index_crat_1404e1000;
              goto LAB_1402b7f13;
            }
            if (0x20 < *(ulonglong *)*puVar10) {
              psVar23 = (sockaddr *)FUN_1400554e8(*plVar21,lVar20 + 8);
              goto joined_r0x0001402b7bff;
            }
          }
          if ((*(longlong *)(lVar20 + 0x18) == 0) ||
             (puVar10 = (undefined8 *)
                        (*(longlong *)(lVar20 + 0x10) + *(longlong *)(lVar20 + 0x18) * 8 + -8),
             puVar10 == (undefined8 *)0x0)) {
            local_120 = (sockaddr *)&local_90;
            local_118[0] = -7;
            local_118[1] = 'V';
            local_118[2] = '\x05';
            local_118[3] = '@';
            local_118[4] = '\x01';
            local_118[5] = '\0';
            local_118[6] = '\0';
            local_118[7] = '\0';
            uStack_110 = &local_88;
            local_108 = 0x40055771;
            uStack_104 = 1;
            FUN_14046bfb0(&DAT_1404e1018,(sockaddr *)&local_120,
                          &PTR_s____cargo_registry_src_index_crat_1404e1070);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          plVar21 = (longlong *)*puVar10;
          LOCK();
          lVar1 = *plVar21;
          *plVar21 = *plVar21 + 1;
          UNLOCK();
          if (*plVar21 == 0 || SCARRY8(lVar1,1) != *plVar21 < 0) goto LAB_1402b7ff1;
          FUN_1400246e3(lVar20,uVar9 & 0xffffffff);
          FUN_140055784(&local_140,local_160,0x48000022);
          if ((int)local_140 == 1) {
            lVar20 = 0;
            local_130 = plVar21;
            local_98 = plVar19;
            do {
              FUN_140055784((sockaddr *)&local_120,local_160,
                            *(undefined4 *)((longlong)&DAT_1404e1228 + lVar20));
              SVar24 = CONCAT44(local_118._4_4_,
                                CONCAT13(local_118[3],CONCAT12(local_118[2],local_118._0_2_)));
              if (SVar24 != local_160 && (char)local_120 == '\0') {
                plVar19 = local_98;
                plVar21 = local_130;
                goto LAB_1402b7c67;
              }
              lVar20 = lVar20 + 4;
            } while (lVar20 != 0xc);
            if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e0dc0) {
              PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e0dc0;
            }
            psVar23 = (sockaddr *)((longlong)local_140._4_4_ << 0x20 | 2);
            LOCK();
            *local_130 = *local_130 + -1;
            UNLOCK();
            if (*local_130 == 0) {
              FUN_140053e1e();
            }
            goto LAB_1402b7d4f;
          }
          SVar24 = CONCAT71(uStack_137,local_138);
LAB_1402b7c67:
          plVar11 = (longlong *)FUN_140361f10(0,0x78);
          if (plVar11 == (longlong *)0x0) {
            uVar15 = 0x78;
LAB_1402b7fc7:
            FUN_14046a644(8,uVar15);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          *plVar11 = 1;
          plVar11[1] = 1;
          *(undefined2 *)(plVar11 + 2) = 0;
          *(undefined4 *)(plVar11 + 3) = 0;
          plVar11[4] = (longlong)plVar21;
          plVar11[5] = 0;
          plVar11[6] = 0;
          plVar11[7] = 0;
          plVar11[8] = 0;
          plVar11[9] = 0;
          plVar11[10] = 0;
          plVar11[0xb] = SVar24;
          plVar11[0xc] = 0;
          plVar11[0xd] = 0;
          *(undefined2 *)(plVar11 + 0xe) = 0;
          FUN_140193de0((sockaddr *)&local_120,plVar11 + 2);
          if ((int)local_120 == 1) {
            local_140 = CONCAT44(local_118._4_4_,
                                 CONCAT13(local_118[3],CONCAT12(local_118[2],local_118._0_2_)));
            local_138 = (undefined1)uStack_110;
            ppuVar25 = &PTR_s____cargo_registry_src_index_crat_1404e1140;
            ppuVar12 = &PTR_LAB_1404e0d80;
LAB_1402b7fb1:
            FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_140,ppuVar12,
                          ppuVar25);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          lVar20 = CONCAT44(local_118._4_4_,
                            CONCAT13(local_118[3],CONCAT12(local_118[2],local_118._0_2_)));
          *(undefined4 *)(lVar20 + 0x58) = 0x19d;
          *(sockaddr **)(lVar20 + 0x50) = psVar14 + 8;
          FUN_1400246e3(lVar20,(undefined1)uStack_110);
          LOCK();
          lVar20 = *plVar19;
          *plVar19 = *plVar19 + 1;
          UNLOCK();
          if (*plVar19 == 0 || SCARRY8(lVar20,1) != *plVar19 < 0) {
LAB_1402b7ff1:
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          LOCK();
          lVar20 = *plVar11;
          *plVar11 = *plVar11 + 1;
          UNLOCK();
          if (*plVar11 == 0 || SCARRY8(lVar20,1) != *plVar11 < 0) goto LAB_1402b7ff1;
          FUN_140053575(plVar19 + 2,plVar11);
          if (((char)plVar19[0xd] != '\0') &&
             (psVar23 = (sockaddr *)FUN_1400535f6(plVar19 + 2), psVar23 != (sockaddr *)0x0)) {
            FUN_14005494f(plVar19,plVar11);
            goto LAB_1402b7d4f;
          }
          puVar10 = (undefined8 *)FUN_140361f10(0,0x20);
          if (puVar10 == (undefined8 *)0x0) {
            uVar15 = 0x20;
            goto LAB_1402b7fc7;
          }
          *puVar10 = plVar19;
          puVar10[1] = plVar11;
          puVar10[2] = psVar14 + 8;
          *(undefined1 *)(puVar10 + 3) = 3;
          FUN_140054916(0);
          if (lVar17 != 2) {
            psVar23 = param_2 + 4;
            param_2[4].sa_family = (short)lVar17;
            param_2[4].sa_data[0] = (char)((ulonglong)lVar17 >> 0x10);
            param_2[4].sa_data[1] = (char)((ulonglong)lVar17 >> 0x18);
            param_2[4].sa_data[2] = (char)((ulonglong)lVar17 >> 0x20);
            param_2[4].sa_data[3] = (char)((ulonglong)lVar17 >> 0x28);
            param_2[4].sa_data[4] = (char)((ulonglong)lVar17 >> 0x30);
            param_2[4].sa_data[5] = (char)((ulonglong)lVar17 >> 0x38);
            *(sockaddr **)(param_2[4].sa_data + 6) = name;
            *(sockaddr **)(param_2 + 5) = psVar14;
            *(SOCKET *)(param_2[5].sa_data + 6) = local_160;
            *(undefined8 **)(param_2 + 6) = puVar10;
            *(sockaddr **)(param_2[6].sa_data + 6) = psVar23;
            param_3 = local_128;
            goto LAB_1402b772e;
          }
          goto LAB_1402b7dbf;
        }
        psVar23 = (sockaddr *)0xc00000003;
LAB_1402b7d4f:
        FUN_140193de0((sockaddr *)&local_120,(sockaddr *)(name[0x24].sa_data + (uVar22 - 2)));
        lVar20 = CONCAT44(local_118._4_4_,
                          CONCAT13(local_118[3],CONCAT12(local_118[2],local_118._0_2_)));
        uVar22 = CONCAT71((int7)((ulonglong)&local_120 >> 8),(undefined1)uStack_110);
        FUN_1403f46d7(lVar20 + 8,psVar14);
        FUN_1400246e3(lVar20,uVar22 & 0xffffffff);
        LOCK();
        *(longlong *)psVar14 = *(longlong *)psVar14 + -1;
        lVar20._0_2_ = psVar14->sa_family;
        lVar20._2_1_ = psVar14->sa_data[0];
        lVar20._3_1_ = psVar14->sa_data[1];
        lVar20._4_1_ = psVar14->sa_data[2];
        lVar20._5_1_ = psVar14->sa_data[3];
        lVar20._6_1_ = psVar14->sa_data[4];
        lVar20._7_1_ = psVar14->sa_data[5];
        UNLOCK();
        if (lVar20 == 0) {
          FUN_1403f216c(psVar14);
        }
      }
      else {
        psVar23 = psVar14;
      }
      FUN_1403f1a29(lVar17,name);
      FUN_1403f783a(local_148);
      closesocket(local_160);
      name = psVar23;
LAB_1402b7dbf:
      *(undefined1 *)&param_2[7].sa_family = 1;
      lVar17 = 2;
      goto LAB_1402b7dc8;
    }
    DVar6 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1405593e8) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1405593e8;
    }
    cVar4 = (**(code **)(PTR_PTR_1405c96e8 + 8))(DVar6);
    if (cVar4 == '\r') goto LAB_1402b78c6;
    name = (sockaddr *)((ulonglong)DVar6 << 0x20 | 2);
    closesocket(*(SOCKET *)(param_2[2].sa_data + 6));
    lVar17 = 2;
  }
  else {
    if (param_2[7].sa_data[6] != '\x03') {
      ppuVar12 = &PTR_s____cargo_registry_src_index_crat_140548c58;
LAB_1402b7fea:
      FUN_14046c400(ppuVar12);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    cVar4 = (char)param_2[7].sa_family;
    if (cVar4 == '\0') {
      local_160._0_2_ = param_2[3].sa_family;
      local_160._2_1_ = param_2[3].sa_data[0];
      local_160._3_1_ = param_2[3].sa_data[1];
      local_160._4_1_ = param_2[3].sa_data[2];
      local_160._5_1_ = param_2[3].sa_data[3];
      local_160._6_1_ = param_2[3].sa_data[4];
      local_160._7_1_ = param_2[3].sa_data[5];
      local_148 = *(longlong *)(param_2[3].sa_data + 6);
      name = param_2;
      goto LAB_1402b7914;
    }
    if (cVar4 != '\x03') {
      ppuVar12 = &PTR_s____cargo_registry_src_index_crat_140548c70;
      goto LAB_1402b7fea;
    }
    psVar23 = *(sockaddr **)(param_2[6].sa_data + 6);
LAB_1402b772e:
    uVar15._0_2_ = psVar23[1].sa_family;
    uVar15._2_1_ = psVar23[1].sa_data[0];
    uVar15._3_1_ = psVar23[1].sa_data[1];
    uVar15._4_1_ = psVar23[1].sa_data[2];
    uVar15._5_1_ = psVar23[1].sa_data[3];
    uVar15._6_1_ = psVar23[1].sa_data[4];
    uVar15._7_1_ = psVar23[1].sa_data[5];
    FUN_1403f7506((sockaddr *)&local_120,uVar15,param_3,1);
    if (local_118[2] == -1) {
      *(undefined1 *)&param_2[7].sa_family = 3;
LAB_1402b7b64:
      *param_1 = -1;
      cVar4 = '\x03';
      goto LAB_1402b7e11;
    }
    if (local_118[2] == '\x02') {
      name = local_120;
LAB_1402b7c47:
      FUN_1402b3afb(param_2 + 4);
      goto LAB_1402b7dbf;
    }
    if (*(SOCKET *)(param_2[5].sa_data + 6) == 0xffffffffffffffff) {
      ppuVar12 = &PTR_s____cargo_registry_src_index_crat_14056ab90;
LAB_1402b7f13:
      FUN_14046c1e0(ppuVar12);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_140 = local_140 & 0xffffffff00000000;
    local_120 = (sockaddr *)CONCAT44(local_120._4_4_,4);
    iVar7 = getsockopt(*(SOCKET *)(param_2[5].sa_data + 6),0xffff,0x1007,(char *)&local_140,
                       (int *)&local_120);
    if (iVar7 == -1) {
      uVar8 = WSAGetLastError();
      uVar22 = (ulonglong)uVar8;
LAB_1402b7c28:
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
      name = (sockaddr *)(uVar22 << 0x20 | 2);
      goto LAB_1402b7c47;
    }
    uVar22 = (ulonglong)(int)local_140;
    if (uVar22 != 0) goto LAB_1402b7c28;
    lVar17._0_2_ = param_2[4].sa_family;
    lVar17._2_1_ = param_2[4].sa_data[0];
    lVar17._3_1_ = param_2[4].sa_data[1];
    lVar17._4_1_ = param_2[4].sa_data[2];
    lVar17._5_1_ = param_2[4].sa_data[3];
    lVar17._6_1_ = param_2[4].sa_data[4];
    lVar17._7_1_ = param_2[4].sa_data[5];
    name = *(sockaddr **)(param_2[4].sa_data + 6);
    local_68._0_2_ = param_2[6].sa_family;
    local_68._2_1_ = param_2[6].sa_data[0];
    local_68._3_1_ = param_2[6].sa_data[1];
    local_68._4_1_ = param_2[6].sa_data[2];
    local_68._5_1_ = param_2[6].sa_data[3];
    local_68._6_1_ = param_2[6].sa_data[4];
    local_68._7_1_ = param_2[6].sa_data[5];
    local_78._0_2_ = param_2[5].sa_family;
    local_78._2_1_ = param_2[5].sa_data[0];
    local_78._3_1_ = param_2[5].sa_data[1];
    local_78._4_1_ = param_2[5].sa_data[2];
    local_78._5_1_ = param_2[5].sa_data[3];
    local_78._6_1_ = param_2[5].sa_data[4];
    local_78._7_1_ = param_2[5].sa_data[5];
    uStack_70 = *(undefined8 *)(param_2[5].sa_data + 6);
    *(undefined1 *)&param_2[7].sa_family = 1;
    if (lVar17 == -1) goto LAB_1402b7b64;
LAB_1402b7dc8:
    local_48 = local_68;
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    FUN_1402b76ba(param_2 + 3);
  }
  *param_1 = lVar17;
  param_1[1] = (longlong)name;
  param_1[2] = CONCAT44(uStack_54,local_58);
  param_1[3] = CONCAT44(uStack_4c,uStack_50);
  param_1[4] = local_48;
  cVar4 = '\x01';
LAB_1402b7e11:
  param_2[7].sa_data[6] = cVar4;
  return;
}


