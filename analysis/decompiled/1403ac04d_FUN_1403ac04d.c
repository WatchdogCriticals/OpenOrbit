// FUN_1403ac04d @ 1403ac04d size=11729

/* WARNING: Type propagation algorithm not settling */

void FUN_1403ac04d(undefined8 *param_1)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  int *piVar4;
  HWND pHVar5;
  LPCRECT lprc;
  HDC hDC;
  ulonglong *puVar6;
  code *pcVar7;
  double dVar8;
  double _X;
  double _X_00;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  uint3 uVar13;
  HCURSOR hCursor;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 uVar18;
  char cVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  HRESULT HVar24;
  BOOL BVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  PTOUCHINPUT pInputs;
  HIMC pHVar32;
  LPVOID lpBuf;
  longlong lVar33;
  ulonglong uVar34;
  LPVOID pvVar35;
  HMONITOR pHVar36;
  HBRUSH hbr;
  HMONITOR pHVar37;
  longlong *plVar38;
  char *pcVar39;
  undefined8 uVar40;
  ulonglong uVar41;
  longlong lVar42;
  HTOUCHINPUT pHVar43;
  undefined8 unaff_RBP;
  undefined7 uVar45;
  undefined8 *puVar44;
  int iVar46;
  uint uVar47;
  RECT *pRVar48;
  int iVar49;
  uint uVar50;
  int iVar51;
  int iVar52;
  uint uVar53;
  ulonglong uVar54;
  bool bVar55;
  bool bVar56;
  undefined4 unaff_XMM12_Da;
  undefined4 unaff_XMM12_Db;
  undefined8 in_stack_fffffffffffffdb8;
  RECT local_238;
  undefined8 *local_220;
  undefined8 local_218;
  uint local_210;
  RECT local_208;
  undefined4 local_1f8;
  int iStack_1f4;
  uint uStack_1f0;
  DWORD DStack_1ec;
  uint local_1dc;
  int local_1d8;
  int local_1d4;
  HTOUCHINPUT local_1d0;
  tagPOINT local_1c8;
  uint local_1c0;
  uint local_1bc;
  undefined1 local_1b8 [20];
  float fStack_1a4;
  undefined4 uStack_1a0;
  LONG LStack_19c;
  uint uStack_198;
  DWORD DStack_194;
  undefined8 local_190;
  undefined8 local_188;
  double local_180;
  double local_178;
  ulonglong local_170;
  undefined1 local_168;
  int local_150;
  undefined8 local_140;
  int local_12c;
  longlong *local_100;
  int local_f4;
  LONG local_f0;
  uint local_ec;
  undefined4 local_e8;
  int iStack_e4;
  uint uStack_e0;
  DWORD DStack_dc;
  
  uVar29 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
  dVar8 = (double)CONCAT44(fStack_1a4,local_1b8._16_4_);
  dVar10 = (double)CONCAT44(unaff_XMM12_Db,unaff_XMM12_Da);
  piVar4 = (int *)*param_1;
  iVar28 = *piVar4;
  local_1b8._0_8_ = (RECT *)CONCAT44(local_1b8._4_4_,local_1b8._0_4_);
  if (iVar28 < 0x112) {
    if (iVar28 < 0x46) {
      if (iVar28 < 0x14) {
        switch(iVar28) {
        case 2:
          puVar44 = (undefined8 *)param_1[3];
          HVar24 = RevokeDragDrop((HWND)*puVar44);
          if (HVar24 < 0) {
            local_1b8._0_4_ = 0;
            local_1b8._4_4_ = 0;
            GetErrorInfo(0,(IErrorInfo **)local_1b8);
            if ((longlong *)CONCAT44(local_1b8._4_4_,local_1b8._0_4_) != (longlong *)0x0) {
              (**(code **)(*(longlong *)CONCAT44(local_1b8._4_4_,local_1b8._0_4_) + 0x10))();
            }
          }
          lVar42 = param_1[1];
          local_140 = *puVar44;
          local_1b8._8_4_ = 0x137;
          local_1b8[0] = 0x28;
          FUN_1403aee38(*(longlong *)(lVar42 + 8) + 0x10);
          lVar42 = *(longlong *)(lVar42 + 8);
          uVar40 = *puVar44;
          FUN_14038a91b(local_1b8,lVar42 + 0x40);
          uVar31 = FUN_140382ff6(CONCAT44(DStack_194,uStack_198),local_190,uVar40);
          FUN_140058d9a(local_1b8,uVar31,uVar40);
          uVar40 = *(undefined8 *)(lVar42 + 0x40);
          uVar31 = *(undefined8 *)(lVar42 + 0x48);
          *(undefined4 *)(lVar42 + 0x40) = local_1b8._0_4_;
          *(undefined4 *)(lVar42 + 0x44) = local_1b8._4_4_;
          *(undefined4 *)(lVar42 + 0x48) = local_1b8._8_4_;
          *(undefined4 *)(lVar42 + 0x4c) = local_1b8._12_4_;
          *(undefined4 *)(lVar42 + 0x50) = local_1b8._16_4_;
          *(float *)(lVar42 + 0x54) = fStack_1a4;
          *(uint *)(lVar42 + 0x58) = CONCAT22(uStack_1a0._2_2_,(undefined2)uStack_1a0);
          *(LONG *)(lVar42 + 0x5c) = LStack_19c;
          *(uint *)(lVar42 + 0x60) = uStack_198;
          *(DWORD *)(lVar42 + 100) = DStack_194;
          *(undefined4 *)(lVar42 + 0x68) = (undefined4)local_190;
          *(undefined4 *)(lVar42 + 0x6c) = local_190._4_4_;
          FUN_1402d1bd1(uVar40,uVar31);
          break;
        default:
          goto switchD_1403ac0fa_caseD_85;
        case 5:
          local_1b8._12_4_ = *(uint *)param_1[4] & 0xffff;
          local_1b8._16_4_ = *(uint *)param_1[4] >> 0x10;
          local_140 = *(undefined8 *)param_1[3];
          local_1b8._8_4_ = 0x134;
          local_1b8[0] = 0x28;
          plVar38 = (longlong *)param_1[1];
          lVar42 = *plVar38;
          pcVar39 = (char *)(lVar42 + 0x10);
          LOCK();
          bVar56 = *(char *)(lVar42 + 0x10) == '\0';
          if (bVar56) {
            *(char *)(lVar42 + 0x10) = '\x01';
          }
          UNLOCK();
          if (!bVar56) {
            FUN_1404792b8();
          }
          if ((*(uint *)(lVar42 + 0x1bc) >> 0x11 & 1) == 0) {
            *(uint *)(lVar42 + 0x1bc) =
                 (uint)(*(longlong *)param_1[5] == 2) << 7 | *(uint *)(lVar42 + 0x1bc) & 0xfffdff7f;
          }
          LOCK();
          cVar19 = *pcVar39;
          if (cVar19 == '\x01') {
            *pcVar39 = '\0';
          }
          UNLOCK();
          if (cVar19 != '\x01') {
            FUN_140479001(pcVar39);
          }
          dVar8 = (double)CONCAT44(fStack_1a4,local_1b8._16_4_);
          lVar42 = plVar38[1];
          goto LAB_1403ad2b7;
        case 7:
          plVar38 = (longlong *)param_1[1];
          lVar42 = *plVar38;
          LOCK();
          bVar56 = *(char *)(lVar42 + 0x10) == '\0';
          if (bVar56) {
            *(char *)(lVar42 + 0x10) = '\x01';
          }
          UNLOCK();
          if (!bVar56) {
            FUN_1404792b8();
          }
          bVar20 = *(byte *)(lVar42 + 0x1c3);
          bVar21 = *(byte *)(lVar42 + 0x1c4);
          *(undefined1 *)(lVar42 + 0x1c4) = 1;
          LOCK();
          bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
          if (bVar56) {
            *(char *)(lVar42 + 0x10) = '\0';
          }
          UNLOCK();
          if (!bVar56) {
            FUN_140479001(lVar42 + 0x10);
          }
          if ((bVar21 & bVar20) != bVar20) {
            FUN_1403afc40(*(undefined8 *)param_1[3],plVar38);
          }
          break;
        case 8:
          plVar38 = (longlong *)param_1[1];
          lVar42 = *plVar38;
          LOCK();
          bVar56 = *(char *)(lVar42 + 0x10) == '\0';
          if (bVar56) {
            *(char *)(lVar42 + 0x10) = '\x01';
          }
          UNLOCK();
          if (!bVar56) {
            FUN_1404792b8();
          }
          bVar20 = *(byte *)(lVar42 + 0x1c4);
          bVar21 = *(byte *)(lVar42 + 0x1c3);
          *(undefined1 *)(lVar42 + 0x1c4) = 0;
          LOCK();
          bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
          if (bVar56) {
            *(char *)(lVar42 + 0x10) = '\0';
          }
          UNLOCK();
          if (!bVar56) {
            FUN_140479001(lVar42 + 0x10);
          }
          if ((bVar20 & bVar21) != 0) {
            FUN_1403afb95(*(undefined8 *)param_1[3],plVar38);
          }
          break;
        case 0xf:
          lVar42 = param_1[1];
          puVar44 = (undefined8 *)param_1[3];
          pHVar5 = (HWND)*puVar44;
          if (*(longlong *)(*(longlong *)(lVar42 + 8) + 0x30) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001403adc7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            RedrawWindow(pHVar5,(RECT *)0x0,(HRGN)0x0,2);
            return;
          }
          cVar19 = FUN_1403af5b0(1,pHVar5,*(longlong *)(lVar42 + 8) + 0x10);
          uVar40 = *puVar44;
          local_1b8._8_4_ = SUB84(uVar40,0);
          local_1b8._12_4_ = SUB84((ulonglong)uVar40 >> 0x20,0);
          local_1b8[0] = 0x2c;
          FUN_1403aee38(*(longlong *)(lVar42 + 8) + 0x10);
          if (cVar19 == '\0') {
            return;
          }
          FUN_1403af76f(*(longlong *)(lVar42 + 8) + 0x10,1);
          FUN_1403af9f3(*(longlong *)(lVar42 + 8) + 0x10);
          return;
        case 0x10:
          local_140 = *(undefined8 *)param_1[3];
          local_1b8._8_4_ = 0x136;
          lVar42 = *(longlong *)(param_1[1] + 8);
          goto LAB_1403ad2b3;
        }
        goto LAB_1403ae818;
      }
      if (iVar28 < 0x20) {
        if (iVar28 == 0x14) {
          lVar42 = *(longlong *)param_1[1];
          pcVar39 = (char *)(lVar42 + 0x10);
          LOCK();
          bVar56 = *(char *)(lVar42 + 0x10) == '\0';
          if (bVar56) {
            *(char *)(lVar42 + 0x10) = '\x01';
          }
          UNLOCK();
          if (!bVar56) {
            FUN_1404792b8();
          }
          if (*(char *)(lVar42 + 0x1c5) != '\0') {
            uVar13 = *(uint3 *)(lVar42 + 0x1c6);
            hDC = *(HDC *)param_1[5];
            local_1b8._0_4_ = 0;
            local_1b8._4_4_ = 0;
            local_1b8._8_4_ = 0;
            local_1b8._12_4_ = 0;
            iVar28 = FUN_1403afb2b();
            if (iVar28 == 0) {
              hbr = CreateSolidBrush((uint)uVar13);
              FillRect(hDC,(RECT *)local_1b8,hbr);
              DeleteObject(hbr);
              puVar44 = (undefined8 *)param_1[2];
              *puVar44 = 1;
              puVar44[1] = 1;
              goto LAB_1403adaae;
            }
          }
          goto LAB_1403ad81a;
        }
        if (iVar28 == 0x1a) {
          FUN_1403af408(param_1[1],*(undefined8 *)param_1[3],1);
          return;
        }
      }
      else {
        if (iVar28 == 0x20) {
          lVar42 = *(longlong *)param_1[1];
          pcVar39 = (char *)(lVar42 + 0x10);
          LOCK();
          bVar56 = *(char *)(lVar42 + 0x10) == '\0';
          if (bVar56) {
            *(char *)(lVar42 + 0x10) = '\x01';
          }
          UNLOCK();
          if (!bVar56) {
            FUN_1404792b8();
          }
          if (*(short *)param_1[4] == 1) {
            uVar18 = *(undefined1 *)(lVar42 + 0x34);
            LOCK();
            bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
            if (bVar56) {
              *(char *)(lVar42 + 0x10) = '\0';
            }
            UNLOCK();
            if (!bVar56) {
              FUN_140479001(pcVar39);
            }
            uVar40 = FUN_1403a3d0f(uVar18);
            FUN_1403afc83(local_1b8,uVar40);
            hCursor = (HCURSOR)CONCAT44(local_1b8._4_4_,local_1b8._0_4_);
            if (local_1b8._8_4_ == 0) {
              SetCursor(hCursor);
            }
            else if (hCursor != (HCURSOR)0x0) {
              (**(code **)(*(longlong *)hCursor + 0x10))();
            }
            goto LAB_1403ae818;
          }
LAB_1403adaf4:
          LOCK();
          cVar19 = *pcVar39;
          if (cVar19 == '\x01') {
            *pcVar39 = '\0';
          }
          UNLOCK();
          if (cVar19 != '\x01') {
            FUN_140479001(pcVar39);
          }
LAB_1403ae487:
          *(undefined8 *)param_1[2] = 0;
          return;
        }
        if (iVar28 == 0x24) {
          puVar44 = *(undefined8 **)param_1[4];
          lVar42 = *(longlong *)param_1[1];
          LOCK();
          bVar56 = *(char *)(lVar42 + 0x10) == '\0';
          if (bVar56) {
            *(char *)(lVar42 + 0x10) = '\x01';
          }
          UNLOCK();
          if (!bVar56) {
            FUN_1404792b8(lVar42 + 0x10);
          }
          uVar26 = *(uint *)(lVar42 + 0x1bc);
          uVar27 = *(uint *)(lVar42 + 0x160);
          uVar53 = *(uint *)(lVar42 + 0x170);
          local_238.right = *(uint *)(lVar42 + 0x17c);
          local_238._0_8_ = *(undefined8 *)(lVar42 + 0x174);
          uVar47 = *(uint *)(lVar42 + 0x180);
          local_218 = *(undefined ***)(lVar42 + 0x184);
          local_210 = *(uint *)(lVar42 + 0x18c);
          uVar50 = *(uint *)(lVar42 + 400);
          local_1c0 = *(uint *)(lVar42 + 0x19c);
          local_1c8 = *(tagPOINT *)(lVar42 + 0x194);
          if (uVar53 != 2 || uVar27 != 2) {
            local_220 = puVar44;
            if (uVar27 == 2) {
              local_208.top = GetSystemMetrics(0x22);
              uVar27 = 0;
            }
            else {
              local_208.bottom = *(uint *)(lVar42 + 0x16c);
              local_208.top = (LONG)*(undefined8 *)(lVar42 + 0x164);
              local_208.right = (LONG)((ulonglong)*(undefined8 *)(lVar42 + 0x164) >> 0x20);
            }
            local_208.left = uVar27;
            uVar29 = FUN_1403afccf(&local_208,(int)*(undefined8 *)(lVar42 + 0x1b0));
            if (uVar53 == 2) {
              local_1b8._4_4_ = GetSystemMetrics(0x23);
              uVar53 = 0;
            }
            else {
              local_1b8._12_4_ = local_238.right;
              local_1b8._4_4_ = local_238.left;
              local_1b8._8_4_ = local_238.top;
            }
            local_1b8._0_4_ = uVar53;
            uVar30 = FUN_1403afccf(local_1b8,(int)*(undefined8 *)(lVar42 + 0x1b0));
            uVar30 = FUN_14038afa0(*(undefined8 *)param_1[3],uVar29,uVar30,uVar26 >> 0x14 & 1);
            *(undefined4 *)((longlong)local_220 + 0x18) = uVar30;
            *(undefined4 *)((longlong)local_220 + 0x1c) = uVar29;
            puVar44 = local_220;
          }
          pcVar39 = (char *)(lVar42 + 0x10);
          if (uVar50 != 2 || uVar47 != 2) {
            if (uVar47 == 2) {
              local_208.top = GetSystemMetrics(0x3b);
              uVar47 = 0;
            }
            else {
              local_208.bottom = local_210;
              local_208.top = (LONG)local_218;
              local_208.right = (LONG)((ulonglong)local_218 >> 0x20);
            }
            local_208.left = uVar47;
            uVar29 = FUN_1403afccf(&local_208,(int)*(undefined8 *)(lVar42 + 0x1b0));
            if (uVar50 == 2) {
              local_1b8._4_4_ = GetSystemMetrics(0x3c);
              uVar50 = 0;
            }
            else {
              local_1b8._12_4_ = local_1c0;
              local_1b8._4_4_ = local_1c8.x;
              local_1b8._8_4_ = local_1c8.y;
            }
            local_1b8._0_4_ = uVar50;
            uVar30 = FUN_1403afccf(local_1b8,(int)*(undefined8 *)(lVar42 + 0x1b0));
            uVar30 = FUN_14038afa0(*(undefined8 *)param_1[3],uVar29,uVar30,uVar26 >> 0x14 & 1);
            *(undefined4 *)((longlong)puVar44 + 0x20) = uVar30;
            *(undefined4 *)((longlong)puVar44 + 0x24) = uVar29;
          }
          puVar44 = (undefined8 *)param_1[2];
          *puVar44 = 1;
          puVar44[1] = 0;
          LOCK();
          cVar19 = *pcVar39;
          if (cVar19 == '\x01') {
            *pcVar39 = '\0';
          }
          UNLOCK();
          if (cVar19 == '\x01') {
            return;
          }
          goto LAB_1403ae150;
        }
      }
      goto switchD_1403ac0fa_caseD_85;
    }
    if (0xa0 < iVar28) {
      if (0x103 < iVar28) {
        if (iVar28 == 0x104) {
          if (*(longlong *)param_1[5] != 0x73) {
            return;
          }
          goto LAB_1403ae487;
        }
        if (iVar28 == 0x106) goto LAB_1403ae487;
        if (iVar28 != 0x10e) goto switchD_1403ac0fa_caseD_85;
        puVar44 = (undefined8 *)param_1[3];
        pHVar5 = (HWND)*puVar44;
        pHVar32 = ImmGetContext(pHVar5);
        uVar34 = 0;
        uVar26 = ImmGetCompositionStringW(pHVar32,0x800,(LPVOID)0x0,0);
        if (uVar26 == 0) {
          lpBuf = (LPVOID)0x1;
          uVar54 = 0;
LAB_1403adc8d:
          pvVar35 = (LPVOID)((longlong)lpBuf + 1U & 0xfffffffffffffffe);
          uVar41 = (longlong)pvVar35 - (longlong)lpBuf;
          uVar26 = (int)uVar34 - (int)uVar41;
          if (uVar34 < uVar41) {
            lVar42 = 2;
            uVar26 = 0;
          }
          else {
            if ((pvVar35 != lpBuf) || ((uVar26 & 1) != 0)) goto LAB_1403ae57e;
            lVar42 = uVar41 + (longlong)lpBuf;
            uVar26 = uVar26 >> 1;
          }
          FUN_140001b40(local_1b8,lVar42,uVar26);
          FUN_1400019e0(&local_208,local_1b8);
          if (CONCAT44(local_208.top,local_208.left) == -1) {
            local_e8 = local_1f8;
            iStack_e4 = iStack_1f4;
            uStack_e0 = uStack_1f0;
            DStack_dc = DStack_1ec;
            FUN_1400011d8(uVar54,lpBuf,1,1);
            if (CONCAT44(local_208.bottom,local_208.right) != -1) {
              local_140 = *puVar44;
              local_1b8._8_4_ = 0x13f;
              uStack_1a0._0_2_ = (undefined2)local_e8;
              uStack_1a0._2_2_ = (undefined2)((uint)local_e8 >> 0x10);
              LStack_19c = iStack_e4;
              uStack_198 = uStack_e0;
              DStack_194 = DStack_dc;
              local_1b8[0] = 0x28;
              FUN_1403aee38(*(longlong *)(param_1[1] + 8) + 0x10);
            }
            goto LAB_1403ae586;
          }
          FUN_1400011d8(CONCAT44(local_208.top,local_208.left),
                        CONCAT44(local_208.bottom,local_208.right),1,1);
        }
        else {
          if ((int)uVar26 < 0) goto LAB_1403ae586;
          uVar54 = (ulonglong)uVar26;
          lpBuf = (LPVOID)FUN_140361f10(0);
          if (lpBuf == (LPVOID)0x0) {
            uVar40 = 1;
            goto LAB_1403aee31;
          }
          uVar26 = ImmGetCompositionStringW(pHVar32,0x800,lpBuf,uVar26);
          if (-1 < (int)uVar26) {
            uVar34 = (ulonglong)uVar26;
            goto LAB_1403adc8d;
          }
        }
LAB_1403ae57e:
        FUN_1400011d8(uVar54,lpBuf,1,1);
LAB_1403ae586:
                    /* WARNING: Could not recover jumptable at 0x0001403ae5ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        ImmReleaseContext(pHVar5,pHVar32);
        return;
      }
      if (iVar28 == 0xa1) {
        puVar44 = (undefined8 *)param_1[3];
        if (*(longlong *)param_1[5] == 2) {
          FUN_1403af573(*puVar44,0x200,*(undefined8 *)param_1[4]);
        }
        local_140 = *puVar44;
        local_1b8._8_4_ = 0x14d;
        local_1b8[0] = 0x28;
        FUN_1403aee38(*(longlong *)(param_1[1] + 8) + 0x10);
        return;
      }
      if (iVar28 == 0x100) {
        return;
      }
      goto switchD_1403ac0fa_caseD_85;
    }
    switch(iVar28) {
    case 0x82:
      SetWindowLongPtrW(*(HWND *)param_1[3],-0x15,0);
      *(undefined1 *)(param_1[1] + 0xcc) = 1;
      goto LAB_1403ae818;
    case 0x83:
      plVar38 = (longlong *)param_1[1];
      lVar42 = *plVar38;
      LOCK();
      bVar56 = *(char *)(lVar42 + 0x10) == '\0';
      if (bVar56) {
        *(char *)(lVar42 + 0x10) = '\x01';
      }
      UNLOCK();
      if (!bVar56) {
        FUN_1404792b8();
      }
      uVar26 = *(uint *)(lVar42 + 0x1bc);
      LOCK();
      bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
      if (bVar56) {
        *(char *)(lVar42 + 0x10) = '\0';
      }
      UNLOCK();
      if (!bVar56) {
        FUN_140479001();
      }
      lVar42 = *plVar38;
      LOCK();
      bVar56 = *(char *)(lVar42 + 0x10) == '\0';
      if (bVar56) {
        *(char *)(lVar42 + 0x10) = '\x01';
      }
      UNLOCK();
      if (!bVar56) {
        FUN_1404792b8();
      }
      uVar40 = *(undefined8 *)(lVar42 + 0x38);
      LOCK();
      bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
      if (bVar56) {
        *(char *)(lVar42 + 0x10) = '\0';
      }
      UNLOCK();
      if (!bVar56) {
        FUN_140479001(lVar42 + 0x10);
      }
      if ((uVar26 >> 0x14 & 1) != 0) goto LAB_1403ae487;
      if ((int)uVar40 == 2) {
        lprc = *(LPCRECT *)param_1[4];
        puVar44 = (undefined8 *)param_1[3];
        FUN_14038b08f(local_1b8,*puVar44);
        if (local_1b8._8_4_ == 0) {
          if (local_1b8[0] != '\0') {
            pHVar37 = MonitorFromRect(lprc,0);
            FUN_140384355(local_1b8,pHVar37);
            if (local_1b8[0] == '\0') {
              bVar20 = FUN_14038ad30(3);
              bVar21 = FUN_14038ad30(0);
              bVar22 = FUN_14038ad30(1);
              bVar23 = FUN_14038ad30(2);
              lprc->left = (uint)bVar21 + CONCAT22(uStack_1a0._2_2_,(undefined2)uStack_1a0);
              lprc->top = (uint)bVar22 + LStack_19c;
              lprc->right = uStack_198 - bVar23;
              lprc->bottom = DStack_194 - bVar20;
            }
            else if ((1 < ((byte)local_1b8[8] & 3) - 2) && (((byte)local_1b8[8] & 3) != 0)) {
              (**(code **)(CONCAT44(local_1b8._12_4_,local_1b8._8_4_) + 0x17))
                        (CONCAT44(local_1b8._12_4_,local_1b8._8_4_) + -1);
            }
            goto LAB_1403ae818;
          }
        }
        else if ((longlong *)CONCAT44(local_1b8._4_4_,local_1b8._0_4_) != (longlong *)0x0) {
          (**(code **)(*(longlong *)CONCAT44(local_1b8._4_4_,local_1b8._0_4_) + 0x10))();
        }
        if ((uVar26 >> 0x15 & 1) != 0) {
          uVar29 = FUN_14038ae22(*puVar44);
          FUN_14038b23a(local_1b8,uVar29);
          lprc->left = lprc->left + local_1b8._0_4_;
          lprc->top = lprc->top + local_1b8._4_4_;
          lprc->right = lprc->right - local_1b8._8_4_;
          lprc->bottom = lprc->bottom - local_1b8._12_4_;
        }
      }
      goto LAB_1403ae818;
    case 0x84:
      lVar42 = *(longlong *)param_1[1];
      pcVar39 = (char *)(lVar42 + 0x10);
      LOCK();
      bVar56 = *(char *)(lVar42 + 0x10) == '\0';
      if (bVar56) {
        *(char *)(lVar42 + 0x10) = '\x01';
      }
      UNLOCK();
      if (!bVar56) {
        FUN_1404792b8();
      }
      uVar26 = *(uint *)(lVar42 + 0x1bc);
      if (((uVar26 & 0x100001) == 1) && (*(int *)(lVar42 + 0x38) == 2)) {
        puVar44 = (undefined8 *)param_1[3];
        FUN_14038b08f(local_1b8,*puVar44);
        if (local_1b8._8_4_ == 0) {
          if (local_1b8[0] != '\0') goto LAB_1403ad81a;
        }
        else if ((longlong *)CONCAT44(local_1b8._4_4_,local_1b8._0_4_) != (longlong *)0x0) {
          (**(code **)(*(longlong *)CONCAT44(local_1b8._4_4_,local_1b8._0_4_) + 0x10))();
        }
        uVar53 = (uint)(short)*(int *)param_1[4];
        uVar27 = *(int *)param_1[4] >> 0x10;
        uVar30 = FUN_14038ae22(*puVar44);
        iVar28 = FUN_14038b1b1(0x21,uVar30);
        if ((uVar26 >> 0x15 & 1) == 0) {
          uVar30 = FUN_14038b1b1(0x20,uVar30);
          FUN_14038b03e(&local_208,*puVar44);
          local_1b8._0_4_ = local_208.left;
          local_1b8._4_4_ = local_208.top;
          local_1b8._8_4_ = local_208.right;
          local_1b8._12_4_ = local_208.bottom;
          cVar19 = FUN_1403aff90(local_1b8,uVar53,uVar27,uVar30,CONCAT44(uVar29,iVar28));
          bVar20 = (&DAT_14057aef8)[(byte)(cVar19 + 1U)];
          puVar6 = (ulonglong *)param_1[2];
          *puVar6 = (ulonglong)(byte)(&DAT_14057aee8)[(byte)(cVar19 + 1U)];
          puVar6[1] = (ulonglong)bVar20;
        }
        else {
          FUN_14038afed(local_1b8,*puVar44);
          local_208.left = uVar53;
          local_208.top = uVar27;
          BVar25 = ScreenToClient((HWND)*puVar44,(LPPOINT)&local_208);
          if ((((BVar25 != 0) && (-1 < local_208.top)) && (local_208.top <= iVar28)) &&
             ((-1 < local_208.left && (local_208.left <= (int)local_1b8._8_4_)))) {
            puVar44 = (undefined8 *)param_1[2];
            *puVar44 = 1;
            puVar44[1] = 0xc;
          }
        }
      }
      else {
LAB_1403ad81a:
        *(undefined8 *)param_1[2] = 0;
      }
LAB_1403adaae:
      LOCK();
      cVar19 = *pcVar39;
      if (cVar19 == '\x01') {
        *pcVar39 = '\0';
      }
      UNLOCK();
      if (cVar19 == '\x01') {
        return;
      }
      goto LAB_1403adabc;
    case 0x85:
      break;
    case 0x86:
      plVar38 = (longlong *)param_1[1];
      lVar42 = *(longlong *)param_1[5];
      lVar33 = *plVar38;
      LOCK();
      bVar56 = *(char *)(lVar33 + 0x10) == '\0';
      if (bVar56) {
        *(char *)(lVar33 + 0x10) = '\x01';
      }
      UNLOCK();
      if (!bVar56) {
        FUN_1404792b8();
      }
      bVar20 = *(byte *)(lVar33 + 0x1c3);
      bVar21 = *(byte *)(lVar33 + 0x1c4);
      *(bool *)(lVar33 + 0x1c3) = lVar42 != 0;
      LOCK();
      bVar56 = *(char *)(lVar33 + 0x10) == '\x01';
      if (bVar56) {
        *(char *)(lVar33 + 0x10) = '\0';
      }
      UNLOCK();
      if (!bVar56) {
        FUN_140479001(lVar33 + 0x10);
      }
      if ((bVar21 & (lVar42 != 0 ^ bVar20)) != 0) {
        if (lVar42 == 0) {
          FUN_1403afb95(*(undefined8 *)param_1[3],plVar38);
        }
        else {
          FUN_1403afc40();
        }
      }
      goto LAB_1403ae487;
    default:
      if (iVar28 == 0x46) {
        lVar42 = *(longlong *)param_1[1];
        pcVar39 = (char *)(lVar42 + 0x10);
        LOCK();
        bVar56 = *(char *)(lVar42 + 0x10) == '\0';
        if (bVar56) {
          *(char *)(lVar42 + 0x10) = '\x01';
        }
        UNLOCK();
        if (!bVar56) {
          FUN_1404792b8();
        }
        if (*(int *)(lVar42 + 0x38) != 2) {
          lVar33 = *(longlong *)param_1[4];
          if ((*(byte *)(lVar33 + 0x20) & 3) == 0) {
            local_208.left = *(uint *)(lVar33 + 0x10);
            local_208.top = *(uint *)(lVar33 + 0x14);
            local_208.bottom = *(int *)(lVar33 + 0x1c) + local_208.top;
            local_208.right = *(int *)(lVar33 + 0x18) + local_208.left;
          }
          else {
            FUN_14038b16e(local_1b8,*(undefined8 *)param_1[3]);
            if (local_1b8[0] == '\0') {
              FUN_14046c280("Unexpected GetWindowRect failure; please report this error to tauri-apps/tao on GitHub"
                            ,0x56,&PTR_s____cargo_registry_src_index_crat_14055fd70);
                    /* WARNING: Does not return */
              pcVar7 = (code *)invalidInstructionException();
              (*pcVar7)();
            }
            switch(*(uint *)(lVar33 + 0x20) & 3) {
            case 1:
              local_208.left = *(uint *)(lVar33 + 0x10);
              iVar28 = local_1b8._16_4_ - local_1b8._8_4_;
              local_208.top = *(uint *)(lVar33 + 0x14);
              local_208.right = (local_1b8._12_4_ - local_1b8._4_4_) + local_208.left;
              break;
            case 2:
              local_208.right = *(int *)(lVar33 + 0x18) + local_1b8._4_4_;
              iVar28 = *(int *)(lVar33 + 0x1c);
              local_208.left = local_1b8._4_4_;
              local_208.top = local_1b8._8_4_;
              break;
            case 3:
              goto switchD_1403adb66_caseD_3;
            }
            local_208.bottom = iVar28 + local_208.top;
          }
          pHVar37 = MonitorFromRect(&local_208,0);
          if (*(char *)(lVar42 + 0x38) == '\0') {
            FUN_140384355(local_1b8,*(undefined8 *)(lVar42 + 0x48));
            if (local_1b8._0_4_ == 1) {
              if ((1 < ((byte)local_1b8[8] & 3) - 2) && (((byte)local_1b8[8] & 3) != 0)) {
                (**(code **)(CONCAT44(local_1b8._12_4_,local_1b8._8_4_) + 0x17))();
              }
            }
            else {
              *(undefined4 *)(lVar33 + 0x10) = local_1b8._8_4_;
              *(undefined4 *)(lVar33 + 0x14) = local_1b8._12_4_;
              *(undefined4 *)(lVar33 + 0x18) = local_1b8._16_4_ - local_1b8._8_4_;
              *(int *)(lVar33 + 0x1c) = (int)fStack_1a4 - local_1b8._12_4_;
            }
          }
          else if (((undefined1 *)((longlong)&pHVar37[-1].unused + 3) <
                    (undefined1 *)0xfffffffffffffffe) &&
                  ((*(int *)(lVar42 + 0x40) != 1 || (pHVar37 != *(HMONITOR *)(lVar42 + 0x48))))) {
            FUN_140384355(local_1b8,pHVar37);
            if (local_1b8._0_4_ == 1) {
              if ((1 < ((byte)local_1b8[8] & 3) - 2) && (((byte)local_1b8[8] & 3) != 0)) {
                (**(code **)(CONCAT44(local_1b8._12_4_,local_1b8._8_4_) + 0x17))();
              }
            }
            else {
              *(undefined4 *)(lVar33 + 0x10) = local_1b8._8_4_;
              *(undefined4 *)(lVar33 + 0x14) = local_1b8._12_4_;
              *(undefined4 *)(lVar33 + 0x18) = local_1b8._16_4_ - local_1b8._8_4_;
              *(int *)(lVar33 + 0x1c) = (int)fStack_1a4 - local_1b8._12_4_;
            }
            *(undefined8 *)(lVar42 + 0x40) = 1;
            *(HMONITOR *)(lVar42 + 0x48) = pHVar37;
          }
        }
switchD_1403adb66_caseD_3:
        if ((*(byte *)(lVar42 + 0x1bd) & 2) != 0) {
          *(undefined8 *)(*(longlong *)param_1[4] + 8) = 1;
        }
        puVar44 = (undefined8 *)param_1[2];
        *puVar44 = 1;
        puVar44[1] = 0;
        goto LAB_1403adaae;
      }
      if (iVar28 == 0x47) {
        if ((*(byte *)(*(longlong *)param_1[4] + 0x20) & 2) == 0) {
          uVar40 = *(undefined8 *)(*(longlong *)param_1[4] + 0x10);
          local_140 = *(undefined8 *)param_1[3];
          local_1b8._8_4_ = 0x135;
          local_1b8._12_4_ = SUB84(uVar40,0);
          local_1b8._16_4_ = SUB84((ulonglong)uVar40 >> 0x20,0);
          local_1b8[0] = 0x28;
          FUN_1403aee38(*(longlong *)(param_1[1] + 8) + 0x10);
        }
        goto LAB_1403ae487;
      }
    }
    goto switchD_1403ac0fa_caseD_85;
  }
  uVar45 = (undefined7)((ulonglong)unaff_RBP >> 8);
  if (0x230 < iVar28) {
    if (iVar28 < 0x245) {
      if (iVar28 == 0x231) {
        lVar42 = *(longlong *)param_1[1];
        LOCK();
        bVar56 = *(char *)(lVar42 + 0x10) == '\0';
        if (bVar56) {
          *(char *)(lVar42 + 0x10) = '\x01';
        }
        UNLOCK();
        if (!bVar56) {
          FUN_1404792b8();
        }
        *(byte *)(lVar42 + 0x1be) = *(byte *)(lVar42 + 0x1be) | 4;
        goto LAB_1403ad99a;
      }
      if (iVar28 == 0x232) {
        lVar42 = *(longlong *)param_1[1];
        pcVar39 = (char *)(lVar42 + 0x10);
        LOCK();
        bVar56 = *(char *)(lVar42 + 0x10) == '\0';
        if (bVar56) {
          *(char *)(lVar42 + 0x10) = '\x01';
        }
        UNLOCK();
        if (!bVar56) {
          FUN_1404792b8();
        }
        if (*(char *)(lVar42 + 0x1c0) != '\0') {
          *(undefined1 *)(lVar42 + 0x1c0) = 0;
          FUN_1403af573(*(undefined8 *)param_1[3],0x202,*(undefined8 *)param_1[4]);
        }
        *(byte *)(lVar42 + 0x1be) = *(byte *)(lVar42 + 0x1be) & 0xfb;
        puVar44 = (undefined8 *)param_1[2];
        *puVar44 = 1;
        puVar44[1] = 0;
        LOCK();
        bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
        if (bVar56) {
          *(char *)(lVar42 + 0x10) = '\0';
        }
        UNLOCK();
        goto joined_r0x0001403ad96b;
      }
      if (iVar28 == 0x240) {
        uVar34 = (ulonglong)*(ushort *)param_1[5];
        uVar54 = (ulonglong)*(ushort *)param_1[5] * 0x30;
        if (uVar34 == 0) {
          pInputs = (PTOUCHINPUT)&DAT_00000008;
          local_220 = (undefined8 *)0x0;
        }
        else {
          pInputs = (PTOUCHINPUT)FUN_140361f10(0,uVar54);
          local_220 = (undefined8 *)uVar34;
          if (pInputs == (PTOUCHINPUT)0x0) {
            uVar40 = 8;
            goto LAB_1403aee31;
          }
        }
        local_1d0 = *(HTOUCHINPUT *)param_1[4];
        BVar25 = GetTouchInputInfo(local_1d0,(UINT)local_220,pInputs,0x30);
        if (BVar25 == 0) {
          GetLastError();
        }
        else if (uVar34 != 0) {
          lVar42 = param_1[1];
          puVar44 = (undefined8 *)param_1[3];
          uVar34 = 0;
          do {
            local_208.left = *(int *)((longlong)&pInputs->x + uVar34) / 100;
            local_208.top = *(int *)((longlong)&pInputs->y + uVar34) / 100;
            BVar25 = ScreenToClient((HWND)*puVar44,(LPPOINT)&local_208);
            if (BVar25 != 0) {
              uVar26 = *(uint *)((longlong)&pInputs->dwFlags + uVar34);
              if ((uVar26 & 2) == 0) {
                uVar18 = 2;
                if (((uVar26 & 4) == 0) && (uVar18 = 1, (uVar26 & 1) == 0)) goto LAB_1403ade57;
              }
              else {
                uVar18 = 0;
              }
              local_180 = (double)(*(int *)((longlong)&pInputs->x + uVar34) % 100) / 100.0 +
                          (double)local_208.left;
              local_178 = (double)(*(int *)((longlong)&pInputs->y + uVar34) % 100) / 100.0 +
                          (double)local_208.top;
              local_170 = (ulonglong)*(uint *)((longlong)&pInputs->dwID + uVar34);
              local_1b8._8_4_ = 0x14a;
              local_1b8._16_4_ = -1;
              fStack_1a4 = -NAN;
              local_188 = 0;
              local_1b8[0] = 0x28;
              local_168 = uVar18;
              local_140 = *puVar44;
              FUN_1403aee38(*(longlong *)(lVar42 + 8) + 0x10,local_1b8);
            }
LAB_1403ade57:
            uVar34 = uVar34 + 0x30;
          } while (uVar54 != uVar34);
        }
        BVar25 = CloseTouchInputHandle(local_1d0);
        if (BVar25 == 0) {
          GetLastError();
        }
        puVar44 = (undefined8 *)param_1[2];
        *puVar44 = 1;
        puVar44[1] = 0;
        uVar40 = 0x30;
        plVar38 = local_220;
        goto LAB_1403adf37;
      }
    }
    else {
      if (iVar28 - 0x245U < 3) {
        if (DAT_1405c9480 != 0) {
          local_1b8._0_8_ = &local_208;
          local_208.left = 0x405c9478;
          local_208.top = 1;
          FUN_14047eb60(&DAT_1405c9480,1,local_1b8,&DAT_14055f430,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
        }
        puVar14 = PTR_FUN_1405c9478;
        if (DAT_1405c9490 != 0) {
          local_1b8._0_8_ = &local_208;
          local_208.left = 0x405c9488;
          local_208.top = 1;
          FUN_14047eb60(&DAT_1405c9490,1,local_1b8,&DAT_14055f3b8,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
        }
        pHVar43 = (HTOUCHINPUT)PTR_FUN_1405c9488;
        if (DAT_1405c94a0 != 0) {
          local_1b8._0_8_ = &local_208;
          local_208.left = 0x405c9498;
          local_208.top = 1;
          FUN_14047eb60(&DAT_1405c94a0,1,local_1b8,&DAT_14055f390,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
        }
        puVar15 = PTR_FUN_1405c9498;
        if (PTR_FUN_1405c9498 == (undefined *)0x0 ||
            (pHVar43 == (HTOUCHINPUT)0x0 || puVar14 == (undefined *)0x0)) goto LAB_1403ae818;
        uVar1 = *(ushort *)param_1[5];
        uVar26 = (uint)uVar1;
        local_1d8 = 0;
        local_1d4 = 0;
        iVar28 = (*(code *)puVar14)(uVar26,&local_1d8,&local_1d4,0);
        if (iVar28 == 0) goto LAB_1403ae818;
        plVar38 = (longlong *)(ulonglong)(uint)(local_1d4 * local_1d8);
        if (local_1d4 * local_1d8 == 0) {
          pInputs = (PTOUCHINPUT)&DAT_00000008;
          iVar28 = (*(code *)puVar14)(uVar1,&local_1d8,&local_1d4,8);
          plVar38 = (longlong *)0x0;
          if (iVar28 == 0) {
LAB_1403adf12:
            puVar44 = (undefined8 *)param_1[2];
            *puVar44 = 1;
            puVar44[1] = 0;
            uVar40 = 0x60;
LAB_1403adf37:
            FUN_1400011d8(plVar38,pInputs,8,uVar40);
            return;
          }
        }
        else {
          uVar54 = (longlong)plVar38 * 0x60;
          pInputs = (PTOUCHINPUT)FUN_140361f10(0,uVar54);
          if (pInputs == (PTOUCHINPUT)0x0) {
            uVar40 = 8;
LAB_1403aee31:
            FUN_14046a627(uVar40,uVar54);
                    /* WARNING: Does not return */
            pcVar7 = (code *)invalidInstructionException();
            (*pcVar7)();
          }
          iVar28 = (*(code *)puVar14)(uVar26,&local_1d8,&local_1d4,pInputs);
          if (iVar28 == 0) goto LAB_1403adf12;
          local_1d0 = pHVar43;
          local_220 = (undefined8 *)param_1[1];
          puVar44 = (undefined8 *)param_1[3];
          local_1dc = (uint)uVar1;
          local_100 = plVar38;
          do {
            iVar28 = (*(code *)puVar15)(*(undefined8 *)((longlong)pInputs + (uVar54 - 0x50)),
                                        &local_238,&local_208);
            if (iVar28 != 0) {
              _X = (double)*(int *)((longlong)pInputs + (uVar54 - 0x38)) *
                   ((double)(local_208.right - local_208.left) /
                   (double)(local_238.right - local_238.left)) + (double)local_208.left;
              _X_00 = (double)*(int *)((longlong)pInputs + (uVar54 - 0x34)) *
                      ((double)(local_208.bottom - local_208.top) /
                      (double)(local_238.bottom - local_238.top)) + (double)local_208.top;
              dVar8 = floor(_X);
              uVar29 = SUB84(dVar8,0);
              uVar30 = (undefined4)((ulonglong)dVar8 >> 0x20);
              if (dVar8 <= -2147483648.0) {
                uVar29 = 0;
                uVar30 = 0xc1e00000;
              }
              if (2147483647.0 <= (double)CONCAT44(uVar30,uVar29)) {
                uVar29 = 0xffc00000;
                uVar30 = 0x41dfffff;
              }
              iVar28 = (int)(double)CONCAT44(uVar30,uVar29);
              if (NAN(dVar8)) {
                iVar28 = 0;
              }
              dVar8 = floor(_X_00);
              uVar29 = SUB84(dVar8,0);
              uVar30 = (undefined4)((ulonglong)dVar8 >> 0x20);
              if (dVar8 <= -2147483648.0) {
                uVar29 = 0;
                uVar30 = 0xc1e00000;
              }
              if (2147483647.0 <= (double)CONCAT44(uVar30,uVar29)) {
                uVar29 = 0xffc00000;
                uVar30 = 0x41dfffff;
              }
              local_1c8.y = (LONG)(double)CONCAT44(uVar30,uVar29);
              if (NAN(dVar8)) {
                local_1c8.y = 0;
              }
              local_1c8.x = iVar28;
              BVar25 = ScreenToClient((HWND)*puVar44,&local_1c8);
              if (BVar25 != 0) {
                iVar28 = *(int *)((longlong)&pInputs[-2].x + uVar54);
                if (iVar28 == 3) {
                  if (DAT_1405c94c0 != 0) {
                    local_218 = &PTR_FUN_1405c94b8;
                    local_1b8._0_8_ = &local_218;
                    FUN_14047eb60(&DAT_1405c94c0,1,local_1b8,&DAT_14055f3e0,
                                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
                  }
                  uVar40 = 0xffffffffffffffff;
                  if (PTR_FUN_1405c94b8 != (undefined *)0x0) {
                    iVar28 = (*(code *)PTR_FUN_1405c94b8)
                                       (*(undefined4 *)((longlong)pInputs + (uVar54 - 0x5c)),
                                        local_1b8);
                    if (iVar28 != 0) {
                      iVar28 = local_150;
LAB_1403ac6ab:
                      uVar40 = 0xffffffffffffffff;
                      if (iVar28 - 1U < 0x400) {
                        dVar10 = (double)iVar28 * 0.0009765625;
                        uVar40 = 2;
                      }
                    }
                  }
                }
                else {
                  uVar40 = 0xffffffffffffffff;
                  if (iVar28 == 2) {
                    if (DAT_1405c94b0 != 0) {
                      local_218 = &PTR_FUN_1405c94a8;
                      local_1b8._0_8_ = &local_218;
                      FUN_14047eb60(&DAT_1405c94b0,1,local_1b8,&DAT_14055f408,
                                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
                    }
                    uVar40 = 0xffffffffffffffff;
                    if (PTR_FUN_1405c94a8 != (undefined *)0x0) {
                      iVar28 = (*(code *)PTR_FUN_1405c94a8)
                                         (*(undefined4 *)((longlong)pInputs + (uVar54 - 0x5c)),
                                          local_1b8);
                      if (iVar28 != 0) {
                        iVar28 = local_12c;
                        goto LAB_1403ac6ab;
                      }
                    }
                  }
                }
                dVar11 = (double)local_1c8.x;
                dVar9 = (double)trunc(SUB84(_X,0));
                dVar12 = (double)local_1c8.y;
                dVar8 = (double)trunc(SUB84(_X_00,0));
                uVar26 = *(uint *)((longlong)pInputs + (uVar54 - 0x54));
                if ((uVar26 >> 0x10 & 1) == 0) {
                  uVar18 = 2;
                  if (((uVar26 >> 0x12 & 1) == 0) && (uVar18 = 1, (uVar26 >> 0x11 & 1) == 0))
                  goto LAB_1403ac7a2;
                }
                else {
                  uVar18 = 0;
                }
                local_180 = (_X - dVar9) + dVar11;
                local_178 = (_X_00 - dVar8) + dVar12;
                local_170 = (ulonglong)*(uint *)((longlong)pInputs + (uVar54 - 0x5c));
                local_1b8._8_4_ = 0x14a;
                local_1b8._16_4_ = SUB84(uVar40,0);
                fStack_1a4 = (float)((ulonglong)uVar40 >> 0x20);
                uStack_1a0._0_2_ = SUB82(dVar10,0);
                uStack_1a0._2_2_ = (undefined2)((ulonglong)dVar10 >> 0x10);
                LStack_19c = (LONG)((ulonglong)dVar10 >> 0x20);
                local_188 = 0;
                local_1b8[0] = 0x28;
                local_168 = uVar18;
                local_140 = *puVar44;
                FUN_1403aee38(*(longlong *)((longlong)local_220 + 8) + 0x10,local_1b8);
              }
            }
LAB_1403ac7a2:
            uVar54 = uVar54 - 0x60;
          } while (uVar54 != 0);
          pHVar43 = local_1d0;
          plVar38 = local_100;
          uVar26 = local_1dc;
        }
        (*(code *)pHVar43)(uVar26);
        FUN_1400011d8(plVar38,pInputs,8,0x60);
        goto LAB_1403ae818;
      }
      if (iVar28 == 0x2a3) {
        plVar38 = (longlong *)param_1[1];
        lVar42 = *plVar38;
        pcVar39 = (char *)(lVar42 + 0x10);
        LOCK();
        bVar56 = *(char *)(lVar42 + 0x10) == '\0';
        if (bVar56) {
          *(char *)(lVar42 + 0x10) = '\x01';
        }
        UNLOCK();
        if (!bVar56) {
          FUN_1404792b8(pcVar39);
        }
        puVar44 = (undefined8 *)param_1[3];
        uVar40 = *puVar44;
        uVar18 = *(undefined1 *)(lVar42 + 0x35);
        uVar34 = CONCAT71(uVar45,uVar18) & 0xfffffffb;
        *(char *)(lVar42 + 0x35) = (char)uVar34;
        uVar34 = FUN_14038604f(uVar34,uVar40);
        if (uVar34 != 0) {
          *(undefined1 *)(lVar42 + 0x35) = uVar18;
          if ((1 < ((uint)uVar34 & 3) - 2) && ((uVar34 & 3) != 0)) {
            (**(code **)(uVar34 + 0x17))();
          }
        }
        LOCK();
        cVar19 = *pcVar39;
        if (cVar19 == '\x01') {
          *pcVar39 = '\0';
        }
        UNLOCK();
        if (cVar19 != '\x01') {
          FUN_140479001(pcVar39);
        }
        local_140 = *puVar44;
        local_1b8._8_4_ = 0x145;
        local_1b8._16_4_ = 0;
        fStack_1a4 = 0.0;
        local_1b8[0] = 0x28;
        FUN_1403aee38(plVar38[1] + 0x10);
        puVar44 = (undefined8 *)param_1[2];
        *puVar44 = 1;
        puVar44[1] = 0;
        return;
      }
      if (iVar28 == 0x2e0) {
        plVar38 = (longlong *)param_1[1];
        dVar8 = (double)*(ushort *)param_1[5] / 96.0;
        lVar42 = *plVar38;
        pcVar39 = (char *)(lVar42 + 0x10);
        LOCK();
        bVar56 = *(char *)(lVar42 + 0x10) == '\0';
        if (bVar56) {
          *(char *)(lVar42 + 0x10) = '\x01';
        }
        UNLOCK();
        if (!bVar56) {
          FUN_1404792b8();
        }
        dVar10 = *(double *)(lVar42 + 0x1b0);
        *(double *)(lVar42 + 0x1b0) = dVar8;
        if (2.220446049250313e-16 <= ABS(dVar8 - dVar10)) {
          uVar26 = *(uint *)(lVar42 + 0x1bc);
          iVar28 = *(int *)(lVar42 + 0x38);
          LOCK();
          bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
          if (bVar56) {
            *(char *)(lVar42 + 0x10) = '\0';
          }
          UNLOCK();
          local_100 = plVar38;
          if (!bVar56) {
            FUN_140479001(pcVar39);
          }
          puVar44 = (undefined8 *)param_1[3];
          uVar27 = GetWindowLongW((HWND)*puVar44,-0x10);
          local_ec = uVar27 & 0xff3bffff;
          if ((uVar26 >> 0x14 & 1) != 0) {
            local_ec = uVar27;
          }
          local_f0 = GetWindowLongW((HWND)*puVar44,-0x14);
          piVar4 = *(int **)param_1[4];
          iVar46 = *piVar4;
          iVar49 = piVar4[1];
          local_208.right = piVar4[2];
          local_208.bottom = piVar4[3];
          local_208.left = iVar46;
          local_208.top = iVar49;
          local_1bc = local_208.right;
          local_f4 = local_208.bottom;
          FUN_140382d27(local_1b8,*puVar44,local_ec,local_f0,&local_208);
          local_1d0 = (HTOUCHINPUT)CONCAT44(local_1d0._4_4_,iVar46);
          iVar46 = iVar46 - local_1b8._4_4_;
          iVar52 = iVar49 - local_1b8._8_4_;
          if (local_1b8[0] == '\0') {
            iVar46 = 0;
            iVar52 = 0;
          }
          local_1b8._0_4_ = 0;
          local_1b8._4_4_ = 0;
          local_1b8._8_4_ = 0;
          local_1b8._12_4_ = 0;
          local_1dc = iVar49;
          FUN_1403afb2b(*puVar44,local_1b8);
          local_208.left = 0;
          local_208.top = 0;
          local_220 = puVar44;
          ClientToScreen((HWND)*puVar44,(LPPOINT)&local_208);
          iVar51 = local_1b8._8_4_ - local_1b8._0_4_;
          iVar49 = local_1b8._12_4_ - local_1b8._4_4_;
          local_218._0_4_ = iVar51;
          local_218._4_4_ = iVar49;
          if (-1 < (char)uVar26 && iVar28 == 2) {
            FUN_1403afd51(iVar51,iVar49,SUB84(dVar10,0));
            local_218._0_4_ = FUN_1403afdb6();
          }
          cVar19 = FUN_14038adc7();
          plVar38 = local_100;
          if (cVar19 == '\0') {
            local_218._4_4_ = iVar49;
            local_218._0_4_ = iVar51;
          }
          local_140 = *local_220;
          local_1b8._8_4_ = 0x14b;
          unique0x00009c00 = (RECT *)&local_218;
          uStack_1a0._0_2_ = SUB82(dVar8,0);
          uStack_1a0._2_2_ = (undefined2)((ulonglong)dVar8 >> 0x10);
          LStack_19c = (LONG)((ulonglong)dVar8 >> 0x20);
          local_1b8[0] = 0x28;
          FUN_1403aee38(local_100[1] + 0x10);
          lVar42 = *plVar38;
          pcVar39 = (char *)(lVar42 + 0x10);
          LOCK();
          bVar56 = *(char *)(lVar42 + 0x10) == '\0';
          if (bVar56) {
            *(char *)(lVar42 + 0x10) = '\x01';
          }
          UNLOCK();
          iVar28 = (int)local_1d0;
          if (!bVar56) {
            FUN_1404792b8();
          }
          uVar27 = local_1dc;
          uVar26 = *(uint *)(lVar42 + 0x1bc);
          if (((int)local_218 == iVar51) && (local_218._4_4_ == iVar49)) {
            LOCK();
            cVar19 = *pcVar39;
            if (cVar19 == '\x01') {
              *pcVar39 = '\0';
            }
            UNLOCK();
            if (cVar19 != '\x01') {
              FUN_140479001(pcVar39);
            }
          }
          else {
            FUN_1403afe74(pcVar39,*local_220);
            uVar27 = local_1dc;
          }
          FUN_1403afeb7();
          if (DAT_1405c94d4 < 22000) {
            local_208.left = iVar46 + iVar28;
            local_208.top = iVar52 + uVar27;
            local_238.right = (int)local_218 + local_208.left;
            local_238.bottom = local_218._4_4_ + local_208.top;
            local_208.right = local_238.right;
            local_208.bottom = local_238.bottom;
            local_238.left = local_208.left;
            local_238.top = local_208.top;
            FUN_140382d27(local_1b8,*local_220,local_ec,local_f0,&local_208);
            pRVar48 = &local_208;
            if (local_1b8[0] != '\0') {
              pRVar48 = (RECT *)(local_1b8 + 4);
            }
            local_208.left = local_238.left;
            local_208.top = local_238.top;
            local_208.right = local_238.right;
            local_208.bottom = local_238.bottom;
            local_238.left = pRVar48->left;
            local_238.top = pRVar48->top;
            local_238.right = pRVar48->right;
            local_238.bottom = pRVar48->bottom;
            if ((uVar26 >> 0x12 & 1) != 0) {
              local_1b8._0_4_ = 0;
              local_1b8._4_4_ = 0;
              FUN_1403aff5b(local_1b8);
              iVar46 = local_238.right - local_238.left;
              dVar8 = (double)iVar46 *
                      ((double)(local_1b8._0_4_ - iVar28) / (double)(int)(local_1bc - iVar28));
              bVar56 = NAN(dVar8);
              if (dVar8 <= -2147483648.0) {
                dVar8 = -2147483648.0;
              }
              if (2147483647.0 <= dVar8) {
                dVar8 = 2147483647.0;
              }
              iVar28 = 0;
              if (!bVar56) {
                iVar28 = (int)dVar8;
              }
              local_238.left = local_1b8._0_4_ - iVar28;
              local_238.right = (local_1b8._0_4_ - iVar28) + iVar46;
            }
            pHVar37 = MonitorFromWindow((HWND)*local_220,0);
            pHVar36 = MonitorFromRect(&local_238,0);
            if (pHVar36 != pHVar37) {
              fStack_1a4 = 0.0;
              uStack_1a0._0_2_ = 0;
              uStack_1a0._2_2_ = 0;
              LStack_19c = 0;
              uStack_198 = 0;
              local_1b8._4_4_ = 0;
              local_1b8._8_4_ = 0;
              local_1b8._12_4_ = 0;
              local_1b8._16_4_ = 0;
              local_1b8._0_4_ = 0x28;
              DStack_194 = 0;
              GetMonitorInfoW(pHVar36,(LPMONITORINFO)local_1b8);
              uVar17 = local_1b8._16_4_;
              uVar16 = local_1b8._12_4_;
              uVar30 = local_1b8._8_4_;
              uVar29 = local_1b8._4_4_;
              fStack_1a4 = 0.0;
              uStack_1a0._0_2_ = 0;
              uStack_1a0._2_2_ = 0;
              LStack_19c = 0;
              uStack_198 = 0;
              local_1b8._4_4_ = 0;
              local_1b8._8_4_ = 0;
              local_1b8._12_4_ = 0;
              local_1b8._16_4_ = 0;
              local_1b8._0_4_ = 0x28;
              DStack_194 = 0;
              GetMonitorInfoW(pHVar37,(LPMONITORINFO)local_1b8);
              uVar26 = 0xffffffff;
              if (uVar29 != local_1b8._12_4_) {
                uVar26 = (uint)(uVar16 == local_1b8._4_4_);
              }
              iVar28 = 1;
              if (uVar17 != local_1b8._8_4_) {
                iVar28 = -(uint)(uVar30 == local_1b8._16_4_);
              }
              iVar46 = (local_1b8._12_4_ - (local_1b8._8_4_ + local_1b8._4_4_)) + local_1b8._16_4_;
              if (iVar46 < 1) {
                iVar46 = 0;
              }
              iVar46 = iVar46 + 1;
              do {
                iVar46 = iVar46 + -1;
                if (iVar46 == 0) break;
                local_238.right = local_238.right + uVar26;
                local_238.top = local_238.top + iVar28;
                local_238.left = local_238.left + uVar26;
                local_238.bottom = local_238.bottom + iVar28;
                pHVar36 = MonitorFromRect(&local_238,0);
              } while (pHVar36 != pHVar37);
            }
            iVar28 = local_238.left;
            uVar27 = local_238.top;
            uVar26 = local_238.right;
            iVar46 = local_238.bottom;
          }
          else {
            uVar26 = local_1bc;
            iVar46 = local_f4;
          }
          FUN_1403aff04(*local_220,iVar28,uVar27,uVar26 - iVar28,iVar46 - uVar27);
          goto LAB_1403ae818;
        }
        goto LAB_1403ace8d;
      }
    }
    goto switchD_1403ac0fa_caseD_85;
  }
  switch(iVar28) {
  case 0x200:
    plVar38 = (longlong *)param_1[1];
    lVar42 = *plVar38;
    pcVar39 = (char *)(lVar42 + 0x10);
    LOCK();
    bVar56 = *(char *)(lVar42 + 0x10) == '\0';
    if (bVar56) {
      *(char *)(lVar42 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_1404792b8(pcVar39);
    }
    bVar20 = *(byte *)(lVar42 + 0x35);
    puVar44 = (undefined8 *)param_1[3];
    uVar40 = *puVar44;
    uVar34 = CONCAT71(uVar45,bVar20) & 0xffffffff | 4;
    *(char *)(lVar42 + 0x35) = (char)uVar34;
    uVar34 = FUN_14038604f(uVar34,uVar40);
    if (uVar34 != 0) {
      *(byte *)(lVar42 + 0x35) = bVar20;
      if ((1 < ((uint)uVar34 & 3) - 2) && ((uVar34 & 3) != 0)) {
        (**(code **)(uVar34 + 0x17))();
      }
    }
    LOCK();
    cVar19 = *pcVar39;
    if (cVar19 == '\x01') {
      *pcVar39 = '\0';
    }
    UNLOCK();
    if (cVar19 != '\x01') {
      FUN_140479001();
    }
    if ((bVar20 & 4) == 0) {
      local_140 = *puVar44;
      local_1b8._8_4_ = 0x144;
      local_1b8._16_4_ = 0;
      fStack_1a4 = 0.0;
      local_1b8[0] = 0x28;
      FUN_1403aee38(plVar38[1] + 0x10,local_1b8);
      local_1b8._0_4_ = 0x18;
      local_1b8._4_4_ = 2;
      local_1b8._8_4_ = SUB84(*puVar44,0);
      local_1b8._12_4_ = SUB84((ulonglong)*puVar44 >> 0x20,0);
      local_1b8._16_4_ = -1;
      FUN_1403afb60();
    }
    iVar28 = *(int *)param_1[4];
    lVar42 = *plVar38;
    bVar56 = true;
    LOCK();
    bVar55 = *(char *)(lVar42 + 0x10) == '\0';
    if (bVar55) {
      *(char *)(lVar42 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar55) {
      FUN_1404792b8();
    }
    dVar8 = (double)(int)(short)iVar28;
    dVar10 = (double)(iVar28 >> 0x10);
    if (*(longlong *)(lVar42 + 0x18) != 0) {
      if ((*(double *)(lVar42 + 0x20) == dVar8) && (!NAN(*(double *)(lVar42 + 0x20)) && !NAN(dVar8))
         ) {
        bVar56 = *(double *)(lVar42 + 0x28) != dVar10;
      }
    }
    *(undefined8 *)(lVar42 + 0x18) = 1;
    *(double *)(lVar42 + 0x20) = dVar8;
    *(double *)(lVar42 + 0x28) = dVar10;
    LOCK();
    bVar55 = *(char *)(lVar42 + 0x10) == '\x01';
    if (bVar55) {
      *(char *)(lVar42 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar55) {
      FUN_140479001(lVar42 + 0x10);
    }
    if (!bVar56) goto LAB_1403ae818;
    uVar29 = FUN_1403af212(*puVar44,plVar38);
    local_140 = *puVar44;
    local_1b8._8_4_ = 0x143;
    uStack_1a0._0_2_ = SUB82(dVar10,0);
    uStack_1a0._2_2_ = (undefined2)((ulonglong)dVar10 >> 0x10);
    LStack_19c = (LONG)((ulonglong)dVar10 >> 0x20);
    uStack_198 = 0;
    DStack_194 = 0;
    local_190 = CONCAT44(local_190._4_4_,uVar29);
    lVar42 = plVar38[1];
LAB_1403ad2b3:
    local_1b8[0] = 0x28;
LAB_1403ad2b7:
    unique0x10003380 = (RECT *)dVar8;
    FUN_1403aee38(lVar42 + 0x10,local_1b8);
    goto LAB_1403ae818;
  case 0x201:
    plVar38 = (longlong *)param_1[1];
    puVar44 = (undefined8 *)param_1[3];
    pHVar5 = (HWND)*puVar44;
    lVar42 = *plVar38;
    LOCK();
    bVar56 = *(char *)(lVar42 + 0x10) == '\0';
    if (bVar56) {
      *(char *)(lVar42 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_1404792b8(lVar42 + 0x10);
    }
    *(int *)(lVar42 + 0x30) = *(int *)(lVar42 + 0x30) + 1;
    SetCapture(pHVar5);
    LOCK();
    bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
    if (bVar56) {
      *(char *)(lVar42 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_140479001(lVar42 + 0x10);
    }
    LStack_19c = FUN_1403af212(*puVar44,plVar38);
    local_140 = *puVar44;
    uStack_1a0._0_2_ = 0;
    break;
  case 0x202:
    plVar38 = (longlong *)param_1[1];
    lVar42 = *plVar38 + 0x10;
    pcVar39 = (char *)(*plVar38 + 0x10);
    LOCK();
    bVar56 = *pcVar39 == '\0';
    if (bVar56) {
      *pcVar39 = '\x01';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_1404792b8(lVar42);
    }
    FUN_14038ad70(lVar42);
    puVar44 = (undefined8 *)param_1[3];
    LStack_19c = FUN_1403af212(*puVar44,plVar38);
    local_140 = *puVar44;
    uStack_1a0._0_2_ = 0;
    goto LAB_1403ad60c;
  case 0x203:
  case 0x206:
  case 0x209:
  case 0x20d:
  case 0x20f:
  case 0x210:
  case 0x211:
  case 0x212:
  case 0x213:
  case 0x214:
    goto switchD_1403ac0fa_caseD_85;
  case 0x204:
    plVar38 = (longlong *)param_1[1];
    puVar44 = (undefined8 *)param_1[3];
    pHVar5 = (HWND)*puVar44;
    lVar42 = *plVar38;
    LOCK();
    bVar56 = *(char *)(lVar42 + 0x10) == '\0';
    if (bVar56) {
      *(char *)(lVar42 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_1404792b8(lVar42 + 0x10);
    }
    *(int *)(lVar42 + 0x30) = *(int *)(lVar42 + 0x30) + 1;
    SetCapture(pHVar5);
    LOCK();
    bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
    if (bVar56) {
      *(char *)(lVar42 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_140479001(lVar42 + 0x10);
    }
    LStack_19c = FUN_1403af212(*puVar44,plVar38);
    local_140 = *puVar44;
    uStack_1a0._0_2_ = 1;
    break;
  case 0x205:
    plVar38 = (longlong *)param_1[1];
    lVar42 = *plVar38 + 0x10;
    pcVar39 = (char *)(*plVar38 + 0x10);
    LOCK();
    bVar56 = *pcVar39 == '\0';
    if (bVar56) {
      *pcVar39 = '\x01';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_1404792b8(lVar42);
    }
    FUN_14038ad70(lVar42);
    puVar44 = (undefined8 *)param_1[3];
    LStack_19c = FUN_1403af212(*puVar44,plVar38);
    local_140 = *puVar44;
    uStack_1a0._0_2_ = 1;
    goto LAB_1403ad60c;
  case 0x207:
    plVar38 = (longlong *)param_1[1];
    puVar44 = (undefined8 *)param_1[3];
    pHVar5 = (HWND)*puVar44;
    lVar42 = *plVar38;
    LOCK();
    bVar56 = *(char *)(lVar42 + 0x10) == '\0';
    if (bVar56) {
      *(char *)(lVar42 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_1404792b8(lVar42 + 0x10);
    }
    *(int *)(lVar42 + 0x30) = *(int *)(lVar42 + 0x30) + 1;
    SetCapture(pHVar5);
    LOCK();
    bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
    if (bVar56) {
      *(char *)(lVar42 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_140479001(lVar42 + 0x10);
    }
    LStack_19c = FUN_1403af212(*puVar44,plVar38);
    local_140 = *puVar44;
    uStack_1a0._0_2_ = 2;
    break;
  case 0x208:
    plVar38 = (longlong *)param_1[1];
    lVar42 = *plVar38 + 0x10;
    pcVar39 = (char *)(*plVar38 + 0x10);
    LOCK();
    bVar56 = *pcVar39 == '\0';
    if (bVar56) {
      *pcVar39 = '\x01';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_1404792b8(lVar42);
    }
    FUN_14038ad70(lVar42);
    puVar44 = (undefined8 *)param_1[3];
    LStack_19c = FUN_1403af212(*puVar44,plVar38);
    local_140 = *puVar44;
    uStack_1a0._0_2_ = 2;
    goto LAB_1403ad60c;
  case 0x20a:
    sVar2 = *(short *)(param_1[5] + 2);
    lVar42 = param_1[1];
    puVar44 = (undefined8 *)param_1[3];
    uVar29 = FUN_1403af212(*puVar44,lVar42);
    local_208.left = 3;
    local_208.top = 0;
    BVar25 = SystemParametersInfoW(0x68,0,&local_208,0);
    if (BVar25 == 0) {
      GetLastError();
    }
    lVar33 = CONCAT44(local_208.top,local_208.left);
    if (local_208.left == -1) {
      local_208.left = 3;
      local_208.top = 0;
      lVar33 = 3;
    }
    local_140 = *puVar44;
    uStack_1a0 = ((float)(int)sVar2 / 120.0) * (float)lVar33;
    fStack_1a4 = 0.0;
    goto LAB_1403ad78e;
  case 0x20b:
    uVar3 = *(undefined2 *)(param_1[5] + 2);
    plVar38 = (longlong *)param_1[1];
    puVar44 = (undefined8 *)param_1[3];
    pHVar5 = (HWND)*puVar44;
    lVar42 = *plVar38;
    LOCK();
    bVar56 = *(char *)(lVar42 + 0x10) == '\0';
    if (bVar56) {
      *(char *)(lVar42 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_1404792b8(lVar42 + 0x10);
    }
    *(int *)(lVar42 + 0x30) = *(int *)(lVar42 + 0x30) + 1;
    SetCapture(pHVar5);
    LOCK();
    bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
    if (bVar56) {
      *(char *)(lVar42 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_140479001(lVar42 + 0x10);
    }
    LStack_19c = FUN_1403af212(*puVar44,plVar38);
    local_140 = *puVar44;
    uStack_1a0._0_2_ = 3;
    uStack_1a0._2_2_ = uVar3;
    break;
  case 0x20c:
    plVar38 = (longlong *)param_1[1];
    uVar3 = *(undefined2 *)(param_1[5] + 2);
    lVar42 = *plVar38 + 0x10;
    pcVar39 = (char *)(*plVar38 + 0x10);
    LOCK();
    bVar56 = *pcVar39 == '\0';
    if (bVar56) {
      *pcVar39 = '\x01';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_1404792b8(lVar42);
    }
    FUN_14038ad70(lVar42);
    puVar44 = (undefined8 *)param_1[3];
    LStack_19c = FUN_1403af212(*puVar44,plVar38);
    local_140 = *puVar44;
    uStack_1a0._0_2_ = 3;
    uStack_1a0._2_2_ = uVar3;
LAB_1403ad60c:
    uStack_198 = CONCAT31(uStack_198._1_3_,1);
    goto LAB_1403ad69b;
  case 0x20e:
    sVar2 = *(short *)(param_1[5] + 2);
    lVar42 = param_1[1];
    puVar44 = (undefined8 *)param_1[3];
    uVar29 = FUN_1403af212(*puVar44,lVar42);
    local_208.left = 3;
    local_208.top = 0;
    BVar25 = SystemParametersInfoW(0x6c,0,&local_208,0);
    if (BVar25 == 0) {
      GetLastError();
    }
    local_140 = *puVar44;
    fStack_1a4 = ((float)(int)sVar2 / 120.0) * (float)CONCAT44(local_208.top,local_208.left);
    uStack_1a0 = 0.0;
LAB_1403ad78e:
    local_1b8._16_4_ = 0;
    local_1b8._8_4_ = 0x146;
    local_190 = 0;
    local_188._0_5_ = CONCAT14(1,uVar29);
    local_1b8[0] = 0x28;
    FUN_1403aee38(*(longlong *)(lVar42 + 8) + 0x10);
    puVar44 = (undefined8 *)param_1[2];
    *puVar44 = 1;
    puVar44[1] = 0;
    return;
  case 0x215:
    if (*(longlong *)param_1[4] == *(longlong *)param_1[3]) goto LAB_1403ae818;
    lVar42 = *(longlong *)param_1[1];
    LOCK();
    bVar56 = *(char *)(lVar42 + 0x10) == '\0';
    if (bVar56) {
      *(char *)(lVar42 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_1404792b8();
    }
    *(undefined4 *)(lVar42 + 0x30) = 0;
LAB_1403ad99a:
    LOCK();
    bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
    if (bVar56) {
      *(char *)(lVar42 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar56) {
      FUN_140479001(lVar42 + 0x10);
    }
    goto LAB_1403ae818;
  default:
    if (iVar28 == 0x112) {
      plVar38 = (longlong *)param_1[5];
      lVar42 = *plVar38;
      if (lVar42 == 0xf120) {
        lVar42 = *(longlong *)param_1[1];
        LOCK();
        bVar56 = *(char *)(lVar42 + 0x10) == '\0';
        if (bVar56) {
          *(char *)(lVar42 + 0x10) = '\x01';
        }
        UNLOCK();
        if (!bVar56) {
          FUN_1404792b8();
        }
        *(byte *)(lVar42 + 0x1bd) = *(byte *)(lVar42 + 0x1bd) & 0xdf;
        LOCK();
        bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
        if (bVar56) {
          *(char *)(lVar42 + 0x10) = '\0';
        }
        UNLOCK();
        if (!bVar56) {
          FUN_140479001(lVar42 + 0x10);
        }
        lVar42 = *plVar38;
      }
      if (lVar42 == 0xf020) {
        lVar42 = *(longlong *)param_1[1];
        LOCK();
        bVar56 = *(char *)(lVar42 + 0x10) == '\0';
        if (bVar56) {
          *(char *)(lVar42 + 0x10) = '\x01';
        }
        UNLOCK();
        if (!bVar56) {
          FUN_1404792b8();
        }
        *(byte *)(lVar42 + 0x1bd) = *(byte *)(lVar42 + 0x1bd) | 0x20;
        LOCK();
        bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
        if (bVar56) {
          *(char *)(lVar42 + 0x10) = '\0';
        }
        UNLOCK();
        if (!bVar56) {
          FUN_140479001(lVar42 + 0x10);
        }
      }
      if (*plVar38 != 0xf140) goto LAB_1403ae487;
      lVar42 = *(longlong *)param_1[1];
      pcVar39 = (char *)(lVar42 + 0x10);
      LOCK();
      bVar56 = *(char *)(lVar42 + 0x10) == '\0';
      if (bVar56) {
        *(char *)(lVar42 + 0x10) = '\x01';
      }
      UNLOCK();
      if (!bVar56) {
        FUN_1404792b8();
      }
      if (*(int *)(lVar42 + 0x38) == 2) goto LAB_1403adaf4;
LAB_1403ace8d:
      puVar44 = (undefined8 *)param_1[2];
      *puVar44 = 1;
      puVar44[1] = 0;
      LOCK();
      bVar56 = *pcVar39 == '\x01';
      if (bVar56) {
        *pcVar39 = '\0';
      }
      UNLOCK();
joined_r0x0001403ad96b:
      if (bVar56) {
        return;
      }
LAB_1403ae150:
      FUN_140479001(pcVar39);
      return;
    }
    goto switchD_1403ac0fa_caseD_85;
  }
  uStack_198 = uStack_198 & 0xffffff00;
LAB_1403ad69b:
  fStack_1a4 = 0.0;
  local_1b8._16_4_ = 0;
  local_1b8._8_4_ = 0x147;
  local_1b8[0] = 0x28;
  FUN_1403aee38(plVar38[1] + 0x10);
  puVar44 = (undefined8 *)param_1[2];
  *puVar44 = 1;
  puVar44[1] = 0;
  return;
switchD_1403ac0fa_caseD_85:
  if (DAT_1405c95d0 != 0) {
    local_1b8._0_8_ = &local_208;
    local_208.left = 0x405c95c8;
    local_208.top = 1;
    FUN_14047eb60(&DAT_1405c95d0,1,local_1b8,&DAT_14055f480,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  if (iVar28 == (int)PTR_DAT_1405c95c8) {
    FUN_1403b0038(*(undefined8 *)param_1[3]);
  }
  else {
    iVar28 = *piVar4;
    FUN_1403afff0(&PTR_LAB_1405c94e0);
    if (iVar28 == (int)PTR_LAB_1405c94e0) {
      lVar42 = *(longlong *)param_1[1];
      pcVar39 = (char *)(lVar42 + 0x10);
      LOCK();
      bVar56 = *(char *)(lVar42 + 0x10) == '\0';
      if (bVar56) {
        *(char *)(lVar42 + 0x10) = '\x01';
      }
      UNLOCK();
      if (!bVar56) {
        FUN_1404792b8(pcVar39);
      }
      *(uint *)(lVar42 + 0x1bc) =
           (uint)(*(longlong *)param_1[5] != 0) << 0x11 | *(uint *)(lVar42 + 0x1bc) & 0xfffdffff;
      puVar44 = (undefined8 *)param_1[2];
      *puVar44 = 1;
      puVar44[1] = 0;
      LOCK();
      bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
      if (bVar56) {
        *(char *)(lVar42 + 0x10) = '\0';
      }
      UNLOCK();
      if (bVar56) {
        return;
      }
LAB_1403adabc:
      FUN_140479001(pcVar39);
      return;
    }
    iVar28 = *piVar4;
    FUN_1403afff0(&PTR_LAB_1405c94f0);
    if (iVar28 != (int)PTR_LAB_1405c94f0) {
      iVar28 = *piVar4;
      FUN_1403afff0(&PTR_LAB_1405c9500);
      if (iVar28 != (int)PTR_LAB_1405c9500) {
        return;
      }
      lVar42 = *(longlong *)param_1[1];
      LOCK();
      bVar56 = *(char *)(lVar42 + 0x10) == '\0';
      if (bVar56) {
        *(char *)(lVar42 + 0x10) = '\x01';
      }
      UNLOCK();
      if (!bVar56) {
        FUN_1404792b8();
      }
      cVar19 = *(char *)(lVar42 + 0x1c1);
      LOCK();
      bVar56 = *(char *)(lVar42 + 0x10) == '\x01';
      if (bVar56) {
        *(char *)(lVar42 + 0x10) = '\0';
      }
      UNLOCK();
      if (!bVar56) {
        FUN_140479001(lVar42 + 0x10);
      }
      if (cVar19 == '\0') {
        return;
      }
      FUN_14038b2fb(local_1b8,*(undefined8 *)param_1[3],1);
      FUN_14039b300(local_1b8);
      return;
    }
    FUN_1403af408(param_1[1],*(undefined8 *)param_1[3],0);
  }
LAB_1403ae818:
  puVar44 = (undefined8 *)param_1[2];
  *puVar44 = 1;
  puVar44[1] = 0;
  return;
}


