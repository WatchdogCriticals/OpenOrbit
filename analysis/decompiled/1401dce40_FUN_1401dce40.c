// FUN_1401dce40 @ 1401dce40 size=3023

/* WARNING: Type propagation algorithm not settling */

void FUN_1401dce40(longlong param_1)

{
  longlong ******pppppplVar1;
  code *pcVar2;
  longlong *******_Buf2;
  longlong *******ppppppplVar3;
  longlong *******ppppppplVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  BSTR *pBstrHelpFile;
  BSTR bstrString;
  undefined8 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong *******unaff_RBP;
  IErrorInfo IVar13;
  longlong lVar14;
  undefined1 uVar15;
  bool bVar16;
  undefined4 local_1d0;
  char local_1c8;
  byte bStack_1c7;
  undefined2 uStack_1c6;
  undefined1 uStack_1c4;
  undefined1 uStack_1c3;
  undefined2 uStack_1c2;
  char cStack_1c0;
  byte bStack_1bf;
  undefined2 uStack_1be;
  undefined1 uStack_1bc;
  undefined1 uStack_1bb;
  undefined2 uStack_1ba;
  char local_1b8;
  byte bStack_1b7;
  undefined2 uStack_1b6;
  undefined4 uStack_1b4;
  longlong *******ppppppplStack_1b0;
  char **local_1a8;
  undefined1 *local_1a0;
  char ***local_198;
  char ***local_190;
  char ****local_188;
  char ****local_180;
  IErrorInfo local_178;
  char cStack_170;
  byte bStack_16f;
  undefined2 uStack_16e;
  undefined1 uStack_16c;
  undefined1 uStack_16b;
  undefined2 uStack_16a;
  char local_168;
  byte bStack_167;
  undefined2 uStack_166;
  undefined1 uStack_164;
  undefined1 uStack_163;
  undefined2 uStack_162;
  char cStack_160;
  byte bStack_15f;
  undefined2 uStack_15e;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  longlong *******local_150;
  undefined4 local_148;
  undefined1 local_144;
  IErrorInfo local_140;
  undefined8 uStack_138;
  longlong *******local_130;
  longlong *******local_128;
  undefined8 local_120;
  longlong local_108;
  longlong local_100;
  uint local_f4;
  longlong *******local_f0;
  IErrorInfoVtbl *local_e8;
  longlong *local_e0;
  undefined8 local_d8;
  longlong *******local_d0;
  char *local_c8;
  undefined8 local_c0;
  longlong local_b8;
  longlong *******local_b0;
  undefined8 local_a8;
  IErrorInfo local_a0;
  longlong *local_98;
  ulonglong local_88;
  undefined8 local_80;
  IErrorInfo local_68;
  char local_60;
  undefined4 local_5f;
  undefined3 uStack_5b;
  longlong *******local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  FUN_14042458b(&local_a8);
  IVar13.lpVtbl = local_a0.lpVtbl;
  if ((char)local_a8 != -1) {
    FUN_1401dddd2(&local_a8);
    goto LAB_1401dd9eb;
  }
  local_e0 = local_98;
  pBstrHelpFile = (BSTR *)FUN_140420792(&DAT_1404e4018,3);
  bstrString = (BSTR)FUN_140420792(&DAT_140541858,0x27);
  local_178.lpVtbl = (IErrorInfoVtbl *)0x0;
  local_e8 = IVar13.lpVtbl;
  uVar7 = (*((IErrorInfoVtbl *)(IVar13.lpVtbl)->QueryInterface)[2].GetHelpFile)
                    ((IErrorInfo *)IVar13.lpVtbl,pBstrHelpFile);
  if ((int)uVar7 < 0) {
    unaff_RBP = (longlong *******)(ulonglong)uVar7;
    IVar13.lpVtbl = (IErrorInfoVtbl *)&local_140;
    local_140.lpVtbl = (IErrorInfoVtbl *)0x0;
    GetErrorInfo(0,(IErrorInfo **)IVar13.lpVtbl);
    if (local_140.lpVtbl != (IErrorInfoVtbl *)0x0) {
      (*((IErrorInfoVtbl *)(local_140.lpVtbl)->QueryInterface)->Release)
                ((IErrorInfo *)local_140.lpVtbl);
    }
LAB_1401dcf45:
    bVar16 = false;
    uVar15 = 0;
  }
  else {
    IVar13.lpVtbl = local_178.lpVtbl;
    uVar7 = 0;
    if (local_178.lpVtbl == (IErrorInfoVtbl *)0x0) goto LAB_1401dcf45;
    uVar15 = 0xff;
    bVar16 = true;
  }
  if (bstrString != (BSTR)0x0) {
    SysFreeString(bstrString);
  }
  if (pBstrHelpFile != (BSTR *)0x0) {
    SysFreeString((BSTR)pBstrHelpFile);
  }
  if (bVar16) {
    local_a8 = 0xfffffffffffffffe;
    local_88 = 0xfffffffffffffffe;
    local_100 = *(longlong *)(param_1 + 0x88);
    local_b8 = param_1;
    local_68.lpVtbl = IVar13.lpVtbl;
    do {
      FUN_140424b36(&local_60,&local_68);
      if (local_60 == -2) {
LAB_1401dd95a:
        if (local_68.lpVtbl != (IErrorInfoVtbl *)0x0) {
          (*((IErrorInfoVtbl *)(local_68.lpVtbl)->QueryInterface)->Release)
                    ((IErrorInfo *)local_68.lpVtbl);
        }
        local_68.lpVtbl = (IErrorInfoVtbl *)0x0;
        break;
      }
      if (local_60 == -1) {
        local_d0 = local_58;
        local_140.lpVtbl = (IErrorInfoVtbl *)0x0;
        local_130 = (longlong *******)&PTR_s_Brightne_1404ef688;
        local_128 = (longlong *******)0x1404ef6a8;
        local_120 = (longlong *******)&local_d0;
        lVar12 = -1;
        bVar16 = false;
LAB_1401dd0fd:
        do {
          if (local_140.lpVtbl != (IErrorInfoVtbl *)0x1) {
            if (local_130 == local_128) {
              uStack_138 = (longlong *******)0x0;
            }
            else {
              uStack_138 = local_130;
              local_130 = local_130 + 2;
            }
            local_140.lpVtbl = (IErrorInfoVtbl *)0x1;
          }
          if (uStack_138 == (longlong *******)0x0) {
            if (!bVar16) {
              local_c8 = "Brightne";
              local_c0 = 10;
              local_1a8 = &local_c8;
              local_1a0 = &LAB_1402fc805;
              local_198 = (char ***)&DAT_140567f20;
              local_190 = &local_1a8;
              local_188 = &local_198;
              local_180 = (char ****)&LAB_140013170;
              FUN_140004220(&cStack_1c0,&DAT_140574e6c);
              uStack_15e = uStack_1b6;
              uStack_15c = uStack_1b4;
              uStack_158 = ppppppplStack_1b0;
              uStack_16e = uStack_1c6;
              uStack_16c = uStack_1c4;
              uStack_16b = uStack_1c3;
              uStack_16a = uStack_1c2;
              local_168 = cStack_1c0;
              bStack_167 = bStack_1bf;
              uStack_166 = uStack_1be;
              uStack_164 = uStack_1bc;
              uStack_163 = uStack_1bb;
              uStack_162 = uStack_1ba;
              cStack_160 = local_1b8;
              bStack_15f = bStack_1b7;
              cStack_170 = '\n';
              bStack_16f = bStack_1c7;
              goto LAB_1401dd331;
            }
            if (lVar12 != -1) {
              cStack_170 = (char)lVar12;
              bStack_16f = (byte)((ulonglong)lVar12 >> 8);
              uStack_16e = (undefined2)((ulonglong)lVar12 >> 0x10);
              uStack_16c = (undefined1)((ulonglong)lVar12 >> 0x20);
              uStack_16b = (undefined1)((ulonglong)lVar12 >> 0x28);
              uStack_16a = (undefined2)((ulonglong)lVar12 >> 0x30);
              local_168 = (char)local_d8;
              bStack_167 = (byte)((ulonglong)local_d8 >> 8);
              uStack_166 = (undefined2)((ulonglong)local_d8 >> 0x10);
              uStack_164 = (undefined1)((ulonglong)local_d8 >> 0x20);
              uStack_163 = (undefined1)((ulonglong)local_d8 >> 0x28);
              uStack_162 = (undefined2)((ulonglong)local_d8 >> 0x30);
              cStack_160 = (char)local_b0;
              bStack_15f = (byte)((ulonglong)local_b0 >> 8);
              uStack_15e = (undefined2)((ulonglong)local_b0 >> 0x10);
              uStack_15c = (undefined4)((ulonglong)local_b0 >> 0x20);
              uStack_158 = (longlong *******)CONCAT71(uStack_158._1_7_,(char)unaff_RBP);
              IVar13.lpVtbl = (IErrorInfoVtbl *)0x0;
              goto LAB_1401dd47f;
            }
            local_c8 = "Inst";
            local_c0 = 0xc;
            local_1a8 = &local_c8;
            local_1a0 = &LAB_1402fc805;
            local_198 = (char ***)&DAT_140567f20;
            local_190 = &local_1a8;
            local_188 = &local_198;
            local_180 = (char ****)&LAB_140013170;
            FUN_140004220(&cStack_1c0,&DAT_140574e6c);
            cStack_170 = '\n';
            bStack_16f = bStack_1c7;
            uStack_16e = uStack_1c6;
            uStack_16c = uStack_1c4;
            uStack_16b = uStack_1c3;
            uStack_16a = uStack_1c2;
            local_168 = cStack_1c0;
            bStack_167 = bStack_1bf;
            uStack_166 = uStack_1be;
            uStack_164 = uStack_1bc;
            uStack_163 = uStack_1bb;
            uStack_162 = uStack_1ba;
            cStack_160 = local_1b8;
            bStack_15f = bStack_1b7;
            uStack_15e = uStack_1b6;
            uStack_15c = uStack_1b4;
            uStack_158 = ppppppplStack_1b0;
            goto LAB_1401dd47a;
          }
          pppppplVar1 = *uStack_138;
          if (uStack_138[1] == (longlong ******)0xc) {
            if (!(*(int *)(pppppplVar1 + 1) != 0x656d614e ||
                 *pppppplVar1 != (longlong *****)0x65636e6174736e49)) {
              if (lVar12 != -1) {
                local_1a8 = (char **)0x1404ef61b;
                local_1a0 = (undefined1 *)0xc;
                local_198 = &local_1a8;
                local_190 = (char ***)&LAB_1402fc805;
                local_188 = (char ****)&DAT_140567f73;
                local_180 = &local_198;
                local_1c8 = (char)&local_188;
                bStack_1c7 = (byte)((ulonglong)&local_188 >> 8);
                uStack_1c6 = (undefined2)((ulonglong)&local_188 >> 0x10);
                uStack_1c4 = (undefined1)((ulonglong)&local_188 >> 0x20);
                uStack_1c3 = (undefined1)((ulonglong)&local_188 >> 0x28);
                uStack_1c2 = (undefined2)((ulonglong)&local_188 >> 0x30);
                cStack_1c0 = 'p';
                bStack_1bf = 0x31;
                uStack_1be = 0x4001;
                uStack_1bc = 1;
                uStack_1bb = 0;
                uStack_1ba = 0;
                FUN_140004220(&local_168,&DAT_140574e6c,&local_1c8);
                cStack_170 = '\n';
                goto LAB_1401dd347;
              }
              FUN_1400c0960(&local_1c8,&local_140);
              if (local_1c8 != -1) {
                cStack_170 = local_1c8;
                bStack_16f = bStack_1c7;
                uStack_16e = uStack_1c6;
                uStack_16c = uStack_1c4;
                uStack_16b = uStack_1c3;
                uStack_16a = uStack_1c2;
                local_168 = cStack_1c0;
                bStack_167 = bStack_1bf;
                uStack_166 = uStack_1be;
                uStack_164 = uStack_1bc;
                uStack_163 = uStack_1bb;
                uStack_162 = uStack_1ba;
                cStack_160 = local_1b8;
                bStack_15f = bStack_1b7;
                uStack_15e = uStack_1b6;
                uStack_15c = uStack_1b4;
                uStack_158 = ppppppplStack_1b0;
                goto LAB_1401dd47a;
              }
              lVar12 = CONCAT26(uStack_1ba,
                                CONCAT15(uStack_1bb,
                                         CONCAT14(uStack_1bc,
                                                  CONCAT22(uStack_1be,
                                                           CONCAT11(bStack_1bf,cStack_1c0)))));
              local_d8 = CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,CONCAT11(bStack_1b7,local_1b8)));
              local_b0 = ppppppplStack_1b0;
              goto LAB_1401dd0fd;
            }
          }
          else if ((uStack_138[1] == (longlong ******)0xa) &&
                  (*(short *)(pppppplVar1 + 1) == 0x7373 &&
                   *pppppplVar1 == (longlong *****)0x656e746867697242)) {
            if (bVar16) {
              local_1a8 = (char **)0x1404ef677;
              local_1a0 = (undefined1 *)0xa;
              local_198 = &local_1a8;
              local_190 = (char ***)&LAB_1402fc805;
              local_188 = (char ****)&DAT_140567f73;
              local_180 = &local_198;
              local_1c8 = (char)&local_188;
              bStack_1c7 = (byte)((ulonglong)&local_188 >> 8);
              uStack_1c6 = (undefined2)((ulonglong)&local_188 >> 0x10);
              uStack_1c4 = (undefined1)((ulonglong)&local_188 >> 0x20);
              uStack_1c3 = (undefined1)((ulonglong)&local_188 >> 0x28);
              uStack_1c2 = (undefined2)((ulonglong)&local_188 >> 0x30);
              cStack_1c0 = 'p';
              bStack_1bf = 0x31;
              uStack_1be = 0x4001;
              uStack_1bc = 1;
              uStack_1bb = 0;
              uStack_1ba = 0;
              FUN_140004220(&local_168,&DAT_140574e6c);
              cStack_170 = '\n';
              goto LAB_1401dd331;
            }
            FUN_1400c0dcc(&local_1c8,&local_140);
            unaff_RBP = (longlong *******)(ulonglong)bStack_1c7;
            if (local_1c8 != -1) {
              uStack_15e = uStack_1b6;
              uStack_15c = uStack_1b4;
              uStack_158 = ppppppplStack_1b0;
              uStack_16e = uStack_1c6;
              uStack_16c = uStack_1c4;
              uStack_16b = uStack_1c3;
              uStack_16a = uStack_1c2;
              local_168 = cStack_1c0;
              bStack_167 = bStack_1bf;
              uStack_166 = uStack_1be;
              uStack_164 = uStack_1bc;
              uStack_163 = uStack_1bb;
              uStack_162 = uStack_1ba;
              cStack_160 = local_1b8;
              bStack_15f = bStack_1b7;
              cStack_170 = local_1c8;
              bStack_16f = bStack_1c7;
              goto LAB_1401dd331;
            }
            bVar16 = true;
            goto LAB_1401dd0fd;
          }
          FUN_1400c0879(&local_1c8,&local_140);
        } while (local_1c8 == -1);
        bStack_15f = bStack_1b7;
        uStack_15e = uStack_1b6;
        uStack_15c = uStack_1b4;
        uStack_158 = ppppppplStack_1b0;
        bStack_16f = bStack_1c7;
        uStack_16e = uStack_1c6;
        uStack_16c = uStack_1c4;
        uStack_16b = uStack_1c3;
        uStack_16a = uStack_1c2;
        local_168 = cStack_1c0;
        bStack_167 = bStack_1bf;
        uStack_166 = uStack_1be;
        uStack_164 = uStack_1bc;
        uStack_163 = uStack_1bb;
        uStack_162 = uStack_1ba;
        cStack_160 = local_1b8;
        cStack_170 = local_1c8;
LAB_1401dd331:
        if (lVar12 == -1) {
LAB_1401dd47a:
          local_178.lpVtbl = (IErrorInfoVtbl *)0x1;
          IVar13.lpVtbl = (IErrorInfoVtbl *)0x1;
        }
        else {
LAB_1401dd347:
          local_178.lpVtbl = (IErrorInfoVtbl *)0x1;
          FUN_1400011d8(lVar12,local_d8,1,1);
          IVar13.lpVtbl = local_178.lpVtbl;
        }
LAB_1401dd47f:
        (*(code *)(*local_d0)[2])();
        unaff_RBP = (longlong *******)
                    CONCAT26(uStack_16a,
                             CONCAT15(uStack_16b,
                                      CONCAT14(uStack_16c,
                                               CONCAT22(uStack_16e,CONCAT11(bStack_16f,cStack_170)))
                                     ));
        _Buf2 = (longlong *******)
                CONCAT26(uStack_162,
                         CONCAT15(uStack_163,
                                  CONCAT14(uStack_164,
                                           CONCAT22(uStack_166,CONCAT11(bStack_167,local_168)))));
        ppppppplVar3 = (longlong *******)
                       CONCAT44(uStack_15c,CONCAT22(uStack_15e,CONCAT11(bStack_15f,cStack_160)));
        bVar6 = (byte)uStack_158;
        if (IVar13.lpVtbl == (IErrorInfoVtbl *)0x2) goto LAB_1401dd95a;
        local_120 = uStack_158;
        uStack_138 = unaff_RBP;
        local_140.lpVtbl = IVar13.lpVtbl;
        local_130 = _Buf2;
        local_128 = ppppppplVar3;
        if (IVar13.lpVtbl == (IErrorInfoVtbl *)0x1) goto LAB_1401dd531;
        if (unaff_RBP != (longlong *******)0xffffffffffffffff) {
          lVar12 = FUN_1401de1a5(*(longlong *)(local_100 + 0x14b8) + 0x10);
          if (lVar12 == 0) {
LAB_1401dda08:
            FUN_1404767de();
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          uVar10 = FUN_140193de0(&local_140,lVar12 + 0x40);
          ppppppplVar4 = uStack_138;
          uVar8 = (undefined4)CONCAT71((int7)((ulonglong)uVar10 >> 8),local_130._0_1_);
          uVar7 = *(uint *)(uStack_138 + 3);
          uVar5 = 0;
          if ((uVar7 != 0xffffffff) && (*(byte *)(uStack_138 + 1) == bVar6)) {
            local_108 = CONCAT71(local_108._1_7_,local_130._0_1_);
            uVar11 = FUN_140364840(uStack_138[2]);
            uVar8 = (undefined4)CONCAT71((int7)(uVar11 >> 8),(undefined1)local_108);
            bVar16 = uVar11 < 2;
            if (uVar11 == 2) {
              bVar16 = uVar7 < 500000000;
            }
            uVar5 = (uint)bVar16;
          }
          local_f4 = uVar5;
          FUN_1400246e3(ppppppplVar4,uVar8);
          lVar12 = FUN_1401de1a5(*(longlong *)(local_100 + 0x14b8) + 0x10);
          if (lVar12 == 0) goto LAB_1401dda08;
          FUN_140193de0(&local_140,lVar12);
          ppppppplVar4 = local_130;
          local_f0 = uStack_138;
          if (uStack_138[3] != (longlong ******)0x0) {
            pppppplVar1 = uStack_138[2];
            lVar12 = (longlong)uStack_138[3] * 0x38;
            lVar14 = 0;
            local_108 = lVar12;
            do {
              if (*(longlong ********)((longlong)pppppplVar1 + lVar14 + 0x10) == ppppppplVar3) {
                iVar9 = memcmp(*(void **)((longlong)pppppplVar1 + lVar14 + 8),_Buf2,
                               (size_t)ppppppplVar3);
                lVar12 = local_108;
                if (iVar9 == 0) {
                  if (99 < bVar6) {
                    bVar6 = 100;
                  }
                  *(byte *)((longlong)pppppplVar1 + lVar14 + 0x31) = bVar6;
                  break;
                }
              }
              lVar14 = lVar14 + 0x38;
            } while (lVar12 != lVar14);
          }
          FUN_140004610(&local_140,_Buf2,ppppppplVar3);
          ppppppplVar3 = local_f0;
          if (local_f0[4] != (longlong ******)0xffffffffffffffff) {
            FUN_1400011d8(local_f0[4],local_f0[5],1,1);
          }
          ppppppplVar3[6] = (longlong ******)local_130;
          *(undefined4 *)(ppppppplVar3 + 4) = local_140.lpVtbl._0_4_;
          *(undefined4 *)((longlong)ppppppplVar3 + 0x24) = local_140.lpVtbl._4_4_;
          *(undefined4 *)(ppppppplVar3 + 5) = (undefined4)uStack_138;
          *(undefined4 *)((longlong)ppppppplVar3 + 0x2c) = uStack_138._4_4_;
          *(char *)((longlong)ppppppplVar3 + 0x3c) = (char)local_f4;
          FUN_1401dda0f(&local_1c8,ppppppplVar3[2],ppppppplVar3[3]);
          uVar8 = *(undefined4 *)(ppppppplVar3 + 7);
          if (ppppppplVar3[4] == (longlong ******)0xffffffffffffffff) {
            local_140.lpVtbl = (IErrorInfoVtbl *)0xffffffffffffffff;
          }
          else {
            FUN_140004610(&local_140,ppppppplVar3[5],ppppppplVar3[6]);
          }
          local_144 = *(undefined1 *)((longlong)ppppppplVar3 + 0x3c);
          local_168 = local_1b8;
          bStack_167 = bStack_1b7;
          uStack_166 = uStack_1b6;
          uStack_164 = (undefined1)uStack_1b4;
          uStack_163 = (undefined1)((uint)uStack_1b4 >> 8);
          uStack_162 = (undefined2)((uint)uStack_1b4 >> 0x10);
          local_178.lpVtbl._1_1_ = bStack_1c7;
          local_178.lpVtbl._0_1_ = local_1c8;
          local_178.lpVtbl._2_2_ = uStack_1c6;
          local_178.lpVtbl._5_1_ = uStack_1c3;
          local_178.lpVtbl._4_1_ = uStack_1c4;
          local_178.lpVtbl._6_2_ = uStack_1c2;
          cStack_170 = cStack_1c0;
          bStack_16f = bStack_1bf;
          uStack_16e = uStack_1be;
          uStack_16c = uStack_1bc;
          uStack_16b = uStack_1bb;
          uStack_16a = uStack_1ba;
          local_150 = local_130;
          cStack_160 = (char)local_140.lpVtbl;
          bStack_15f = (byte)((ulonglong)local_140.lpVtbl >> 8);
          uStack_15e = (undefined2)((ulonglong)local_140.lpVtbl >> 0x10);
          uStack_15c = (undefined4)((ulonglong)local_140.lpVtbl >> 0x20);
          uStack_158 = uStack_138;
          local_148 = uVar8;
          FUN_1400246e3(ppppppplVar3,(ulonglong)ppppppplVar4 & 0xff);
          FUN_1401ddb26(&local_140,local_100,&local_178);
          if (local_140.lpVtbl != (IErrorInfoVtbl *)0xffffffffffffffff) {
            FUN_1400827b6(&local_140);
          }
          FUN_1400011d8(unaff_RBP,_Buf2,1,1);
        }
      }
      else {
        cStack_170 = local_60;
        uStack_16b = (undefined1)uStack_5b;
        uStack_16a = (undefined2)((uint3)uStack_5b >> 8);
        bStack_16f = (byte)local_5f;
        uStack_16e = (undefined2)((uint)local_5f >> 8);
        uStack_16c = (undefined1)((uint)local_5f >> 0x18);
        local_168 = (char)local_58;
        bStack_167 = (byte)((ulonglong)local_58 >> 8);
        uStack_166 = (undefined2)((ulonglong)local_58 >> 0x10);
        uStack_164 = (undefined1)((ulonglong)local_58 >> 0x20);
        uStack_163 = (undefined1)((ulonglong)local_58 >> 0x28);
        uStack_162 = (undefined2)((ulonglong)local_58 >> 0x30);
        cStack_160 = (char)local_50;
        bStack_15f = (byte)((uint)local_50 >> 8);
        uStack_15e = (undefined2)((uint)local_50 >> 0x10);
        uStack_15c = uStack_4c;
        uStack_158 = (longlong *******)CONCAT44(uStack_44,uStack_48);
        uStack_138 = (longlong *******)
                     CONCAT26(uStack_16a,
                              CONCAT15(uStack_16b,
                                       CONCAT14(uStack_16c,
                                                CONCAT22(uStack_16e,CONCAT11(bStack_16f,local_60))))
                             );
        local_1d0._0_3_ = (undefined3)((uint)uStack_48 >> 8);
        local_1d0._3_1_ = (undefined1)uStack_44;
        local_140.lpVtbl = (IErrorInfoVtbl *)0x1;
        local_130 = local_58;
        local_120 = (longlong *******)(CONCAT44(uStack_44,uStack_48) & 0xffffff00000000ff);
        local_120._0_5_ = CONCAT41(local_1d0,(undefined1)local_120);
        local_128 = (longlong *******)CONCAT44(uStack_4c,local_50);
LAB_1401dd531:
        FUN_140420b76(&uStack_138);
      }
    } while (local_68.lpVtbl != (IErrorInfoVtbl *)0x0);
    if (local_a8 < 0xfffffffffffffffe) {
      FUN_1400011d8(local_a8,local_a0.lpVtbl,1,1);
    }
    param_1 = local_b8;
    if (local_88 < 0xfffffffffffffffe) {
      FUN_1400011d8(local_88,local_80,1,1);
    }
  }
  else {
    local_a8 = CONCAT44(uVar7,(undefined4)local_a8);
    local_a8 = CONCAT71(local_a8._1_7_,uVar15);
    local_a0.lpVtbl = IVar13.lpVtbl;
    FUN_140420b76();
  }
  (*((IErrorInfoVtbl *)local_e8->QueryInterface)->Release)((IErrorInfo *)local_e8);
  (**(code **)(*local_e0 + 0x10))();
LAB_1401dd9eb:
  FUN_14007ea27(param_1);
  return;
}


