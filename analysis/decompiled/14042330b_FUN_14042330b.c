// FUN_14042330b @ 14042330b size=3338

void FUN_14042330b(undefined8 *param_1,SAFEARRAY *param_2,undefined8 param_3,undefined8 param_4)

{
  USHORT UVar1;
  ULONG UVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  ULONG *pUVar13;
  SAFEARRAY *pSVar14;
  USHORT *pUVar15;
  undefined1 *puVar16;
  longlong lVar17;
  short sVar18;
  SAFEARRAY *pSVar19;
  undefined8 uVar20;
  SAFEARRAY *pSVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  longlong unaff_RBP;
  undefined4 uVar24;
  undefined *puVar25;
  undefined4 *puVar26;
  SAFEARRAY *unaff_R12;
  char cVar27;
  SAFEARRAY *unaff_R15;
  SAFEARRAY local_180;
  undefined8 local_160;
  SAFEARRAY *local_158;
  SAFEARRAY *local_150;
  SAFEARRAY *local_148;
  undefined1 local_139;
  ulonglong local_138;
  SAFEARRAY *pSStack_130;
  undefined8 local_128;
  undefined4 local_114;
  SAFEARRAY *local_110;
  SAFEARRAY *local_108;
  SAFEARRAY *local_100;
  undefined4 local_f4;
  SAFEARRAY *local_f0;
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined3 uStack_d8;
  undefined4 uStack_d5;
  ULONG UStack_d1;
  uint uStack_cd;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined3 uStack_b8;
  undefined4 uStack_b5;
  ULONG UStack_b1;
  uint uStack_ad;
  SAFEARRAY *local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined4 uStack_88;
  ULONG UStack_84;
  void **local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  ULONG UStack_6c;
  void **local_68;
  undefined1 local_60;
  undefined1 local_5f;
  short local_5e;
  int local_5c;
  SAFEARRAY *local_58;
  SAFEARRAY *local_50;
  SAFEARRAY *local_48;
  
  uVar22 = (undefined1)unaff_RBP;
  lVar12 = FUN_14042096b(param_3,param_4);
  local_138 = 0;
  pSStack_130 = (SAFEARRAY *)0x0;
  local_128 = 0;
  local_114 = 0;
  if (lVar12 == 0) {
    pSVar21 = (SAFEARRAY *)&DAT_140574d48;
  }
  else {
    pSVar21 = *(SAFEARRAY **)(lVar12 + 0x10);
  }
  puVar25 = (undefined *)0x0;
  iVar10 = (*(code *)(*(IErrorInfo **)param_2)[4].lpVtbl)(param_2,pSVar21,0,&local_138,&local_114,0)
  ;
  pSVar19 = pSStack_130;
  uVar24 = SUB84(puVar25,0);
  if (iVar10 < 0) {
    local_180.cDims._0_1_ = '\0';
    local_180.cDims._1_1_ = 0;
    local_180.fFeatures = 0;
    local_180.cbElements._0_1_ = 0;
    local_180.cbElements._1_2_ = 0;
    local_180.cbElements._3_1_ = 0;
    GetErrorInfo(0,(IErrorInfo **)&local_180);
    plVar7 = (longlong *)
             CONCAT17(local_180.cbElements._3_1_,
                      CONCAT25(local_180.cbElements._1_2_,
                               CONCAT14((undefined1)local_180.cbElements,
                                        CONCAT22(local_180.fFeatures,
                                                 CONCAT11(local_180.cDims._1_1_,
                                                          (char)local_180.cDims)))));
    *(int *)((longlong)param_1 + 0xc) = iVar10;
    *(undefined1 *)(param_1 + 1) = 0;
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x10))();
    }
    goto LAB_140423ce8;
  }
  pSVar14 = (SAFEARRAY *)(local_138 & 0xffff);
  uVar11 = (uint)(ushort)local_138;
  if (((ushort)local_138 >> 0xd & 1) != 0) {
    local_180.cDims._0_1_ = '\r';
    if (pSStack_130 == (SAFEARRAY *)0x0) {
LAB_140423620:
      cVar27 = '\r';
switchD_140423448_default:
      goto switchD_1404233c2_caseD_6;
    }
    FUN_140420b76(&local_180);
    uVar24 = SUB84(puVar25,0);
    cVar27 = '\x0e';
    pSVar14 = (SAFEARRAY *)(ulonglong)((uVar11 & 0xfff) - 2);
    switch(pSVar14) {
    case (SAFEARRAY *)0x0:
      local_160 = (undefined8 *)0x0;
      if (pSVar19->cDims != 1) break;
      uVar11 = SafeArrayAccessData(pSVar19,(void **)&local_160);
      puVar9 = local_160;
      if (-1 < (int)uVar11) {
        param_2 = (SAFEARRAY *)(ulonglong)pSVar19->rgsabound[0].cElements;
        if (param_2 == (SAFEARRAY *)0x0) {
LAB_140423d4c:
          param_2 = (SAFEARRAY *)0x0;
          unaff_R12 = (SAFEARRAY *)&DAT_00000008;
          unaff_R15 = (SAFEARRAY *)0x0;
        }
        else {
          unaff_R15 = (SAFEARRAY *)((longlong)param_2 << 5);
          unaff_R12 = (SAFEARRAY *)FUN_140361f10(0,unaff_R15);
          if (unaff_R12 == (SAFEARRAY *)0x0) goto LAB_140423ffc;
          pUVar15 = &unaff_R12->fFeatures;
          unaff_R15 = (SAFEARRAY *)0x0;
          do {
            UVar1 = *(USHORT *)((longlong)puVar9 + (longlong)unaff_R15 * 2);
            unaff_R15 = (SAFEARRAY *)((longlong)&unaff_R15->cDims + 1);
            *(undefined1 *)&((SAFEARRAY *)(pUVar15 + -1))->cDims = 4;
            *pUVar15 = UVar1;
            pUVar15 = pUVar15 + 0x10;
          } while (param_2 != unaff_R15);
        }
LAB_140423d57:
        local_5c = SafeArrayUnaccessData(pSVar19);
        if (local_5c < 0) {
          local_180.cDims._0_1_ = '\0';
          local_180.cDims._1_1_ = 0;
          local_180.fFeatures = 0;
          local_180.cbElements._0_1_ = 0;
          local_180.cbElements._1_2_ = 0;
          local_180.cbElements._3_1_ = 0;
          local_5c = GetErrorInfo(0,(IErrorInfo **)&local_180);
          pSVar19 = (SAFEARRAY *)
                    CONCAT17(local_180.cbElements._3_1_,
                             CONCAT25(local_180.cbElements._1_2_,
                                      CONCAT14((undefined1)local_180.cbElements,
                                               CONCAT22(local_180.fFeatures,
                                                        CONCAT11(local_180.cDims._1_1_,
                                                                 (char)local_180.cDims)))));
          if (pSVar19 != (SAFEARRAY *)0x0) {
            local_5c = (**(code **)(*(longlong *)pSVar19 + 0x10))();
          }
        }
        goto LAB_140423ebd;
      }
LAB_140423d19:
      pSVar19 = (SAFEARRAY *)(ulonglong)uVar11;
      param_2 = &local_180;
      local_180.cDims._0_1_ = '\0';
      local_180.cDims._1_1_ = 0;
      local_180.fFeatures = 0;
      local_180.cbElements._0_1_ = 0;
      local_180.cbElements._1_2_ = 0;
      local_180.cbElements._3_1_ = 0;
      cVar27 = '\0';
      pSVar21 = param_2;
      GetErrorInfo(0,(IErrorInfo **)param_2);
      plVar7 = (longlong *)
               CONCAT17(local_180.cbElements._3_1_,
                        CONCAT25(local_180.cbElements._1_2_,
                                 CONCAT14((undefined1)local_180.cbElements,
                                          CONCAT22(local_180.fFeatures,
                                                   CONCAT11(local_180.cDims._1_1_,
                                                            (char)local_180.cDims)))));
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x10))();
        cVar27 = '\0';
      }
      goto LAB_140423cc8;
    case (SAFEARRAY *)0x1:
      local_160 = (undefined8 *)0x0;
      if (pSVar19->cDims == 1) {
        uVar11 = SafeArrayAccessData(pSVar19,(void **)&local_160);
        puVar9 = local_160;
        if (-1 < (int)uVar11) {
          param_2 = (SAFEARRAY *)(ulonglong)pSVar19->rgsabound[0].cElements;
          if (param_2 == (SAFEARRAY *)0x0) goto LAB_140423d4c;
          unaff_R15 = (SAFEARRAY *)((longlong)param_2 << 5);
          unaff_R12 = (SAFEARRAY *)FUN_140361f10(0,unaff_R15);
          if (unaff_R12 != (SAFEARRAY *)0x0) {
            pUVar13 = &unaff_R12->cbElements;
            unaff_R15 = (SAFEARRAY *)0x0;
            do {
              UVar2 = *(ULONG *)((longlong)puVar9 + (longlong)unaff_R15 * 4);
              unaff_R15 = (SAFEARRAY *)((longlong)&unaff_R15->cDims + 1);
              *(undefined1 *)&((SAFEARRAY *)(pUVar13 + -1))->cDims = 5;
              *pUVar13 = UVar2;
              pUVar13 = pUVar13 + 8;
            } while (param_2 != unaff_R15);
            goto LAB_140423d57;
          }
LAB_140423ffc:
          uVar20 = 8;
LAB_1404236d9:
          FUN_14046a627(uVar20,unaff_R15);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        goto LAB_140423d19;
      }
      break;
    case (SAFEARRAY *)0x2:
      FUN_140424015(&local_180,pSVar19);
      if ((char)local_180.cDims != -1) {
LAB_1404238f9:
        pSVar14 = (SAFEARRAY *)(ulonglong)local_180.fFeatures;
        uVar24 = CONCAT13(local_180.cbElements._3_1_,
                          CONCAT21(local_180.cbElements._1_2_,(undefined1)local_180.cbElements));
        param_2 = (SAFEARRAY *)
                  CONCAT17(local_180._15_1_,
                           CONCAT25(local_180._13_2_,CONCAT14(local_180._12_1_,local_180.cLocks)));
        pSVar21 = (SAFEARRAY *)CONCAT44(local_180.pvData._4_4_,local_180.pvData._0_4_);
        unaff_R15 = (SAFEARRAY *)
                    CONCAT44(local_180.rgsabound[0].lLbound,local_180.rgsabound[0].cElements);
        cVar27 = (char)local_180.cDims;
        uVar22 = local_180.cDims._1_1_;
        goto switchD_1404233c2_caseD_6;
      }
      pSVar19 = (SAFEARRAY *)
                CONCAT17(local_180._15_1_,
                         CONCAT25(local_180._13_2_,CONCAT14(local_180._12_1_,local_180.cLocks)));
      param_2 = (SAFEARRAY *)(ulonglong)pSVar19->rgsabound[0].cElements;
      if (param_2 == (SAFEARRAY *)0x0) {
        param_2 = (SAFEARRAY *)0x0;
        unaff_R12 = (SAFEARRAY *)&DAT_00000008;
        unaff_R15 = (SAFEARRAY *)0x0;
      }
      else {
        lVar8 = CONCAT44(local_180.pvData._4_4_,local_180.pvData._0_4_);
        unaff_R15 = (SAFEARRAY *)((longlong)param_2 << 5);
        unaff_R12 = (SAFEARRAY *)FUN_140361f10(0,unaff_R15);
        if (unaff_R12 == (SAFEARRAY *)0x0) goto LAB_140423ffc;
        pUVar13 = &unaff_R12->cbElements;
        unaff_R15 = (SAFEARRAY *)0x0;
        do {
          UVar2 = *(ULONG *)(lVar8 + (longlong)unaff_R15 * 4);
          unaff_R15 = (SAFEARRAY *)((longlong)&unaff_R15->cDims + 1);
          *(undefined1 *)&((SAFEARRAY *)(pUVar13 + -1))->cDims = 7;
          *pUVar13 = UVar2;
          pUVar13 = pUVar13 + 8;
        } while (param_2 != unaff_R15);
      }
      local_5c = FUN_14042408f();
LAB_140423ebd:
      local_5e = (short)pSVar19;
      uVar23 = 0xe;
      goto LAB_1404235b4;
    case (SAFEARRAY *)0x3:
      local_160 = (undefined8 *)0x0;
      if (pSVar19->cDims == 1) {
        uVar11 = SafeArrayAccessData(pSVar19,(void **)&local_160);
        puVar9 = local_160;
        if (-1 < (int)uVar11) {
          param_2 = (SAFEARRAY *)(ulonglong)pSVar19->rgsabound[0].cElements;
          if (param_2 == (SAFEARRAY *)0x0) goto LAB_140423d4c;
          unaff_R15 = (SAFEARRAY *)((longlong)param_2 << 5);
          unaff_R12 = (SAFEARRAY *)FUN_140361f10(0,unaff_R15);
          if (unaff_R12 != (SAFEARRAY *)0x0) {
            pUVar13 = &unaff_R12->cLocks;
            unaff_R15 = (SAFEARRAY *)0x0;
            do {
              uVar20 = puVar9[(longlong)unaff_R15];
              unaff_R15 = (SAFEARRAY *)((longlong)&unaff_R15->cDims + 1);
              *(undefined1 *)&((SAFEARRAY *)(pUVar13 + -2))->cDims = 8;
              *(undefined8 *)pUVar13 = uVar20;
              pUVar13 = pUVar13 + 8;
            } while (param_2 != unaff_R15);
            goto LAB_140423d57;
          }
          goto LAB_140423ffc;
        }
        goto LAB_140423d19;
      }
      break;
    case (SAFEARRAY *)0x4:
    case (SAFEARRAY *)0x5:
    case (SAFEARRAY *)0x7:
    case (SAFEARRAY *)0x8:
    case (SAFEARRAY *)0xa:
    case (SAFEARRAY *)0xc:
    case (SAFEARRAY *)0xd:
      goto switchD_1404233c2_caseD_6;
    case (SAFEARRAY *)0x6:
      FUN_1404240ca(&local_180,pSVar19);
      if ((char)local_180.cDims != -1) goto LAB_1404238f9;
      param_2 = (SAFEARRAY *)
                CONCAT44(local_180.rgsabound[0].lLbound,local_180.rgsabound[0].cElements);
      if ((uint)local_180.rgsabound[0].lLbound >> 0x1a != 0) {
        uVar20 = 0;
        goto LAB_1404236d9;
      }
      uVar20 = CONCAT17(local_180._15_1_,
                        CONCAT25(local_180._13_2_,CONCAT14(local_180._12_1_,local_180.cLocks)));
      lVar8 = CONCAT44(local_180.pvData._4_4_,local_180.pvData._0_4_);
      if (param_2 == (SAFEARRAY *)0x0) {
        unaff_R12 = (SAFEARRAY *)&DAT_00000008;
        param_2 = (SAFEARRAY *)0x0;
        unaff_R15 = (SAFEARRAY *)0x0;
      }
      else {
        unaff_R15 = (SAFEARRAY *)((longlong)param_2 << 5);
        unaff_R12 = (SAFEARRAY *)FUN_140361f10(0,unaff_R15);
        if (unaff_R12 == (SAFEARRAY *)0x0) goto LAB_140423ffc;
        puVar26 = (undefined4 *)((longlong)&unaff_R12->cDims + 1);
        unaff_R15 = (SAFEARRAY *)(((longlong)param_2 * 0x18 - 0x18U) / 0x18 + 1);
        lVar17 = 0;
        do {
          uVar3 = *(undefined8 *)(lVar8 + 0x10 + lVar17);
          local_180.pvData._7_1_ = (undefined1)uVar3;
          local_180.rgsabound[0].cElements = (ULONG)((ulonglong)uVar3 >> 8);
          local_180.rgsabound[0].lLbound._0_3_ = (undefined3)((ulonglong)uVar3 >> 0x28);
          uVar5 = *(undefined8 *)(lVar8 + lVar17);
          uVar6 = ((undefined8 *)(lVar8 + lVar17))[1];
          local_180.cbElements._3_1_ = (undefined1)uVar5;
          local_180.cLocks = (ULONG)((ulonglong)uVar5 >> 8);
          local_180._12_1_ = SUB81((ulonglong)uVar5 >> 0x28,0);
          local_180._13_2_ = SUB82((ulonglong)uVar5 >> 0x30,0);
          local_180._15_1_ = SUB81(uVar6,0);
          local_180.pvData._0_4_ = (undefined4)((ulonglong)uVar6 >> 8);
          local_180.pvData._4_3_ = (undefined3)((ulonglong)uVar6 >> 0x28);
          *(undefined1 *)((longlong)puVar26 + -1) = 2;
          *puVar26 = CONCAT22(local_180.fFeatures,
                              CONCAT11(local_180.cDims._1_1_,(char)local_180.cDims));
          puVar26[1] = CONCAT13(local_180.cbElements._3_1_,
                                CONCAT21(local_180.cbElements._1_2_,(undefined1)local_180.cbElements
                                        ));
          puVar26[2] = local_180.cLocks;
          puVar26[3] = CONCAT13(local_180._15_1_,(int3)((ulonglong)uVar5 >> 0x28));
          *(undefined8 *)((longlong)puVar26 + 0xf) = uVar6;
          *(undefined8 *)((longlong)puVar26 + 0x17) = uVar3;
          puVar26 = puVar26 + 8;
          lVar17 = lVar17 + 0x18;
        } while ((longlong)param_2 * 0x18 != lVar17);
      }
      puVar25 = (undefined *)0x8;
      local_5c = FUN_1400011d8(uVar20,lVar8,8,0x18);
      local_5e = (short)uVar20;
      uVar23 = 0xe;
      goto LAB_1404235b4;
    case (SAFEARRAY *)0x9:
      local_160 = (undefined8 *)0x0;
      if (pSVar19->cDims == 1) {
        uVar11 = SafeArrayAccessData(pSVar19,(void **)&local_160);
        puVar9 = local_160;
        if (-1 < (int)uVar11) {
          param_2 = (SAFEARRAY *)(ulonglong)pSVar19->rgsabound[0].cElements;
          if (param_2 == (SAFEARRAY *)0x0) goto LAB_140423d4c;
          unaff_R15 = (SAFEARRAY *)((longlong)param_2 << 5);
          unaff_R12 = (SAFEARRAY *)FUN_140361f10(0,unaff_R15);
          if (unaff_R12 != (SAFEARRAY *)0x0) {
            puVar16 = (undefined1 *)((longlong)&unaff_R12->cDims + 1);
            unaff_R15 = (SAFEARRAY *)0x0;
            do {
              sVar18 = *(short *)((longlong)puVar9 + (longlong)unaff_R15 * 2);
              puVar16[-1] = 9;
              *puVar16 = sVar18 != 0;
              unaff_R15 = (SAFEARRAY *)((longlong)&unaff_R15->cDims + 1);
              puVar16 = puVar16 + 0x20;
            } while (param_2 != unaff_R15);
            goto LAB_140423d57;
          }
          goto LAB_140423ffc;
        }
        goto LAB_140423d19;
      }
      break;
    case (SAFEARRAY *)0xb:
      local_160 = (undefined8 *)0x0;
      if (pSVar19->cDims != 1) break;
      uVar11 = SafeArrayAccessData(pSVar19,(void **)&local_160);
      if ((int)uVar11 < 0) goto LAB_140423d19;
      local_90 = &local_a0;
      local_a0 = pSVar19;
      local_98 = local_160;
      UStack_84 = pSVar19->rgsabound[0].cElements;
      local_160 = (undefined8 *)CONCAT71(local_160._1_7_,0xff);
      uStack_88 = 0;
      local_80 = (void **)&local_160;
      FUN_1404211ad(&local_180);
      cVar27 = (char)local_180.cDims;
      if ((char)local_180.cDims == -1) {
        local_110 = (SAFEARRAY *)0x0;
        local_108 = (SAFEARRAY *)&DAT_00000008;
        local_100 = (SAFEARRAY *)0x0;
      }
      else {
        uStack_c8 = CONCAT13((undefined1)local_180.cbElements,
                             CONCAT21(local_180.fFeatures,local_180.cDims._1_1_));
        uStack_c4 = CONCAT13((undefined1)local_180.cLocks,
                             CONCAT12(local_180.cbElements._3_1_,local_180.cbElements._1_2_));
        uStack_c0 = CONCAT13(local_180._12_1_,local_180.cLocks._1_3_);
        uStack_bc = CONCAT13(local_180.pvData._0_1_,CONCAT12(local_180._15_1_,local_180._13_2_));
        uStack_b8 = (undefined3)((uint)local_180.pvData._0_4_ >> 8);
        uStack_b5 = local_180.pvData._4_4_;
        UStack_b1 = local_180.rgsabound[0].cElements;
        uStack_ad = local_180.rgsabound[0].lLbound;
        pSVar14 = (SAFEARRAY *)FUN_140361f10(0,0x80);
        if (pSVar14 == (SAFEARRAY *)0x0) {
          uVar20 = 8;
          unaff_R15 = (SAFEARRAY *)&DAT_00000080;
          goto LAB_1404236d9;
        }
        *(char *)&pSVar14->cDims = cVar27;
        *(ulonglong *)((longlong)&pSVar14->cDims + 1) = CONCAT44(uStack_c4,uStack_c8);
        *(ulonglong *)((longlong)&pSVar14->cLocks + 1) = CONCAT44(uStack_bc,uStack_c0);
        pSVar14->pvData = (PVOID)CONCAT44(uStack_b5,CONCAT31(uStack_b8,uStack_bc._3_1_));
        pSVar14->rgsabound[0].cElements = UStack_b1;
        pSVar14->rgsabound[0].lLbound = uStack_ad;
        local_110 = (SAFEARRAY *)&DAT_00000004;
        local_100 = (SAFEARRAY *)0x1;
        local_68 = local_80;
        local_78 = (undefined4)local_90;
        uStack_74 = local_90._4_4_;
        uStack_70 = uStack_88;
        UStack_6c = UStack_84;
        unaff_RBP = 0x21;
        local_108 = pSVar14;
        while( true ) {
          pSVar21 = local_100;
          FUN_1404211ad(&local_180,&local_78);
          cVar27 = (char)local_180.cDims;
          if ((char)local_180.cDims == -1) break;
          uStack_e0 = CONCAT13(local_180._12_1_,local_180.cLocks._1_3_);
          uStack_dc = CONCAT13(local_180.pvData._0_1_,CONCAT12(local_180._15_1_,local_180._13_2_));
          uStack_d8 = (undefined3)((uint)local_180.pvData._0_4_ >> 8);
          uStack_d5 = local_180.pvData._4_4_;
          UStack_d1 = local_180.rgsabound[0].cElements;
          uStack_cd = local_180.rgsabound[0].lLbound;
          local_e8 = (SAFEARRAY **)
                     CONCAT44(CONCAT13((undefined1)local_180.cLocks,
                                       CONCAT12(local_180.cbElements._3_1_,
                                                local_180.cbElements._1_2_)),
                              CONCAT13((undefined1)local_180.cbElements,
                                       CONCAT21(local_180.fFeatures,local_180.cDims._1_1_)));
          if (pSVar21 == local_110) {
            puVar25 = (undefined *)0x1;
            FUN_14046c962(&local_110,pSVar21,1,8,0x20);
            pSVar14 = local_108;
          }
          *(char *)((longlong)pSVar14->rgsabound + unaff_RBP + -0x19) = cVar27;
          plVar7 = (longlong *)
                   ((longlong)&((SAFEARRAY *)(pSVar14->rgsabound + -3))->cDims + unaff_RBP);
          *plVar7 = (longlong)local_e8;
          plVar7[1] = CONCAT44(uStack_dc,uStack_e0);
          puVar26 = (undefined4 *)((longlong)pSVar14->rgsabound + unaff_RBP + -9);
          *puVar26 = CONCAT31(uStack_d8,uStack_dc._3_1_);
          puVar26[1] = uStack_d5;
          puVar26[2] = UStack_d1;
          puVar26[3] = uStack_cd;
          local_100 = (SAFEARRAY *)((longlong)&pSVar21->cDims + 1);
          unaff_RBP = unaff_RBP + 0x20;
        }
      }
      param_2 = local_158;
      uVar22 = (undefined1)unaff_RBP;
      cVar27 = (char)local_160;
      if ((char)local_160 == -1) {
        cVar27 = -1;
        param_2 = local_110;
        pSVar21 = local_108;
        unaff_R15 = local_100;
      }
      else {
        uVar22 = (undefined1)((ulonglong)local_160 >> 8);
        pSVar14 = (SAFEARRAY *)((ulonglong)local_160 >> 0x10 & 0xffff);
        local_f4 = local_160._4_4_;
        FUN_140421219(&local_110);
        pSVar21 = local_150;
        unaff_R15 = local_148;
      }
      pSVar19 = local_a0;
      iVar10 = SafeArrayUnaccessData(local_a0);
      if (iVar10 < 0) {
        local_180.cDims._0_1_ = '\0';
        local_180.cDims._1_1_ = 0;
        local_180.fFeatures = 0;
        local_180.cbElements._0_1_ = 0;
        local_180.cbElements._1_2_ = 0;
        local_180.cbElements._3_1_ = 0;
        local_f0 = pSVar21;
        iVar10 = GetErrorInfo(0,(IErrorInfo **)&local_180);
        pSVar21 = local_f0;
        pSVar19 = (SAFEARRAY *)
                  CONCAT17(local_180.cbElements._3_1_,
                           CONCAT25(local_180.cbElements._1_2_,
                                    CONCAT14((undefined1)local_180.cbElements,
                                             CONCAT22(local_180.fFeatures,
                                                      CONCAT11(local_180.cDims._1_1_,
                                                               (char)local_180.cDims)))));
        if (pSVar19 != (SAFEARRAY *)0x0) {
          iVar10 = (**(code **)(*(longlong *)pSVar19 + 0x10))();
        }
      }
      sVar18 = (short)pSVar19;
      if (cVar27 == -1) {
        uVar23 = 0xe;
        goto LAB_1404235a3;
      }
      uVar24 = local_f4;
      goto switchD_1404233c2_caseD_6;
    case (SAFEARRAY *)0xe:
      local_160 = (undefined8 *)0x0;
      if (pSVar19->cDims == 1) {
        uVar11 = SafeArrayAccessData(pSVar19,(void **)&local_160);
        puVar9 = local_160;
        if (-1 < (int)uVar11) {
          param_2 = (SAFEARRAY *)(ulonglong)pSVar19->rgsabound[0].cElements;
          if (param_2 == (SAFEARRAY *)0x0) goto LAB_140423d4c;
          unaff_R15 = (SAFEARRAY *)((longlong)param_2 << 5);
          unaff_R12 = (SAFEARRAY *)FUN_140361f10(0,unaff_R15);
          if (unaff_R12 != (SAFEARRAY *)0x0) {
            puVar16 = (undefined1 *)((longlong)&unaff_R12->cDims + 1);
            unaff_R15 = (SAFEARRAY *)0x0;
            do {
              uVar22 = *(undefined1 *)((longlong)puVar9 + (longlong)unaff_R15);
              unaff_R15 = (SAFEARRAY *)((longlong)&unaff_R15->cDims + 1);
              puVar16[-1] = 3;
              *puVar16 = uVar22;
              puVar16 = puVar16 + 0x20;
            } while (param_2 != unaff_R15);
            goto LAB_140423d57;
          }
          goto LAB_140423ffc;
        }
        goto LAB_140423d19;
      }
      break;
    case (SAFEARRAY *)0xf:
      local_160 = (undefined8 *)0x0;
      if (pSVar19->cDims == 1) {
        uVar11 = SafeArrayAccessData(pSVar19,(void **)&local_160);
        puVar9 = local_160;
        if (-1 < (int)uVar11) {
          param_2 = (SAFEARRAY *)(ulonglong)pSVar19->rgsabound[0].cElements;
          if (param_2 == (SAFEARRAY *)0x0) goto LAB_140423d4c;
          unaff_R15 = (SAFEARRAY *)((longlong)param_2 << 5);
          unaff_R12 = (SAFEARRAY *)FUN_140361f10(0,unaff_R15);
          if (unaff_R12 != (SAFEARRAY *)0x0) {
            puVar16 = (undefined1 *)((longlong)&unaff_R12->cDims + 1);
            unaff_R15 = (SAFEARRAY *)0x0;
            do {
              uVar22 = *(undefined1 *)((longlong)puVar9 + (longlong)unaff_R15);
              unaff_R15 = (SAFEARRAY *)((longlong)&unaff_R15->cDims + 1);
              puVar16[-1] = 10;
              *puVar16 = uVar22;
              puVar16 = puVar16 + 0x20;
            } while (param_2 != unaff_R15);
            goto LAB_140423d57;
          }
          goto LAB_140423ffc;
        }
        goto LAB_140423d19;
      }
      break;
    case (SAFEARRAY *)0x10:
      local_160 = (undefined8 *)0x0;
      if (pSVar19->cDims == 1) {
        uVar11 = SafeArrayAccessData(pSVar19,(void **)&local_160);
        puVar9 = local_160;
        if (-1 < (int)uVar11) {
          param_2 = (SAFEARRAY *)(ulonglong)pSVar19->rgsabound[0].cElements;
          if (param_2 == (SAFEARRAY *)0x0) goto LAB_140423d4c;
          unaff_R15 = (SAFEARRAY *)((longlong)param_2 << 5);
          unaff_R12 = (SAFEARRAY *)FUN_140361f10(0,unaff_R15);
          if (unaff_R12 != (SAFEARRAY *)0x0) {
            pUVar15 = &unaff_R12->fFeatures;
            unaff_R15 = (SAFEARRAY *)0x0;
            do {
              UVar1 = *(USHORT *)((longlong)puVar9 + (longlong)unaff_R15 * 2);
              unaff_R15 = (SAFEARRAY *)((longlong)&unaff_R15->cDims + 1);
              *(undefined1 *)&((SAFEARRAY *)(pUVar15 + -1))->cDims = 0xb;
              *pUVar15 = UVar1;
              pUVar15 = pUVar15 + 0x10;
            } while (param_2 != unaff_R15);
            goto LAB_140423d57;
          }
          goto LAB_140423ffc;
        }
        goto LAB_140423d19;
      }
      break;
    case (SAFEARRAY *)0x11:
      local_160 = (undefined8 *)0x0;
      if (pSVar19->cDims == 1) {
        uVar11 = SafeArrayAccessData(pSVar19,(void **)&local_160);
        puVar9 = local_160;
        if (-1 < (int)uVar11) {
          param_2 = (SAFEARRAY *)(ulonglong)pSVar19->rgsabound[0].cElements;
          if (param_2 == (SAFEARRAY *)0x0) goto LAB_140423d4c;
          unaff_R15 = (SAFEARRAY *)((longlong)param_2 << 5);
          unaff_R12 = (SAFEARRAY *)FUN_140361f10(0,unaff_R15);
          if (unaff_R12 != (SAFEARRAY *)0x0) {
            pUVar13 = &unaff_R12->cbElements;
            unaff_R15 = (SAFEARRAY *)0x0;
            do {
              UVar2 = *(ULONG *)((longlong)puVar9 + (longlong)unaff_R15 * 4);
              unaff_R15 = (SAFEARRAY *)((longlong)&unaff_R15->cDims + 1);
              *(undefined1 *)&((SAFEARRAY *)(pUVar13 + -1))->cDims = 0xc;
              *pUVar13 = UVar2;
              pUVar13 = pUVar13 + 8;
            } while (param_2 != unaff_R15);
            goto LAB_140423d57;
          }
          goto LAB_140423ffc;
        }
        goto LAB_140423d19;
      }
      break;
    case (SAFEARRAY *)0x12:
      local_160 = (undefined8 *)0x0;
      if (pSVar19->cDims == 1) {
        uVar11 = SafeArrayAccessData(pSVar19,(void **)&local_160);
        puVar9 = local_160;
        if (-1 < (int)uVar11) {
          param_2 = (SAFEARRAY *)(ulonglong)pSVar19->rgsabound[0].cElements;
          if (param_2 == (SAFEARRAY *)0x0) goto LAB_140423d4c;
          unaff_R15 = (SAFEARRAY *)((longlong)param_2 << 5);
          unaff_R12 = (SAFEARRAY *)FUN_140361f10(0,unaff_R15);
          if (unaff_R12 != (SAFEARRAY *)0x0) {
            pUVar13 = &unaff_R12->cLocks;
            unaff_R15 = (SAFEARRAY *)0x0;
            do {
              uVar20 = puVar9[(longlong)unaff_R15];
              unaff_R15 = (SAFEARRAY *)((longlong)&unaff_R15->cDims + 1);
              *(undefined1 *)&((SAFEARRAY *)(pUVar13 + -2))->cDims = 6;
              *(undefined8 *)pUVar13 = uVar20;
              pUVar13 = pUVar13 + 8;
            } while (param_2 != unaff_R15);
            goto LAB_140423d57;
          }
          goto LAB_140423ffc;
        }
        goto LAB_140423d19;
      }
      break;
    case (SAFEARRAY *)0x13:
      local_160 = (undefined8 *)0x0;
      if (pSVar19->cDims == 1) {
        uVar11 = SafeArrayAccessData(pSVar19,(void **)&local_160);
        puVar9 = local_160;
        if (-1 < (int)uVar11) {
          param_2 = (SAFEARRAY *)(ulonglong)pSVar19->rgsabound[0].cElements;
          if (param_2 == (SAFEARRAY *)0x0) goto LAB_140423d4c;
          unaff_R15 = (SAFEARRAY *)((longlong)param_2 << 5);
          unaff_R12 = (SAFEARRAY *)FUN_140361f10(0,unaff_R15);
          if (unaff_R12 != (SAFEARRAY *)0x0) {
            pUVar13 = &unaff_R12->cLocks;
            unaff_R15 = (SAFEARRAY *)0x0;
            do {
              uVar20 = puVar9[(longlong)unaff_R15];
              unaff_R15 = (SAFEARRAY *)((longlong)&unaff_R15->cDims + 1);
              *(undefined1 *)&((SAFEARRAY *)(pUVar13 + -2))->cDims = 0xd;
              *(undefined8 *)pUVar13 = uVar20;
              pUVar13 = pUVar13 + 8;
            } while (param_2 != unaff_R15);
            goto LAB_140423d57;
          }
          goto LAB_140423ffc;
        }
        goto LAB_140423d19;
      }
      break;
    default:
      goto switchD_140423448_default;
    }
    local_160 = (undefined8 *)0x0;
    cVar27 = '\x0e';
LAB_140423cc8:
    uVar24 = (int)pSVar19;
switchD_1404233c2_caseD_6:
    *(char *)(param_1 + 1) = cVar27;
    *(undefined1 *)((longlong)param_1 + 9) = uVar22;
    *(short *)((longlong)param_1 + 10) = (short)pSVar14;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar24;
    param_1[2] = param_2;
    param_1[3] = pSVar21;
    param_1[4] = unaff_R15;
LAB_140423ce8:
    *param_1 = 1;
    goto LAB_140423cef;
  }
  cVar27 = '\x03';
  uVar11 = (uint)(ushort)local_138;
  if (0x15 < uVar11) goto switchD_140423448_default;
  sVar18 = -0x7ca4;
  iVar10 = (&switchD_1404233c2::switchdataD_14058835c)[uVar11] + 0x4058835c;
  switch(uVar11) {
  case 0:
    uVar23 = 0;
    goto LAB_140423501;
  case 1:
    uVar23 = 1;
LAB_140423501:
    pSVar21 = unaff_R12;
    break;
  case 2:
    uVar23 = 4;
    goto LAB_1404234f1;
  case 3:
    uVar23 = 5;
    goto LAB_1404235ad;
  case 4:
    uVar23 = 7;
    goto LAB_1404235ad;
  case 5:
    uVar23 = 8;
    goto LAB_14042359b;
  default:
    goto switchD_1404233c2_caseD_6;
  case 8:
    local_e8 = &pSStack_130;
    pSVar21 = &local_180;
    local_180.cDims._0_1_ = '\0';
    local_180.cDims._1_1_ = 0;
    local_180.fFeatures = 0;
    local_180.cbElements._0_1_ = 0;
    local_180.cbElements._1_2_ = 0;
    local_180.cbElements._3_1_ = 0;
    local_180.cLocks = 1;
    local_180._12_1_ = 0;
    local_180._13_2_ = 0;
    local_180._15_1_ = 0;
    local_180.pvData._0_4_ = 0;
    local_180.pvData._4_4_ = 0;
    local_160 = &local_e8;
    local_158 = (SAFEARRAY *)FUN_14042040a;
    puVar25 = &DAT_140574e6c;
    iVar10 = FUN_1400131a0(pSVar21,&PTR_DAT_1405754f8);
    sVar18 = (short)pSVar21;
    if ((char)iVar10 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_139,
                    &DAT_140574ea0,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    param_2 = (SAFEARRAY *)
              CONCAT17(local_180.cbElements._3_1_,
                       CONCAT25(local_180.cbElements._1_2_,
                                CONCAT14((undefined1)local_180.cbElements,
                                         CONCAT22(local_180.fFeatures,
                                                  CONCAT11(local_180.cDims._1_1_,
                                                           (char)local_180.cDims)))));
    unaff_R15 = (SAFEARRAY *)CONCAT44(local_180.pvData._4_4_,local_180.pvData._0_4_);
    uVar23 = 2;
    pSVar21 = (SAFEARRAY *)
              CONCAT17(local_180._15_1_,
                       CONCAT25(local_180._13_2_,CONCAT14(local_180._12_1_,local_180.cLocks)));
    break;
  case 0xb:
    pSVar14 = (SAFEARRAY *)((ulonglong)pSStack_130 & 0xffff);
    uVar22 = 9;
    uVar23 = 9;
    if ((short)pSStack_130 == 0) {
      puVar25 = (undefined *)0x0;
    }
    else {
      if ((short)pSStack_130 != -1) {
        cVar27 = '\x05';
        goto switchD_140423448_default;
      }
      puVar25 = (undefined *)0x1;
    }
    goto LAB_1404235f6;
  case 0xd:
    param_2 = (SAFEARRAY *)0x0;
    if (pSStack_130 == (SAFEARRAY *)0x0) goto LAB_140423620;
    (**(code **)(*(longlong *)pSStack_130 + 8))(pSStack_130);
    sVar18 = (short)&local_180;
    local_180.cDims._0_1_ = '\r';
    iVar10 = FUN_140420b76();
    uVar23 = 0xf;
    param_2 = pSVar19;
    pSVar21 = unaff_R12;
    break;
  case 0x10:
    uVar23 = 3;
    goto LAB_1404235ee;
  case 0x11:
    uVar23 = 10;
LAB_1404235ee:
    puVar25 = (undefined *)((ulonglong)pSStack_130 & 0xff);
LAB_1404235f6:
    local_5e = -0x7ca4;
    local_5c = iVar10;
    goto LAB_1404235b4;
  case 0x12:
    uVar23 = 0xb;
LAB_1404234f1:
    local_5e = (short)pSStack_130;
    local_5c = iVar10;
    goto LAB_1404235b4;
  case 0x13:
    uVar23 = 0xc;
LAB_1404235ad:
    local_5e = -0x7ca4;
    local_5c = (int)pSStack_130;
    goto LAB_1404235b4;
  case 0x14:
    uVar23 = 6;
    goto LAB_14042359b;
  case 0x15:
    uVar23 = 0xd;
LAB_14042359b:
    param_2 = pSVar19;
    pSVar21 = unaff_R12;
  }
LAB_1404235a3:
  unaff_R12 = pSVar21;
  local_5e = sVar18;
  local_5c = iVar10;
LAB_1404235b4:
  local_5f = SUB81(puVar25,0);
  local_60 = uVar23;
  local_58 = param_2;
  local_50 = unaff_R12;
  local_48 = unaff_R15;
  FUN_14042150d(param_1,&local_60,local_114);
LAB_140423cef:
  FUN_14041d8d0(&local_138);
  FUN_1404208c3(lVar12);
  return;
}


