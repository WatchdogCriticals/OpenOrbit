// FUN_14036e280 @ 14036e280 size=18545

/* WARNING: Removing unreachable block (ram,0x00014037035d) */
/* WARNING: Removing unreachable block (ram,0x00014036f78e) */
/* WARNING: Removing unreachable block (ram,0x00014036fa48) */
/* WARNING: Removing unreachable block (ram,0x00014037058b) */
/* WARNING: Type propagation algorithm not settling */

void FUN_14036e280(ulonglong *param_1,LPCWSTR ******param_2,LPCWSTR ******param_3)

{
  LPCWSTR ******pppppppWVar1;
  ushort *puVar2;
  byte *pbVar3;
  byte bVar4;
  short sVar5;
  LPCWSTR ****pppppWVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int cchCount1;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  LPVOID lpMem;
  LPCWSTR ******pppppppWVar12;
  ushort uVar13;
  char cVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  DWORD DVar18;
  DWORD DVar19;
  UINT UVar20;
  BOOL BVar21;
  LPWCH pWVar22;
  size_t sVar23;
  LPCWSTR *****ppppppWVar24;
  LPCWSTR ******pppppppWVar25;
  HANDLE pvVar26;
  code *pcVar27;
  LPCWSTR ******pppppppWVar28;
  longlong *plVar29;
  undefined8 *puVar30;
  undefined1 uVar31;
  LPCWSTR *****ppppppWVar32;
  LPCWSTR ******pppppppWVar33;
  HANDLE hObject;
  LPCWSTR *****ppppppWVar34;
  LPCWSTR *****ppppppWVar35;
  longlong lVar36;
  LPCWSTR *****ppppppWVar37;
  char *pcVar38;
  LPCWSTR *****unaff_RDI;
  undefined **ppuVar39;
  LPCWSTR ******pppppppWVar40;
  longlong lVar41;
  LPCWSTR ******pppppppWVar42;
  uint uVar43;
  ushort uVar44;
  uint uVar45;
  uint uVar46;
  ulonglong uVar47;
  LPCWSTR ******pppppppWVar48;
  LPCWSTR ******pppppppWVar49;
  LPCWSTR ******pppppppWVar50;
  LPWCH _Str;
  LPCWSTR ******pppppppWVar51;
  bool bVar52;
  undefined1 local_670 [32];
  LPCWSTR ******pppppppWStack_650;
  LPCWSTR ******pppppppWStack_648;
  undefined2 local_640;
  undefined2 uStack_63e;
  DWORD DStack_63c;
  DWORD DStack_638;
  uint uStack_634;
  WORD WStack_630;
  WORD WStack_62e;
  undefined4 uStack_62c;
  LPBYTE local_628;
  LPCWSTR ******pppppppWStack_620;
  HANDLE local_618;
  HANDLE pvStack_610;
  ulonglong local_608;
  undefined8 local_270;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  LPCWSTR ******local_258;
  LPCWSTR ******local_250;
  LPCWSTR ******local_248;
  LPCWSTR ******local_240;
  undefined1 local_238;
  LPCWSTR ******local_230;
  HANDLE local_228;
  LPCWSTR ******local_220;
  uint local_214;
  LPCWSTR ******local_210;
  LPCWSTR ******local_208;
  LPCWSTR ******pppppppWStack_200;
  LPCWSTR ******local_1f8;
  LPCWSTR ******pppppppWStack_1f0;
  longlong local_1e8;
  LPVOID pvStack_1e0;
  undefined8 local_1d8;
  longlong lStack_1d0;
  LPCWSTR ******pppppppWStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  LPCWSTR ******local_198;
  undefined1 local_188 [16];
  LPCWSTR ******local_178;
  LPCWSTR ******local_170;
  LPCWSTR ******local_168;
  LPCWSTR ******local_160;
  LPCWSTR ******local_158;
  LPCWSTR ******local_150;
  LPCWSTR ******local_148;
  LPCWSTR ******local_140;
  ulonglong *local_138;
  LPCWSTR ******local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  longlong lStack_f0;
  LPCWSTR ******local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  HANDLE local_d0;
  undefined8 local_c8;
  longlong local_c0;
  undefined8 local_b8;
  LPWCH local_b0;
  undefined1 local_a2;
  undefined1 local_a1;
  LPWCH local_a0;
  LPCWSTR ******local_98;
  LPCWSTR ******local_90;
  LPCWSTR ******local_88;
  char local_79;
  LPCWSTR ******local_78;
  LPCWSTR ******local_70;
  LPCWSTR ******local_68;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  LPCWSTR ******local_58;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  bVar15 = *(byte *)(param_2 + 0x17);
  pppppppWVar48 = (LPCWSTR ******)param_2[0x16];
  local_130 = (LPCWSTR ******)
              CONCAT71(local_130._1_7_,pppppppWVar48 != (LPCWSTR ******)0x0 | bVar15);
  local_220 = param_3;
  local_140 = param_2;
  local_138 = param_1;
  if (pppppppWVar48 != (LPCWSTR ******)0x0 || (bVar15 & 1) != 0) {
    local_88 = (LPCWSTR ******)
               CONCAT71(local_88._1_7_,bVar15 & 1 | *(byte *)((longlong)param_2 + 0xb9));
    local_1a8 = (LPCWSTR ******)0x0;
    local_198 = (LPCWSTR ******)0x0;
    if ((bVar15 & 1) == 0) {
      pWVar22 = GetEnvironmentStringsW();
      if (pWVar22 == (LPWCH)0x0) {
        DVar18 = GetLastError();
        if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
          PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
        }
        local_128 = (LPCWSTR ******)((ulonglong)DVar18 << 0x20 | 2);
        local_670._0_8_ = &local_128;
        local_670._8_8_ = FUN_14001fa50;
        FUN_14046bfb0(&DAT_14055b428,local_670,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b4a8);
        goto LAB_140372bbd;
      }
      local_a0 = pWVar22;
      local_58 = pppppppWVar48;
LAB_14036e340:
      if (*pWVar22 != L'\0') {
        _Str = pWVar22;
        do {
          sVar23 = wcslen(_Str);
          pWVar22 = _Str + sVar23 + 1;
          if (sVar23 != 1) {
            if (sVar23 == 0) {
              FUN_14046c060(1,0,0,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055c1a0);
              goto LAB_140372bbd;
            }
            uVar47 = 2;
            lVar36 = -4;
            do {
              if (_Str[uVar47 - 1] == L'=') {
                if (sVar23 <= uVar47 - 2) {
                  FUN_14046c060(0,uVar47 - 1,sVar23,
                                &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055c188);
                  goto LAB_140372bbd;
                }
                FUN_140001b40(&local_128,_Str);
                if (sVar23 < uVar47) {
                  FUN_14046c060(uVar47,sVar23,sVar23,
                                &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055c170);
                  goto LAB_140372bbd;
                }
                FUN_140001b40(local_670,(longlong)_Str - lVar36,sVar23 - uVar47);
                pppppppWVar50 = uStack_110;
                pppppppWVar48 = local_118;
                uVar11 = local_670._24_8_;
                uVar10 = local_670._16_8_;
                if (local_128 == (LPCWSTR ******)0xffffffffffffffff) goto LAB_14036e542;
                local_78 = local_128;
                local_70 = (LPCWSTR ******)local_670._0_8_;
                local_68 = (LPCWSTR ******)local_670._8_8_;
                pbVar3 = (byte *)((longlong)uStack_120 + (longlong)local_118);
                local_128 = (LPCWSTR ******)uStack_120;
                local_118 = (LPCWSTR ******)((ulonglong)local_118 & 0xffffffffffff0000);
                local_90 = (LPCWSTR ******)uStack_120;
                uStack_120 = (code *)pbVar3;
                FUN_14036b440(&local_208,&local_128);
                local_670._0_8_ = local_78;
                local_670._8_8_ = local_90;
                local_670._16_8_ = pppppppWVar48;
                local_670._24_8_ = pppppppWVar50;
                local_640 = SUB82(local_1f8,0);
                uStack_63e = (undefined2)((ulonglong)local_1f8 >> 0x10);
                DStack_63c = (DWORD)((ulonglong)local_1f8 >> 0x20);
                pppppppWStack_650 = local_208;
                pppppppWStack_648 = pppppppWStack_200;
                local_128 = local_70;
                uStack_120 = (code *)local_68;
                local_118 = (LPCWSTR ******)uVar10;
                uStack_110 = (LPCWSTR ******)uVar11;
                local_a1 = 0;
                FUN_14036b7f0(&local_208,&local_1a8,local_670,&local_128);
                pppppppWVar48 = pppppppWStack_200;
                if (0 < (longlong)local_208) {
                  pvVar26 = GetProcessHeap();
                  HeapFree(pvVar26,0,pppppppWVar48);
                }
                goto LAB_14036e340;
              }
              uVar47 = uVar47 + 1;
              lVar41 = sVar23 * 2 + lVar36;
              lVar36 = lVar36 + -2;
            } while (lVar41 != 0);
          }
          _Str = pWVar22;
        } while (*pWVar22 != L'\0');
      }
LAB_14036e542:
      FreeEnvironmentStringsW(local_a0);
      pppppppWVar48 = local_58;
    }
    ppppppWVar24 = local_140[0x14];
    ppppppWVar37 = local_140[0x15];
    bVar52 = ppppppWVar24 != (LPCWSTR *****)0x0;
    if (!bVar52) {
      pppppppWVar48 = (LPCWSTR ******)0x0;
    }
    unaff_RDI = (LPCWSTR *****)0x0;
    while( true ) {
      pppppppWVar25 = uStack_1a0;
      pppppppWVar50 = local_1a8;
      if (pppppppWVar48 == (LPCWSTR ******)0x0) break;
      if (!bVar52) {
        FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140562870);
        goto LAB_140372bbd;
      }
      if (unaff_RDI == (LPCWSTR *****)0x0) {
        for (; unaff_RDI = ppppppWVar24, ppppppWVar37 != (LPCWSTR *****)0x0;
            ppppppWVar37 = (LPCWSTR *****)((longlong)ppppppWVar37 - 1)) {
          ppppppWVar24 = (LPCWSTR *****)unaff_RDI[0x7b];
        }
        ppppppWVar37 = (LPCWSTR *****)0x0;
        ppppppWVar24 = (LPCWSTR *****)0x0;
      }
      if (ppppppWVar37 < (LPCWSTR *****)(ulonglong)*(ushort *)((longlong)unaff_RDI + 0x3d2)) {
        ppppppWVar35 = unaff_RDI;
        ppppppWVar34 = ppppppWVar37;
      }
      else {
        do {
          ppppppWVar35 = (LPCWSTR *****)unaff_RDI[0x2c];
          if (ppppppWVar35 == (LPCWSTR *****)0x0) {
            FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140560080);
            goto LAB_140372bbd;
          }
          ppppppWVar24 = (LPCWSTR *****)((longlong)ppppppWVar24 + 1);
          ppppppWVar37 = unaff_RDI + 0x7a;
          ppppppWVar34 = (LPCWSTR *****)(ulonglong)*(ushort *)ppppppWVar37;
          unaff_RDI = ppppppWVar35;
        } while (*(ushort *)((longlong)ppppppWVar35 + 0x3d2) <= *(ushort *)ppppppWVar37);
      }
      if (ppppppWVar24 == (LPCWSTR *****)0x0) {
        ppppppWVar37 = (LPCWSTR *****)((longlong)ppppppWVar34 + 1);
        unaff_RDI = ppppppWVar35;
      }
      else {
        ppppppWVar37 = ppppppWVar35 + (longlong)ppppppWVar34 + 0x7c;
        do {
          unaff_RDI = (LPCWSTR *****)*ppppppWVar37;
          ppppppWVar37 = unaff_RDI + 0x7b;
          ppppppWVar24 = (LPCWSTR *****)((longlong)ppppppWVar24 + -1);
        } while (ppppppWVar24 != (LPCWSTR *****)0x0);
        ppppppWVar37 = (LPCWSTR *****)0x0;
      }
      pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + -1);
      if (ppppppWVar35[(longlong)ppppppWVar34 * 4] == (LPCWSTR ****)0xffffffffffffffff) {
        bVar52 = true;
        ppppppWVar24 = (LPCWSTR *****)0x0;
        if (local_1a8 != (LPCWSTR ******)0x0) {
          local_58 = pppppppWVar48;
          FUN_14036cd80(local_188,local_1a8,uStack_1a0,
                        ppppppWVar35[(longlong)ppppppWVar34 * 7 + 0x32],
                        ppppppWVar35[(longlong)ppppppWVar34 * 7 + 0x33]);
          if (local_188._0_4_ == 1) {
            ppppppWVar24 = (LPCWSTR *****)0x0;
            pppppppWVar48 = local_58;
          }
          else {
            local_79 = '\0';
            pppppppWVar48 = (LPCWSTR ******)local_188._8_8_;
            pppppppWVar49 = local_178;
            pppppppWVar51 = local_170;
            if (local_178 == (LPCWSTR ******)0x0) {
              local_670._0_8_ = local_188._8_8_;
              local_670._8_8_ = (LPCWSTR ******)0x0;
              local_670._16_8_ = local_170;
              FUN_14036cf20(&local_128,local_670,&local_79);
            }
            else {
              while( true ) {
                local_158 = (LPCWSTR ******)
                            pppppppWVar48[(longlong)((longlong)pppppppWVar51 + 0x7b)];
                if ((LPCWSTR ******)((longlong)pppppppWVar49 + -1) == (LPCWSTR ******)0x0) break;
                pppppppWVar48 = local_158;
                pppppppWVar49 = (LPCWSTR ******)((longlong)pppppppWVar49 + -1);
                pppppppWVar51 = (LPCWSTR ******)(ulonglong)*(ushort *)((longlong)local_158 + 0x3d2);
              }
              local_148 = (LPCWSTR ******)((ulonglong)*(ushort *)((longlong)local_158 + 0x3d2) - 1);
              local_150 = (LPCWSTR ******)0x0;
              FUN_14036cf20(local_670,&local_158,&local_79);
              local_d0 = local_618;
              uVar47 = local_608;
              pvVar26 = pvStack_610;
              if (*(ushort *)((longlong)local_618 + 0x3d2) <= local_608) {
                do {
                  puVar2 = (ushort *)((longlong)local_d0 + 0x3d0);
                  uVar47 = (ulonglong)*puVar2;
                  local_d0 = *(HANDLE *)((longlong)local_d0 + 0x160);
                  pvVar26 = (HANDLE)((longlong)pvVar26 + 1);
                } while (*(ushort *)((longlong)local_d0 + 0x3d2) <= *puVar2);
              }
              lVar36 = uVar47 * 0x38;
              lVar41 = uVar47 * 0x20;
              local_1d8 = *(undefined8 *)((longlong)local_d0 + lVar36 + 0x198);
              puVar30 = (undefined8 *)((longlong)local_d0 + lVar36 + 0x168);
              local_208 = (LPCWSTR ******)*puVar30;
              pppppppWStack_200 = (LPCWSTR ******)puVar30[1];
              puVar30 = (undefined8 *)((longlong)local_d0 + lVar36 + 0x178);
              local_1f8 = (LPCWSTR ******)*puVar30;
              pppppppWStack_1f0 = (LPCWSTR ******)puVar30[1];
              plVar29 = (longlong *)((longlong)local_d0 + lVar36 + 0x188);
              local_1e8 = *plVar29;
              pvStack_1e0 = (LPVOID)plVar29[1];
              *(ulonglong *)((longlong)local_d0 + lVar36 + 0x198) =
                   CONCAT44(DStack_63c,CONCAT22(uStack_63e,local_640));
              puVar30 = (undefined8 *)((longlong)local_d0 + lVar36 + 0x188);
              *puVar30 = pppppppWStack_650;
              puVar30[1] = pppppppWStack_648;
              puVar30 = (undefined8 *)((longlong)local_d0 + lVar36 + 0x178);
              *puVar30 = local_670._16_8_;
              puVar30[1] = local_670._24_8_;
              puVar30 = (undefined8 *)((longlong)local_d0 + lVar36 + 0x168);
              *puVar30 = local_670._0_8_;
              puVar30[1] = local_670._8_8_;
              lStack_1d0 = *(longlong *)((longlong)local_d0 + lVar41);
              pppppppWStack_1c8 = (LPCWSTR ******)((longlong *)((longlong)local_d0 + lVar41))[1];
              puVar30 = (undefined8 *)((longlong)local_d0 + lVar41 + 0x10);
              uStack_1c0 = *puVar30;
              uStack_1b8 = puVar30[1];
              puVar30 = (undefined8 *)((longlong)local_d0 + lVar41 + 0x10);
              *puVar30 = local_628;
              puVar30[1] = pppppppWStack_620;
              *(undefined8 *)((longlong)local_d0 + lVar41) = CONCAT44(uStack_634,DStack_638);
              ((undefined8 *)((longlong)local_d0 + lVar41))[1] =
                   CONCAT44(uStack_62c,CONCAT22(WStack_62e,WStack_630));
              if (pvVar26 == (HANDLE)0x0) {
                local_c0 = uVar47 + 1;
              }
              else {
                plVar29 = (longlong *)((longlong)local_d0 + uVar47 * 8 + 0x3e0);
                do {
                  local_d0 = (HANDLE)*plVar29;
                  plVar29 = (longlong *)((longlong)local_d0 + 0x3d8);
                  pvVar26 = (HANDLE)((longlong)pvVar26 + -1);
                } while (pvVar26 != (HANDLE)0x0);
                local_c0 = 0;
              }
              local_c8 = 0;
              local_128 = local_208;
              uStack_120 = (code *)pppppppWStack_200;
              local_118 = local_1f8;
              uStack_110 = pppppppWStack_1f0;
              local_108 = local_1e8;
              uStack_100 = pvStack_1e0;
              local_f8 = local_1d8;
              lStack_f0 = lStack_1d0;
              local_e8 = pppppppWStack_1c8;
              uStack_e0 = uStack_1c0;
              local_d8 = uStack_1b8;
            }
            local_198 = (LPCWSTR ******)((longlong)local_198 + -1);
            if (local_79 == '\x01') {
              if (pppppppWVar25 == (LPCWSTR ******)0x0) {
                FUN_14046c120("assertion failed: self.height > 0",0x21,
                              &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576b88);
                goto LAB_140372bbd;
              }
              local_1a8 = (LPCWSTR ******)pppppppWVar50[0x7b];
              uStack_1a0 = (LPCWSTR ******)((longlong)pppppppWVar25 + -1);
              local_1a8[0x2c] = (LPCWSTR *****)0x0;
              pvVar26 = GetProcessHeap();
              HeapFree(pvVar26,0,pppppppWVar50);
            }
            lVar41 = lStack_f0;
            lpMem = uStack_100;
            lVar36 = local_108;
            pppppppWVar50 = (LPCWSTR ******)uStack_120;
            ppppppWVar24 = (LPCWSTR *****)0x0;
            pppppppWVar48 = local_58;
            if (local_128 != (LPCWSTR ******)0xffffffffffffffff) {
              pppppppWVar25 = local_e8;
              if (local_128 != (LPCWSTR ******)0x0) {
                local_70 = local_e8;
                pvVar26 = GetProcessHeap();
                pppppppWVar25 = local_70;
                HeapFree(pvVar26,0,pppppppWVar50);
              }
              if (lVar36 != 0) {
                pvVar26 = GetProcessHeap();
                HeapFree(pvVar26,0,lpMem);
              }
              pppppppWVar48 = local_58;
              ppppppWVar24 = (LPCWSTR *****)0x0;
              if (lVar41 - 1U < 0xfffffffffffffffe) {
                pvVar26 = GetProcessHeap();
                HeapFree(pvVar26,0,pppppppWVar25);
                ppppppWVar24 = (LPCWSTR *****)0x0;
              }
            }
          }
        }
      }
      else {
        pppppppWVar50 = (LPCWSTR ******)ppppppWVar35[(longlong)ppppppWVar34 * 7 + 0x2f];
        if (pppppppWVar50 == (LPCWSTR ******)0x0) {
          local_70 = (LPCWSTR ******)0x1;
          local_58 = pppppppWVar48;
        }
        else {
          local_78 = (LPCWSTR ******)ppppppWVar35[(longlong)ppppppWVar34 * 7 + 0x2e];
          local_58 = pppppppWVar48;
          pppppppWVar48 = (LPCWSTR ******)FUN_140361f10(0,pppppppWVar50);
          if (pppppppWVar48 == (LPCWSTR ******)0x0) {
            FUN_14046a627(1,pppppppWVar50);
            goto LAB_140372bbd;
          }
          local_70 = pppppppWVar48;
          FUN_140469a10(pppppppWVar48,local_78,pppppppWVar50);
        }
        uVar31 = *(undefined1 *)(ppppppWVar35 + (longlong)ppppppWVar34 * 7 + 0x30);
        pppppppWVar48 = (LPCWSTR ******)ppppppWVar35[(longlong)ppppppWVar34 * 7 + 0x33];
        if (pppppppWVar48 == (LPCWSTR ******)0x0) {
          pppppppWVar25 = (LPCWSTR ******)0x2;
        }
        else {
          local_90 = (LPCWSTR ******)CONCAT71(local_90._1_7_,uVar31);
          local_68 = (LPCWSTR ******)ppppppWVar35[(longlong)ppppppWVar34 * 7 + 0x32];
          lVar36 = (longlong)pppppppWVar48 * 2;
          local_78 = pppppppWVar50;
          pppppppWVar25 = (LPCWSTR ******)FUN_140361f10(0,lVar36);
          if (pppppppWVar25 == (LPCWSTR ******)0x0) {
            FUN_14046a627(2,lVar36);
            goto LAB_140372bbd;
          }
          FUN_140469a10(pppppppWVar25,local_68,lVar36);
          pppppppWVar50 = local_78;
          uVar31 = (byte)local_90;
        }
        local_670._8_8_ = local_70;
        local_670[0x18] = uVar31;
        local_640 = SUB82(pppppppWVar48,0);
        uStack_63e = (undefined2)((ulonglong)pppppppWVar48 >> 0x10);
        DStack_63c = (DWORD)((ulonglong)pppppppWVar48 >> 0x20);
        pppppppWVar49 = (LPCWSTR ******)ppppppWVar35[(longlong)ppppppWVar34 * 4 + 2];
        local_670._0_8_ = pppppppWVar50;
        local_670._16_8_ = pppppppWVar50;
        pppppppWStack_650 = pppppppWVar48;
        pppppppWStack_648 = pppppppWVar25;
        if (pppppppWVar49 == (LPCWSTR ******)0x0) {
          pppppppWVar48 = (LPCWSTR ******)0x1;
        }
        else {
          pppppWVar6 = ppppppWVar35[(longlong)ppppppWVar34 * 4 + 1];
          pppppppWVar48 = (LPCWSTR ******)FUN_140361f10(0,pppppppWVar49);
          if (pppppppWVar48 == (LPCWSTR ******)0x0) {
            local_a2 = 1;
            FUN_14046a627(1,pppppppWVar49);
            goto LAB_140372bbd;
          }
          FUN_140469a10(pppppppWVar48,pppppWVar6,pppppppWVar49);
        }
        uStack_110 = (LPCWSTR ******)
                     CONCAT71(uStack_110._1_7_,
                              *(undefined1 *)(ppppppWVar35 + (longlong)ppppppWVar34 * 4 + 3));
        local_a2 = 0;
        local_128 = pppppppWVar49;
        uStack_120 = (code *)pppppppWVar48;
        local_118 = pppppppWVar49;
        FUN_14036b7f0(&local_208,&local_1a8,local_670);
        pppppppWVar48 = local_58;
        pppppppWVar50 = pppppppWStack_200;
        if (0 < (longlong)local_208) {
          pvVar26 = GetProcessHeap();
          HeapFree(pvVar26,0,pppppppWVar50);
        }
        bVar52 = true;
        ppppppWVar24 = (LPCWSTR *****)0x0;
      }
    }
    local_258 = local_198;
    local_268 = (undefined4)local_1a8;
    uStack_264 = local_1a8._4_4_;
    uStack_260 = (undefined4)uStack_1a0;
    uStack_25c = uStack_1a0._4_4_;
    local_270 = 1;
    local_a0 = (LPWCH)0x1;
    if ((char)local_88 == '\0') {
      ppppppWVar37 = (LPCWSTR *****)0x0;
    }
    else {
      pppppppWVar48 = (LPCWSTR ******)FUN_140361f10(0,4);
      if (pppppppWVar48 == (LPCWSTR ******)0x0) {
        local_b0 = (LPWCH)0x1;
        local_49 = 1;
        FUN_14046a627(1,4);
        goto LAB_140372bbd;
      }
      *(uint *)pppppppWVar48 = 0x48544150;
      local_670._8_8_ = (longlong)pppppppWVar48 + 4;
      local_670._16_8_ = local_670._16_8_ & 0xffffffffffff0000;
      local_670._0_8_ = pppppppWVar48;
      local_78 = pppppppWVar48;
      FUN_14036b440(&local_128,local_670);
      pppppppWVar50 = (LPCWSTR ******)uStack_120;
      local_670._0_8_ = &DAT_00000004;
      local_670._8_8_ = local_78;
      local_670._16_8_ = &DAT_00000004;
      local_670._24_8_ = local_670._24_8_ & 0xffffffffffffff00;
      pppppppWStack_650 = local_128;
      pppppppWStack_648 = (LPCWSTR ******)uStack_120;
      local_640 = SUB82(local_118,0);
      uStack_63e = (undefined2)((ulonglong)local_118 >> 0x10);
      DStack_63c = (DWORD)((ulonglong)local_118 >> 0x20);
      pppppppWVar48 = (LPCWSTR ******)CONCAT44(uStack_264,local_268);
      if (pppppppWVar48 == (LPCWSTR ******)0x0) {
        ppppppWVar37 = (LPCWSTR *****)0x0;
      }
      else {
        cchCount1 = (int)local_118;
        unaff_RDI = (LPCWSTR *****)((ulonglong)local_118 & 0xffffffff);
        ppppppWVar37 = (LPCWSTR *****)0x0;
        local_58 = (LPCWSTR ******)CONCAT44(uStack_25c,uStack_260);
        while( true ) {
          pppppppWVar25 = pppppppWVar48 + 0x2d;
          local_90 = (LPCWSTR ******)(ulonglong)*(ushort *)((longlong)pppppppWVar48 + 0x3d2);
          lVar36 = (longlong)local_90 * 0x38;
          pppppppWVar49 = (LPCWSTR ******)0xffffffffffffffff;
          pppppppWVar51 = pppppppWVar48 + -2;
          local_70 = pppppppWVar48;
          do {
            pppppppWVar48 = pppppppWVar51;
            if (lVar36 == 0) {
              pppppppWVar49 = local_90;
              goto LAB_14036ed2d;
            }
            iVar16 = CompareStringOrdinal
                               ((LPCWSTR)pppppppWVar50,cchCount1,(LPCWSTR)pppppppWVar25[5],
                                *(uint *)(pppppppWVar25 + 6),1);
            uVar17 = iVar16 - 1;
            if (2 < uVar17) {
              DVar18 = GetLastError();
              if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
                PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
              }
              local_208 = (LPCWSTR ******)((ulonglong)DVar18 << 0x20 | 2);
              local_128 = (LPCWSTR ******)&local_208;
              uStack_120 = FUN_14001fa50;
              FUN_14046bfb0(&DAT_14055c293,&local_128,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055c2c0);
              goto LAB_140372bbd;
            }
            pppppppWVar25 = pppppppWVar25 + 7;
            pppppppWVar51 = pppppppWVar48 + 4;
            pppppppWVar49 = (LPCWSTR ******)((longlong)pppppppWVar49 + 1);
            lVar36 = lVar36 + -0x38;
          } while (uVar17 == 2);
          if (uVar17 == 1) break;
LAB_14036ed2d:
          if (local_58 == (LPCWSTR ******)0x0) goto LAB_14036ed71;
          pppppppWVar48 = (LPCWSTR ******)local_70[(longlong)((longlong)pppppppWVar49 + 0x7b)];
          local_58 = (LPCWSTR ******)((longlong)local_58 + -1);
        }
        ppppppWVar37 = pppppppWVar48[3];
        unaff_RDI = *pppppppWVar51;
      }
LAB_14036ed71:
      pppppppWVar48 = local_78;
      pvVar26 = GetProcessHeap();
      HeapFree(pvVar26,0,pppppppWVar48);
      if (pppppppWStack_650 != (LPCWSTR ******)0x0) {
        pvVar26 = GetProcessHeap();
        HeapFree(pvVar26,0,pppppppWVar50);
      }
    }
  }
  else {
    local_270 = 0;
    ppppppWVar37 = (LPCWSTR *****)0x0;
    local_a0 = (LPWCH)0x0;
  }
  pppppppWVar48 = (LPCWSTR ******)local_140[2];
  local_58 = (LPCWSTR ******)&PTR_s_program_path_has_no_file_name_140559d58;
  if (pppppppWVar48 == (LPCWSTR ******)0x0) goto LAB_1403718ca;
  pppppppWVar50 = (LPCWSTR ******)local_140[1];
  if (pppppppWVar48 < (LPCWSTR ******)0x4) {
    pcVar27 = FUN_140373cf0;
  }
  else {
    uVar17 = *(uint *)pppppppWVar50;
    uVar17 = uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8 | uVar17 << 0x18;
    pcVar27 = FUN_140373cf0;
    if (uVar17 < 0x5c5c3f5c == 0x5c5c3f5c < uVar17) {
      pcVar27 = FUN_140373ce0;
    }
  }
  bVar15 = ((byte *)((longlong)pppppppWVar50 + -1))[(longlong)pppppppWVar48];
  local_b0 = local_a0;
  local_49 = 1;
  local_68 = pppppppWVar48;
  cVar14 = (*pcVar27)(bVar15);
  pppppppWVar48 = local_68;
  if (cVar14 != '\0') goto LAB_1403718ca;
  pppppppWVar25 = (LPCWSTR ******)((longlong)pppppppWVar50 + (longlong)local_68);
  local_88 = pppppppWVar50;
  if (local_68 < (LPCWSTR ******)0x4) {
    pppppppWVar49 = (LPCWSTR ******)0x0;
    do {
      if (local_68 == pppppppWVar49) goto LAB_14036f03d;
      pbVar3 = (byte *)((longlong)pppppppWVar50 + (longlong)pppppppWVar49);
    } while ((*pbVar3 != 0x2f) &&
            (pppppppWVar49 = (LPCWSTR ******)((longlong)pppppppWVar49 + 1), *pbVar3 != 0x5c));
LAB_14036ef73:
    pppppppWVar25 = (LPCWSTR ******)FUN_140361f10(0,local_68);
    if (pppppppWVar25 == (LPCWSTR ******)0x0) {
      local_b0 = local_a0;
      local_49 = 1;
      FUN_14046a627(1,pppppppWVar48);
      goto LAB_140372bbd;
    }
    FUN_140469a10(pppppppWVar25,pppppppWVar50,pppppppWVar48);
    local_250 = pppppppWVar48;
    local_240 = pppppppWVar48;
    local_238 = 0;
    local_248 = pppppppWVar25;
    local_58 = pppppppWVar25;
    FUN_1403685e0(&local_250,".exe",4);
    pppppppWVar49 = local_240;
    pppppppWVar25 = local_248;
    pppppppWVar48 = local_250;
    local_160 = local_248;
    local_168 = local_250;
    local_4a = 0;
    FUN_140373df0(local_670,local_248,local_240);
    if ((LPCWSTR ******)local_670._0_8_ == (LPCWSTR ******)0xffffffffffffffff) {
      local_160 = pppppppWVar25;
      local_168 = pppppppWVar48;
      local_4a = 0;
      pppppppWVar33 = pppppppWVar49;
      pppppppWVar51 = (LPCWSTR ******)FUN_140366de0();
      if (pppppppWVar51 == (LPCWSTR ******)0x0) {
LAB_1403700fa:
        pppppppWVar33 = pppppppWVar49;
      }
      else {
        pppppppWVar28 = pppppppWVar51;
        if ((pppppppWVar33 == (LPCWSTR ******)0x2) && (*(short *)pppppppWVar51 == 0x2e2e)) {
          pppppppWVar51 = (LPCWSTR ******)0x0;
          pppppppWVar40 = (LPCWSTR ******)0x2;
        }
        else {
          pppppppWVar40 = pppppppWVar51;
          pppppppWVar12 = (LPCWSTR ******)0x0;
          do {
            pppppppWVar42 = pppppppWVar12;
            if (pppppppWVar33 == pppppppWVar42) {
              pppppppWVar28 = (LPCWSTR ******)0x0;
              goto LAB_1403700d5;
            }
            pppppppWVar1 = (LPCWSTR ******)((longlong)pppppppWVar40 + -1);
            pbVar3 = (byte *)((longlong)pppppppWVar40 + -1);
            pppppppWVar40 = pppppppWVar1;
            pppppppWVar12 = (LPCWSTR ******)((longlong)pppppppWVar42 + 1);
          } while (pbVar3[(longlong)pppppppWVar33] != 0x2e);
          pppppppWVar40 = (LPCWSTR ******)((longlong)pppppppWVar33 - ((longlong)pppppppWVar42 + 1));
          if (pppppppWVar40 == (LPCWSTR ******)0x0) {
            pppppppWVar51 = (LPCWSTR ******)0x0;
            pppppppWVar40 = pppppppWVar33;
          }
          else {
            pppppppWVar51 =
                 (LPCWSTR ******)((byte *)((longlong)pppppppWVar1 + (longlong)pppppppWVar33) + 1);
            pppppppWVar33 = pppppppWVar42;
          }
        }
LAB_1403700d5:
        if (pppppppWVar28 != (LPCWSTR ******)0x0) {
          pppppppWVar51 = pppppppWVar28;
        }
        if (pppppppWVar51 == (LPCWSTR ******)0x0) goto LAB_1403700fa;
        if (pppppppWVar28 == (LPCWSTR ******)0x0) {
          pppppppWVar40 = pppppppWVar33;
        }
        pppppppWVar33 =
             (LPCWSTR ******)
             (((longlong)pppppppWVar51 + (longlong)pppppppWVar40) - (longlong)pppppppWVar25);
        if (pppppppWVar49 < pppppppWVar33) goto LAB_1403700fa;
        local_128 = pppppppWVar33;
        if (((LPCWSTR ******)((longlong)pppppppWVar51 + (longlong)pppppppWVar40) != pppppppWVar25)
           && (pppppppWVar33 < pppppppWVar49)) {
          if (*(byte *)((longlong)pppppppWVar25 + (longlong)pppppppWVar33) == 0xed) {
            if (pppppppWVar49 <= (LPCWSTR ******)((longlong)pppppppWVar33 + 1)) {
              local_160 = pppppppWVar25;
              local_168 = pppppppWVar48;
              local_4a = 0;
              FUN_14046c139((LPCWSTR ******)((longlong)pppppppWVar33 + 1),pppppppWVar49,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a280);
              goto LAB_140372bbd;
            }
            if (((((LPCWSTR ******)0x2 < pppppppWVar33) &&
                 (0x9f < ((byte *)((longlong)pppppppWVar25 + 1))[(longlong)pppppppWVar33])) &&
                (((byte *)((longlong)pppppppWVar25 + -3))[(longlong)pppppppWVar33] == 0xed)) &&
               (0x9f < ((byte *)((longlong)pppppppWVar25 + -2))[(longlong)pppppppWVar33])) {
              local_670._0_8_ = &local_128;
              local_670._8_8_ = FUN_140021740;
              local_160 = pppppppWVar25;
              local_168 = pppppppWVar48;
              local_4a = 0;
              FUN_14046bfb0(&DAT_14055aa6c,local_670,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a280);
              goto LAB_140372bbd;
            }
          }
          else if ((char)*(byte *)((longlong)pppppppWVar25 + (longlong)pppppppWVar33) < -0x40) {
            local_670._0_8_ = &local_128;
            local_670._8_8_ = FUN_140021740;
            local_160 = pppppppWVar25;
            local_168 = pppppppWVar48;
            local_4a = 0;
            FUN_14046bfb0(&DAT_14055aa41,local_670,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a280
                         );
            goto LAB_140372bbd;
          }
          if ((char)*(byte *)((longlong)pppppppWVar25 + (longlong)pppppppWVar33) < -0x40) {
            local_160 = pppppppWVar25;
            local_168 = pppppppWVar48;
            local_4a = 0;
            FUN_14046c120("assertion failed: self.is_code_point_boundary(new_len)",0x36,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a728);
            goto LAB_140372bbd;
          }
        }
      }
      local_160 = pppppppWVar25;
      local_168 = pppppppWVar48;
      local_4a = 0;
      FUN_140362620(local_670,pppppppWVar25,pppppppWVar33);
      if ((LPCWSTR ******)local_670._0_8_ == (LPCWSTR ******)0xffffffffffffffff) {
        local_1a8 = (LPCWSTR ******)0xffffffffffffffff;
        uStack_1a0 = (LPCWSTR ******)local_670._8_8_;
      }
      else {
        local_160 = pppppppWVar25;
        local_168 = pppppppWVar48;
        local_4a = 0;
        FUN_140373d00(&local_1a8,local_670);
      }
    }
    else {
      uStack_1a0 = (LPCWSTR ******)local_670._8_8_;
      local_1a8 = (LPCWSTR ******)local_670._0_8_;
      local_198 = (LPCWSTR ******)local_670._16_8_;
    }
    if (pppppppWVar48 != (LPCWSTR ******)0x0) {
      pvVar26 = GetProcessHeap();
      HeapFree(pvVar26,0,pppppppWVar25);
    }
  }
  else {
    if (((byte)(((byte)(*(byte *)((longlong)pppppppWVar25 + -4) + 0xbf) < 0x1a) << 5 |
               *(byte *)((longlong)pppppppWVar25 + -4)) == 0x2e) &&
       (((byte)(((byte)(*(byte *)((longlong)pppppppWVar25 + -3) + 0xbf) < 0x1a) << 5 |
               *(byte *)((longlong)pppppppWVar25 + -3)) == 0x65 &&
        ((byte)(((byte)(*(byte *)((longlong)pppppppWVar25 + -2) + 0xbf) < 0x1a) << 5 |
               *(byte *)((longlong)pppppppWVar25 + -2)) == 0x78)))) {
      bVar52 = (byte)(((byte)(bVar15 + 0xbf) < 0x1a) << 5 | bVar15) == 0x65;
    }
    else {
      bVar52 = false;
    }
    pppppppWVar49 = (LPCWSTR ******)0x0;
    do {
      if (local_68 == pppppppWVar49) goto LAB_14036f03d;
      pbVar3 = (byte *)((longlong)pppppppWVar50 + (longlong)pppppppWVar49);
    } while ((*pbVar3 != 0x5c) &&
            (pppppppWVar49 = (LPCWSTR ******)((longlong)pppppppWVar49 + 1), *pbVar3 != 0x2f));
    if (!bVar52) goto LAB_14036ef73;
    local_b0 = local_a0;
    local_49 = 1;
    FUN_140362620(local_670,pppppppWVar50,local_68);
    if ((LPCWSTR ******)local_670._0_8_ == (LPCWSTR ******)0xffffffffffffffff) {
      uStack_1a0 = (LPCWSTR ******)local_670._8_8_;
      local_1a8 = (LPCWSTR ******)0xffffffffffffffff;
    }
    else {
      local_b0 = local_a0;
      local_49 = 1;
      FUN_140373d00(&local_1a8,local_670);
    }
  }
  goto LAB_140370290;
LAB_14036f03d:
  bVar52 = true;
  local_58 = (LPCWSTR ******)&PTR_s_nul_byte_found_in_provided_data_140559bd0;
  pppppppWVar48 = pppppppWVar50;
LAB_14036f070:
  do {
    do {
      bVar9 = !bVar52;
      bVar52 = true;
    } while (bVar9);
    if (pppppppWVar48 == pppppppWVar25) {
      if (local_68 < &DAT_00000010) {
        pppppppWVar48 = (LPCWSTR ******)0x0;
        goto LAB_14036f120;
      }
      pppppppWVar48 =
           (LPCWSTR ******)
           (((ulonglong)((longlong)pppppppWVar50 + 7U) & 0xfffffffffffffff8) -
           (longlong)pppppppWVar50);
      if (pppppppWVar48 != (LPCWSTR ******)0x0) {
        pppppppWVar25 = (LPCWSTR ******)0x0;
        goto LAB_14036f260;
      }
      pppppppWVar48 = (LPCWSTR ******)0x0;
      goto LAB_14036f19b;
    }
    bVar15 = *(byte *)pppppppWVar48;
    uVar17 = (uint)bVar15;
    if ((char)bVar15 < '\0') {
      uVar45 = bVar15 & 0x1f;
      uVar17 = *(byte *)((longlong)pppppppWVar48 + 1) & 0x3f;
      if (bVar15 < 0xe0) {
        pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 2);
        uVar17 = uVar45 << 6 | uVar17;
      }
      else {
        uVar17 = *(byte *)((longlong)pppppppWVar48 + 2) & 0x3f | uVar17 << 6;
        if (bVar15 < 0xf0) {
          pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 3);
          uVar17 = uVar17 | uVar45 << 0xc;
        }
        else {
          pbVar3 = (byte *)((longlong)pppppppWVar48 + 3);
          pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 4);
          uVar17 = *pbVar3 & 0x3f | uVar17 << 6 | (bVar15 & 7) << 0x12;
        }
        bVar52 = false;
        if (0xffff < uVar17) goto LAB_14036f070;
      }
    }
    else {
      pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 1);
    }
    bVar52 = true;
  } while (uVar17 != 0);
  goto LAB_1403718ca;
  while (pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 1), local_68 != pppppppWVar48) {
LAB_14036f120:
    if (*(byte *)((longlong)pppppppWVar50 + (longlong)pppppppWVar48) == 0x2e) goto LAB_14036f2ab;
  }
LAB_14036f297:
  local_b8 = (LPCWSTR ******)((ulonglong)local_b8._4_4_ << 0x20);
joined_r0x00014036f2a4:
  if (ppppppWVar37 != (LPCWSTR *****)0x0) {
    ppppppWVar24 = (LPCWSTR *****)((longlong)ppppppWVar37 + (longlong)unaff_RDI);
    uVar31 = 1;
    uVar17 = 0;
LAB_14036f2e1:
    local_58 = (LPCWSTR ******)CONCAT71(local_58._1_7_,uVar31);
    local_128 = (LPCWSTR ******)0x0;
    uStack_120 = (code *)0x2;
    local_118 = (LPCWSTR ******)0x0;
    pppppppWVar48 = (LPCWSTR ******)0x2;
    pppppppWVar50 = (LPCWSTR ******)0x0;
    bVar52 = false;
    uVar45 = uVar17;
    do {
      while( true ) {
        if ((short)uVar17 != 0) {
          uVar45 = 0;
          uVar46 = uVar17;
          goto LAB_14036f3c0;
        }
        if (ppppppWVar37 == ppppppWVar24) {
          uVar31 = 0;
          uVar17 = uVar45;
          goto joined_r0x00014036f46a;
        }
        bVar15 = *(byte *)ppppppWVar37;
        if (-1 < (char)bVar15) break;
        uVar17 = bVar15 & 0x1f;
        uVar46 = *(byte *)((longlong)ppppppWVar37 + 1) & 0x3f;
        if (bVar15 < 0xe0) {
          ppppppWVar37 = (LPCWSTR *****)((longlong)ppppppWVar37 + 2);
          uVar46 = uVar17 << 6 | uVar46;
          goto LAB_14036f3c0;
        }
        uVar43 = *(byte *)((longlong)ppppppWVar37 + 2) & 0x3f | uVar46 << 6;
        if (bVar15 < 0xf0) {
          ppppppWVar37 = (LPCWSTR *****)((longlong)ppppppWVar37 + 3);
          uVar43 = uVar43 | uVar17 << 0xc;
        }
        else {
          pbVar3 = (byte *)((longlong)ppppppWVar37 + 3);
          ppppppWVar37 = (LPCWSTR *****)((longlong)ppppppWVar37 + 4);
          uVar43 = *pbVar3 & 0x3f | uVar43 << 6 | (bVar15 & 7) << 0x12;
        }
        uVar46 = uVar43;
        if (uVar43 < 0x10000) goto LAB_14036f3c0;
        uVar46 = (uVar43 >> 10) + 0x3fc0 | 0xd800;
        uVar17 = uVar43 & 0x3ff | 0xdc00;
        uVar45 = uVar17;
        if ((short)uVar46 != 0x22) goto LAB_14036f3cd;
LAB_14036f320:
        bVar52 = (bool)(bVar52 ^ 1);
      }
      ppppppWVar37 = (LPCWSTR *****)((longlong)ppppppWVar37 + 1);
      uVar46 = (uint)bVar15;
LAB_14036f3c0:
      uVar17 = 0;
      if ((short)uVar46 == 0x22) goto LAB_14036f320;
LAB_14036f3cd:
      if (((uVar46 & 0xffff) == 0x3b) && (!bVar52)) goto LAB_14036f5f4;
      if (pppppppWVar50 == local_128) {
        FUN_14047e6a0(&local_128);
        pppppppWVar48 = (LPCWSTR ******)uStack_120;
      }
      *(short *)((longlong)pppppppWVar48 + (longlong)pppppppWVar50 * 2) = (short)uVar46;
      pppppppWVar50 = (LPCWSTR ******)((longlong)pppppppWVar50 + 1);
      local_118 = pppppppWVar50;
    } while( true );
  }
LAB_14036f609:
  pppppppWVar25 = local_88;
  local_b0 = local_a0;
  local_49 = 1;
  FUN_140373ec0(&local_128);
  pppppppWVar50 = uStack_110;
  pppppppWVar48 = local_118;
  local_58 = local_128;
  if (local_128 == (LPCWSTR ******)0xffffffffffffffff) {
    if ((1 < ((uint)uStack_120 & 3) - 2) && (((ulonglong)uStack_120 & 3) != 0)) {
      local_b0 = local_a0;
      local_49 = 1;
      (**(code **)((longlong)uStack_120 + 0x17))((byte *)((longlong)uStack_120 + -1));
    }
LAB_14036f74c:
    local_188._0_8_ = (LPCWSTR ******)0x0;
    local_188._8_8_ = (LPCWSTR ******)0x2;
    local_178 = (LPCWSTR ******)0x0;
    pppppppWVar48 = (LPCWSTR ******)0x200;
    local_58 = (LPCWSTR ******)0x2;
    pppppppWVar25 = (LPCWSTR ******)0x0;
    pppppppWVar50 = (LPCWSTR ******)0x0;
    pppppppWVar49 = (LPCWSTR ******)0x0;
LAB_14036f7a6:
    pppppppWVar33 = (LPCWSTR ******)0x200;
    pppppppWVar51 = (LPCWSTR ******)local_670;
    do {
      SetLastError(0);
      UVar20 = GetSystemDirectoryW((LPWSTR)pppppppWVar51,(UINT)pppppppWVar48);
      pppppppWVar28 = (LPCWSTR ******)(ulonglong)UVar20;
      if ((UVar20 == 0) && (DVar18 = GetLastError(), DVar18 != 0)) {
        DVar18 = GetLastError();
        if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
          PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
        }
        pppppppWVar48 = (LPCWSTR ******)((ulonglong)DVar18 << 0x20 | 2);
        if ((LPCWSTR ******)local_188._0_8_ == (LPCWSTR ******)0x0) {
LAB_14036f9bb:
          if ((1 < ((uint)pppppppWVar48 & 3) - 2) && (((ulonglong)pppppppWVar48 & 3) != 0)) {
            local_b0 = local_a0;
            local_49 = 1;
            (**(code **)((longlong)pppppppWVar48 + 0x17))((byte *)((longlong)pppppppWVar48 + -1));
          }
        }
        else {
          pppppppWVar25 = (LPCWSTR ******)0xfffffffffffffffe;
LAB_14036f990:
          uVar10 = local_188._8_8_;
          pvVar26 = GetProcessHeap();
          HeapFree(pvVar26,0,(LPVOID)uVar10);
LAB_14036f9ab:
          if (pppppppWVar25 < (LPCWSTR ******)0xfffffffffffffffe) {
            local_158 = pppppppWVar25;
            local_150 = pppppppWVar48;
            local_148 = pppppppWVar50;
            goto LAB_14037025f;
          }
          if (pppppppWVar25 == (LPCWSTR ******)0xfffffffffffffffe) goto LAB_14036f9bb;
        }
        local_188._0_8_ = (LPCWSTR ******)0x0;
        local_188._8_8_ = (LPCWSTR ******)0x2;
        local_178 = (LPCWSTR ******)0x0;
        pppppppWVar48 = (LPCWSTR ******)0x200;
        local_58 = (LPCWSTR ******)0x2;
        local_70 = (LPCWSTR ******)0x0;
        pppppppWVar25 = (LPCWSTR ******)0x0;
        pppppppWVar50 = (LPCWSTR ******)0x0;
        goto LAB_14036fa5f;
      }
      pppppppWVar40 = local_88;
      bVar52 = pppppppWVar28 <= pppppppWVar48;
      if (pppppppWVar48 == pppppppWVar28) {
        DVar18 = GetLastError();
        if (DVar18 != 0x7a) {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c58);
          goto LAB_140372bbd;
        }
        pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 * 2);
        if ((LPCWSTR ******)0xfffffffe < pppppppWVar48) {
          pppppppWVar48 = (LPCWSTR ******)0xffffffff;
        }
      }
      else {
        pppppppWVar48 = pppppppWVar28;
        if (bVar52) {
          if (pppppppWVar28 <= pppppppWVar33) {
            FUN_140001b40(&local_128,pppppppWVar51);
            FUN_1403678a0(&local_128,pppppppWVar40,local_68);
            if ((char)local_b8 == '\0') {
              FUN_140367460(&local_128,"exe",3);
            }
            pppppppWVar48 = (LPCWSTR ******)uStack_120;
            FUN_140373df0(&local_208,uStack_120,local_118);
            if (local_128 != (LPCWSTR ******)0x0) {
              pvVar26 = GetProcessHeap();
              HeapFree(pvVar26,0,pppppppWVar48);
            }
            pppppppWVar50 = local_1f8;
            pppppppWVar25 = local_208;
            pppppppWVar48 = pppppppWStack_200;
            if ((LPCWSTR ******)local_188._0_8_ != (LPCWSTR ******)0x0) goto LAB_14036f990;
            goto LAB_14036f9ab;
          }
          FUN_14046c060(0,pppppppWVar28,pppppppWVar33,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c40);
          goto LAB_140372bbd;
        }
      }
      if (pppppppWVar48 < (LPCWSTR ******)0x201) goto LAB_14036f7a6;
      uVar47 = (longlong)pppppppWVar50 - (longlong)pppppppWVar49;
      pppppppWVar50 = pppppppWVar25;
      if (uVar47 < (ulonglong)((longlong)pppppppWVar48 - (longlong)pppppppWVar49)) {
        FUN_14047e490(local_188,pppppppWVar49,(longlong)pppppppWVar48 - (longlong)pppppppWVar49,2,2)
        ;
        local_58 = (LPCWSTR ******)local_188._8_8_;
        pppppppWVar50 = (LPCWSTR ******)local_188._0_8_;
      }
      pppppppWVar49 = (LPCWSTR ******)0xffffffff;
      if (pppppppWVar50 < (LPCWSTR ******)0xffffffff) {
        pppppppWVar49 = pppppppWVar50;
      }
      pppppppWVar25 = pppppppWVar50;
      pppppppWVar48 = pppppppWVar49;
      pppppppWVar33 = pppppppWVar49;
      pppppppWVar51 = local_58;
      local_178 = pppppppWVar49;
    } while( true );
  }
  local_4b = 0;
  local_70 = (LPCWSTR ******)uStack_120;
  pppppppWVar49 = local_118;
  lVar36 = FUN_140367780(uStack_120);
  if ((lVar36 == 0) || (pppppppWVar48 < pppppppWVar49)) {
    pppppppWVar49 = pppppppWVar48;
  }
  else {
    local_208 = pppppppWVar49;
    if (pppppppWVar49 < pppppppWVar48 && pppppppWVar49 != (LPCWSTR ******)0x0) {
      if (*(byte *)((longlong)local_70 + (longlong)pppppppWVar49) == 0xed) {
        if (pppppppWVar48 <= (LPCWSTR ******)((longlong)pppppppWVar49 + 1)) {
          local_4b = 0;
          FUN_14046c139((LPCWSTR ******)((longlong)pppppppWVar49 + 1),pppppppWVar48,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a280);
          goto LAB_140372bbd;
        }
        if (((((LPCWSTR ******)0x2 < pppppppWVar49) &&
             (0x9f < ((byte *)((longlong)local_70 + 1))[(longlong)pppppppWVar49])) &&
            (((byte *)((longlong)local_70 + -3))[(longlong)pppppppWVar49] == 0xed)) &&
           (0x9f < ((byte *)((longlong)local_70 + -2))[(longlong)pppppppWVar49])) {
          local_670._0_8_ = &local_208;
          local_670._8_8_ = FUN_140021740;
          local_4b = 0;
          FUN_14046bfb0(&DAT_14055aa6c,local_670,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a280);
          goto LAB_140372bbd;
        }
      }
      else if ((char)*(byte *)((longlong)local_70 + (longlong)pppppppWVar49) < -0x40) {
        local_670._0_8_ = &local_208;
        local_670._8_8_ = FUN_140021740;
        local_4b = 0;
        FUN_14046bfb0(&DAT_14055aa41,local_670,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a280);
        goto LAB_140372bbd;
      }
      if ((char)*(byte *)((longlong)local_70 + (longlong)pppppppWVar49) < -0x40) {
        local_4b = 0;
        FUN_14046c120("assertion failed: self.is_code_point_boundary(new_len)",0x36,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a728);
LAB_140372bbd:
                    /* WARNING: Does not return */
        pcVar27 = (code *)invalidInstructionException();
        (*pcVar27)();
      }
    }
  }
  local_670._0_8_ = local_58;
  local_670._24_8_ = pppppppWVar50;
  local_670._8_8_ = local_70;
  local_670._16_8_ = pppppppWVar49;
  FUN_1403678a0(local_670,pppppppWVar25,local_68);
  if ((char)local_b8 == '\0') {
    FUN_140367460(local_670,"exe",3);
  }
  uVar10 = local_670._8_8_;
  FUN_140373df0(&local_158,local_670._8_8_,local_670._16_8_);
  if ((LPCWSTR ******)local_670._0_8_ != (LPCWSTR ******)0x0) {
    pvVar26 = GetProcessHeap();
    HeapFree(pvVar26,0,(LPVOID)uVar10);
  }
  if (local_158 == (LPCWSTR ******)0xffffffffffffffff) goto LAB_14036f74c;
LAB_14037025f:
  local_198 = local_148;
  local_1a8 = local_158;
  uStack_1a0 = local_150;
  pppppppWVar50 = local_88;
LAB_140370290:
  local_58 = uStack_1a0;
  local_b8 = local_1a8;
  if (local_1a8 != (LPCWSTR ******)0xffffffffffffffff) {
    local_98 = local_198;
    if ((local_198 < &DAT_00000004) ||
       ((*uStack_1a0 != (LPCWSTR *****)0x5c003f005c005c &&
        (*uStack_1a0 != (LPCWSTR *****)0x5c003f003f005c)))) {
      local_128 = (LPCWSTR ******)0x0;
      uStack_120 = (code *)0x2;
      local_118 = (LPCWSTR ******)0x0;
      pppppppWVar48 = (LPCWSTR ******)0x200;
      local_78 = (LPCWSTR ******)0x2;
      local_90 = (LPCWSTR ******)0x0;
      pppppppWVar25 = (LPCWSTR ******)0x0;
      pppppppWVar49 = (LPCWSTR ******)0x0;
LAB_14037036f:
      local_70 = (LPCWSTR ******)0x200;
      pppppppWVar51 = (LPCWSTR ******)local_670;
      do {
        SetLastError(0);
        DVar18 = GetFullPathNameW((LPCWSTR)local_58,(DWORD)pppppppWVar48,(LPWSTR)pppppppWVar51,
                                  (LPWSTR *)0x0);
        if ((DVar18 == 0) && (DVar19 = GetLastError(), DVar19 != 0)) {
          DVar18 = GetLastError();
          pppppppWVar48 = (LPCWSTR ******)uStack_120;
          if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
            PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
          }
          if (local_128 != (LPCWSTR ******)0x0) {
            pvVar26 = GetProcessHeap();
            HeapFree(pvVar26,0,pppppppWVar48);
          }
          *local_138 = (ulonglong)DVar18 << 0x20 | 2;
          goto LAB_14037158e;
        }
        pppppppWVar50 = local_88;
        pppppppWVar28 = (LPCWSTR ******)uStack_120;
        pppppppWVar33 = (LPCWSTR ******)(ulonglong)DVar18;
        bVar52 = pppppppWVar33 <= pppppppWVar48;
        if (pppppppWVar48 == pppppppWVar33) {
          DVar18 = GetLastError();
          if (DVar18 != 0x7a) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c58);
            goto LAB_140372bbd;
          }
          pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 * 2);
          if ((LPCWSTR ******)0xfffffffe < pppppppWVar48) {
            pppppppWVar48 = (LPCWSTR ******)0xffffffff;
          }
        }
        else {
          pppppppWVar48 = pppppppWVar33;
          if (bVar52) {
            if (local_70 < pppppppWVar33) {
              FUN_14046c060(0,pppppppWVar33,local_70,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c40);
              goto LAB_140372bbd;
            }
            if ((DVar18 < 4) ||
               (*(short *)((longlong)pppppppWVar51 + (longlong)((longlong)pppppppWVar33 + -4) * 2)
                != 0x2e)) {
LAB_140370511:
              bVar52 = false;
            }
            else {
              sVar5 = *(short *)((longlong)pppppppWVar51 +
                                (longlong)((longlong)pppppppWVar33 + -3) * 2);
              bVar52 = false;
              switch(sVar5) {
              case 0x42:
              case 0x62:
                if (((*(ushort *)
                       ((longlong)pppppppWVar51 + (longlong)((longlong)pppppppWVar33 + -2) * 2) |
                     0x20) != 0x61) ||
                   (bVar52 = true,
                   (*(ushort *)
                     ((longlong)pppppppWVar51 + (longlong)((longlong)pppppppWVar33 + -1) * 2) | 0x20
                   ) != 0x74)) {
                  if (sVar5 != 0x43) goto LAB_140370511;
                  goto switchD_1403704c8_caseD_43;
                }
                break;
              case 0x43:
              case 99:
switchD_1403704c8_caseD_43:
                if ((*(ushort *)
                      ((longlong)pppppppWVar51 + (longlong)((longlong)pppppppWVar33 + -2) * 2) |
                    0x20) != 0x6d) goto LAB_140370511;
                bVar52 = (*(short *)((longlong)pppppppWVar51 +
                                    (longlong)((longlong)pppppppWVar33 + -1) * 2) - 0x44U & 0xffdf)
                         == 0;
              }
            }
            if (local_128 != (LPCWSTR ******)0x0) {
              pvVar26 = GetProcessHeap();
              HeapFree(pvVar26,0,pppppppWVar28);
            }
            if (!bVar52) goto switchD_1403706d7_caseD_44;
            goto LAB_140370541;
          }
        }
        if (pppppppWVar48 < (LPCWSTR ******)0x201) goto LAB_14037036f;
        if ((ulonglong)((longlong)pppppppWVar25 - (longlong)pppppppWVar49) <
            (ulonglong)((longlong)pppppppWVar48 - (longlong)pppppppWVar49)) {
          FUN_14047e490(&local_128,pppppppWVar49,(longlong)pppppppWVar48 - (longlong)pppppppWVar49,2
                        ,2);
          local_90 = local_128;
          local_78 = (LPCWSTR ******)uStack_120;
        }
        pppppppWVar49 = (LPCWSTR ******)0xffffffff;
        if (local_90 < (LPCWSTR ******)0xffffffff) {
          pppppppWVar49 = local_90;
        }
        pppppppWVar25 = local_90;
        pppppppWVar48 = pppppppWVar49;
        pppppppWVar51 = local_78;
        local_118 = pppppppWVar49;
        local_70 = pppppppWVar49;
      } while( true );
    }
    if ((local_198 != (LPCWSTR ******)&DAT_00000004) &&
       (*(short *)((longlong)uStack_1a0 + (longlong)((longlong)local_198 + -5) * 2) == 0x2e)) {
      sVar5 = *(short *)((longlong)uStack_1a0 + (longlong)((longlong)local_198 + -4) * 2);
      switch(sVar5) {
      case 0x42:
      case 0x62:
        if (((*(ushort *)((longlong)uStack_1a0 + (longlong)((longlong)local_198 + -3) * 2) | 0x20)
             == 0x61) &&
           ((*(ushort *)((longlong)uStack_1a0 + (longlong)((longlong)local_198 + -2) * 2) | 0x20) ==
            0x74)) goto LAB_140370541;
        if (sVar5 == 0x43) goto switchD_1403706d7_caseD_43;
        break;
      case 0x43:
      case 99:
switchD_1403706d7_caseD_43:
        if (((*(ushort *)((longlong)uStack_1a0 + (longlong)((longlong)local_198 + -3) * 2) | 0x20)
             == 0x6d) &&
           ((*(short *)((longlong)uStack_1a0 + (longlong)((longlong)local_198 + -2) * 2) - 0x44U &
            0xffdf) == 0)) {
LAB_140370541:
          local_128 = (LPCWSTR ******)0x0;
          uStack_120 = (code *)0x2;
          local_118 = (LPCWSTR ******)0x0;
          pppppppWVar48 = (LPCWSTR ******)0x200;
          local_70 = (LPCWSTR ******)0x2;
          local_78 = (LPCWSTR ******)0x0;
          pppppppWVar25 = (LPCWSTR ******)0x0;
          pppppppWVar50 = (LPCWSTR ******)0x0;
LAB_14037059f:
          pppppppWVar51 = (LPCWSTR ******)0x200;
          pppppppWVar49 = (LPCWSTR ******)local_670;
          do {
            SetLastError(0);
            UVar20 = GetSystemDirectoryW((LPWSTR)pppppppWVar49,(UINT)pppppppWVar48);
            pppppppWVar33 = (LPCWSTR ******)(ulonglong)UVar20;
            if ((UVar20 == 0) && (DVar18 = GetLastError(), DVar18 != 0)) {
              DVar18 = GetLastError();
              if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
                PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
              }
              pppppppWVar48 = (LPCWSTR ******)((ulonglong)DVar18 << 0x20 | 2);
              if (local_128 == (LPCWSTR ******)0x0) goto LAB_140371584;
              pppppppWVar33 = (LPCWSTR ******)0xffffffffffffffff;
LAB_14037119a:
              pppppppWVar50 = (LPCWSTR ******)uStack_120;
              pvVar26 = GetProcessHeap();
              HeapFree(pvVar26,0,pppppppWVar50);
              if (pppppppWVar33 == (LPCWSTR ******)0xffffffffffffffff) goto LAB_140371584;
LAB_1403711bf:
              lVar36 = 0;
              uVar17 = 0;
              pcVar38 = "\\";
              local_208 = pppppppWVar33;
              pppppppWStack_200 = pppppppWVar48;
              local_1f8 = pppppppWVar33;
              goto LAB_140371202;
            }
            bVar52 = pppppppWVar33 <= pppppppWVar48;
            if (pppppppWVar48 == pppppppWVar33) {
              DVar18 = GetLastError();
              if (DVar18 != 0x7a) {
                FUN_14046c120("internal error: entered unreachable code",0x28,
                              &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c58);
                goto LAB_140372bbd;
              }
              pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 * 2);
              if ((LPCWSTR ******)0xfffffffe < pppppppWVar48) {
                pppppppWVar48 = (LPCWSTR ******)0xffffffff;
              }
            }
            else {
              pppppppWVar48 = pppppppWVar33;
              if (bVar52) {
                if (pppppppWVar51 < pppppppWVar33) {
                  FUN_14046c060(0,pppppppWVar33,pppppppWVar51,
                                &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c40);
                  goto LAB_140372bbd;
                }
                if (UVar20 == 0) {
                  pppppppWVar48 = (LPCWSTR ******)0x2;
                }
                else {
                  pppppppWVar48 = (LPCWSTR ******)FUN_140361f10(0,(longlong)pppppppWVar33 * 2);
                  if (pppppppWVar48 == (LPCWSTR ******)0x0) {
                    FUN_14046a627(2,(longlong)pppppppWVar33 * 2);
                    goto LAB_140372bbd;
                  }
                  FUN_140469a10(pppppppWVar48,pppppppWVar49);
                }
                if (local_128 != (LPCWSTR ******)0x0) goto LAB_14037119a;
                goto LAB_1403711bf;
              }
            }
            if (pppppppWVar48 < (LPCWSTR ******)0x201) goto LAB_14037059f;
            if ((ulonglong)((longlong)pppppppWVar25 - (longlong)pppppppWVar50) <
                (ulonglong)((longlong)pppppppWVar48 - (longlong)pppppppWVar50)) {
              FUN_14047e490(&local_128,pppppppWVar50,
                            (longlong)pppppppWVar48 - (longlong)pppppppWVar50,2,2);
              local_78 = local_128;
              local_70 = (LPCWSTR ******)uStack_120;
            }
            pppppppWVar50 = (LPCWSTR ******)0xffffffff;
            if (local_78 < (LPCWSTR ******)0xffffffff) {
              pppppppWVar50 = local_78;
            }
            pppppppWVar25 = local_78;
            pppppppWVar48 = pppppppWVar50;
            pppppppWVar49 = local_70;
            pppppppWVar51 = pppppppWVar50;
            local_118 = pppppppWVar50;
          } while( true );
        }
      }
    }
switchD_1403706d7_caseD_44:
    local_4c = 1;
    local_4d = 1;
    FUN_14047f520(local_670,pppppppWVar50,local_68,local_140[5],local_140[6],
                  *(byte *)((longlong)local_140 + 0xc9));
    if ((LPCWSTR ******)local_670._0_8_ != (LPCWSTR ******)0xffffffffffffffff) {
      local_90 = (LPCWSTR ******)((ulonglong)local_90 & 0xffffffff00000000);
      local_70 = local_b8;
      local_78 = local_58;
      local_158 = (LPCWSTR ******)local_670._0_8_;
      pppppppWVar48 = (LPCWSTR ******)local_670._16_8_;
      local_150 = (LPCWSTR ******)local_670._8_8_;
LAB_1403707ba:
      if (pppppppWVar48 == local_158) {
        local_5a = 1;
        local_148 = pppppppWVar48;
        FUN_14047e6a0(&local_158);
      }
      pppppppWVar50 = local_258;
      pbVar3 = (byte *)((longlong)local_150 + (longlong)pppppppWVar48 * 2);
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      local_148 = (LPCWSTR ******)((longlong)pppppppWVar48 + 1);
      uVar17 = 0x400;
      if (*(byte *)(local_140 + 0x19) != 0) {
        uVar17 = 0x608;
      }
      uVar17 = uVar17 | *(uint *)((longlong)local_140 + 0xc4);
      pppppppWVar48 = (LPCWSTR ******)0x0;
      pppppppWVar25 = (LPCWSTR ******)0x2;
      pppppppWVar49 = (LPCWSTR ******)0x0;
      uVar45 = (uint)*(byte *)((longlong)local_140 + 0xcc);
      if (local_a0 == (LPWCH)0x0) {
LAB_140370ea6:
        pppppppWVar50 = local_140;
        pppppppWVar51 = (LPCWSTR ******)0x2;
        local_130 = pppppppWVar25;
        local_68 = pppppppWVar49;
        if (local_140[7] != (LPCWSTR *****)0xffffffffffffffff) {
          pppppppWVar25 = (LPCWSTR ******)local_140[8];
          bVar52 = true;
          pppppppWVar49 = pppppppWVar25;
LAB_140370ef0:
          do {
            do {
              bVar9 = !bVar52;
              bVar52 = true;
            } while (bVar9);
            if (pppppppWVar49 == (LPCWSTR ******)((longlong)local_140[9] + (longlong)pppppppWVar25))
            {
              local_640 = 0;
              local_670._0_8_ = (LPCWSTR ******)0x1;
              local_670._8_8_ = (LPCWSTR ******)0x0;
              local_670._16_8_ = (LPCWSTR ******)0x1;
              local_670._24_8_ = local_670._24_8_ & 0xffffffffffff0000;
              pppppppWStack_650 = pppppppWVar25;
              pppppppWStack_648 = (LPCWSTR ******)((longlong)local_140[9] + (longlong)pppppppWVar25)
              ;
              FUN_140369e60(&local_128,local_670);
              pppppppWVar51 = (LPCWSTR ******)uStack_120;
              ppuVar39 = (undefined **)uStack_120;
              if (&DAT_00000006 < local_118) {
                if (*(longlong *)((longlong)uStack_120 + 6) != 0x43004e0055005c ||
                    *(LPCWSTR ******)uStack_120 != (LPCWSTR *****)0x5c003f005c005c)
                goto LAB_14037185a;
                ppuVar39 = (undefined **)((longlong)uStack_120 + 0xc);
                *(undefined2 *)((longlong)uStack_120 + 0xc) = 0x5c;
                local_88 = (LPCWSTR ******)uStack_120;
                cVar14 = FUN_140374660(ppuVar39,(byte *)((longlong)local_118 + -6));
                pppppppWVar51 = local_88;
                if (cVar14 == '\0') {
                  *(undefined2 *)ppuVar39 = 0x43;
                  pppppppWVar51 = local_88;
                  ppuVar39 = (undefined **)local_88;
                }
              }
              else if ((LPCWSTR ******)0x3 < local_118) {
LAB_14037185a:
                if (*(LPCWSTR ******)uStack_120 == (LPCWSTR *****)0x5c003f005c005c) {
                  ppuVar39 = (undefined **)((longlong)uStack_120 + 8);
                  local_88 = (LPCWSTR ******)uStack_120;
                  cVar14 = FUN_140374660(ppuVar39,(uint *)((longlong)local_118 + -4));
                  pppppppWVar51 = local_88;
                  if (cVar14 == '\0') {
                    pppppppWVar51 = local_88;
                    ppuVar39 = (undefined **)local_88;
                  }
                }
              }
              pppppppWVar25 = local_128;
              if (local_128 == (LPCWSTR ******)0xffffffffffffffff) goto LAB_140371b8b;
              goto LAB_140371a72;
            }
            bVar15 = *(byte *)pppppppWVar49;
            uVar46 = (uint)bVar15;
            if ((char)bVar15 < '\0') {
              uVar43 = *(byte *)((longlong)pppppppWVar49 + 1) & 0x3f;
              if (bVar15 < 0xe0) {
                pppppppWVar49 = (LPCWSTR ******)((longlong)pppppppWVar49 + 2);
                uVar46 = (uVar46 & 0x1f) << 6 | uVar43;
              }
              else {
                uVar43 = *(byte *)((longlong)pppppppWVar49 + 2) & 0x3f | uVar43 << 6;
                if (bVar15 < 0xf0) {
                  pppppppWVar49 = (LPCWSTR ******)((longlong)pppppppWVar49 + 3);
                  uVar46 = uVar43 | (uVar46 & 0x1f) << 0xc;
                }
                else {
                  pbVar3 = (byte *)((longlong)pppppppWVar49 + 3);
                  pppppppWVar49 = (LPCWSTR ******)((longlong)pppppppWVar49 + 4);
                  uVar46 = *pbVar3 & 0x3f | uVar43 << 6 | (uVar46 & 7) << 0x12;
                }
                bVar52 = false;
                if (0xffff < uVar46) goto LAB_140370ef0;
              }
            }
            else {
              pppppppWVar49 = (LPCWSTR ******)((longlong)pppppppWVar49 + 1);
            }
            bVar52 = true;
          } while (uVar46 != 0);
          ppuVar39 = &PTR_s_nul_byte_found_in_provided_data_140559bd0;
LAB_140371b8b:
          *local_138 = (ulonglong)ppuVar39;
          local_138[2] = 2;
          pppppppWVar48 = local_68;
LAB_1403726d3:
          if (pppppppWVar48 != (LPCWSTR ******)0x0) {
            pvVar26 = GetProcessHeap();
            HeapFree(pvVar26,0,local_130);
          }
          goto LAB_1403726f0;
        }
        ppuVar39 = (undefined **)0x0;
        pppppppWVar25 = (LPCWSTR ******)0x0;
LAB_140371a72:
        local_188._0_8_ = (LPCWSTR ******)0x0;
        local_188._8_8_ = (LPCWSTR ******)0x0;
        local_178 = (LPCWSTR ******)0x0;
        LOCK();
        bVar52 = DAT_1405c9a51 == '\0';
        if (bVar52) {
          DAT_1405c9a51 = '\x01';
        }
        UNLOCK();
        local_230 = pppppppWVar25;
        if (!bVar52) {
          FUN_14047e5e0(&DAT_1405c9a51);
        }
        local_210 = (LPCWSTR ******)CONCAT44(local_210._4_4_,uVar17);
        local_214 = uVar45;
        local_88 = pppppppWVar51;
        if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
          bVar15 = 0;
        }
        else {
          bVar15 = FUN_14047e470();
          bVar15 = bVar15 ^ 1;
        }
        local_208 = (LPCWSTR ******)(ulonglong)(DAT_1405c9a52 != '\0');
        pppppppWStack_200 = (LPCWSTR ******)&DAT_1405c9a51;
        local_1f8 = (LPCWSTR ******)CONCAT71(local_1f8._1_7_,bVar15);
        local_128 = (LPCWSTR ******)0x0;
        local_118 = (LPCWSTR ******)0x0;
        local_108 = 0;
        pppppppWVar25 = pppppppWVar50 + 0xe;
        if (*(uint *)(pppppppWVar50 + 0xe) == 0xffffffff) {
          pppppppWVar25 = local_220;
        }
        pppppppWVar49 = pppppppWVar50 + 0x10;
        if (*(uint *)(pppppppWVar50 + 0x10) == 0xffffffff) {
          pppppppWVar49 = local_220;
        }
        pppppppWVar51 = pppppppWVar50 + 0x12;
        if (*(uint *)(pppppppWVar50 + 0x12) == 0xffffffff) {
          pppppppWVar51 = local_220;
        }
        pppppppWVar33 = (LPCWSTR ******)0xfffffff6;
        lVar36 = FUN_140374730(pppppppWVar25,0xfffffff6,&local_128);
        local_98 = pppppppWVar33;
        if (lVar36 == 1) {
          *local_138 = (ulonglong)pppppppWVar33;
          local_138[2] = 2;
LAB_140372637:
          if (local_128 != (LPCWSTR ******)0x0) {
            CloseHandle(uStack_120);
          }
          pppppppWVar48 = local_68;
          if (local_118 != (LPCWSTR ******)0x0) {
            CloseHandle(uStack_110);
          }
          if (local_108 != 0) {
            CloseHandle(uStack_100);
          }
          pppppppWVar50 = local_88;
          if (((bVar15 == 0) && ((DAT_1405cbcc0 & 0x7fffffffffffffff) != 0)) &&
             (cVar14 = FUN_14047e470(), cVar14 == '\0')) {
            DAT_1405c9a52 = '\x01';
          }
          cVar14 = DAT_1405c9a51;
          LOCK();
          DAT_1405c9a51 = '\0';
          UNLOCK();
          if (cVar14 == '\x02') {
            WakeByAddressSingle(&DAT_1405c9a51);
          }
          if (local_230 != (LPCWSTR ******)0x0) {
            pvVar26 = GetProcessHeap();
            HeapFree(pvVar26,0,pppppppWVar50);
          }
          goto LAB_1403726d3;
        }
        pvVar26 = (HANDLE)0xfffffff5;
        lVar36 = FUN_140374730(pppppppWVar49,0xfffffff5,&local_118);
        if (lVar36 == 1) {
          *local_138 = (ulonglong)pvVar26;
          local_138[2] = 2;
          CloseHandle(local_98);
          goto LAB_140372637;
        }
        hObject = (HANDLE)0xfffffff4;
        local_228 = pvVar26;
        lVar36 = FUN_140374730(pppppppWVar51,0xfffffff4,&local_108);
        pvVar26 = local_228;
        if (lVar36 == 1) {
          *local_138 = (ulonglong)hObject;
          local_138[2] = 2;
          pcVar27 = CloseHandle_exref;
LAB_14037262c:
          (*pcVar27)(pvVar26);
          (*pcVar27)(local_98);
          goto LAB_140372637;
        }
        local_670._8_8_ = (LPCWSTR ******)0x0;
        local_670._16_8_ = (LPCWSTR ******)0x0;
        local_670._24_8_ = (LPCWSTR ******)0x0;
        pppppppWStack_650 = (LPCWSTR ******)0x0;
        pppppppWStack_648 = (LPCWSTR ******)0x0;
        local_640 = 0;
        uStack_63e = 0;
        DStack_63c = 0;
        DStack_638 = 0;
        uStack_634 = 0;
        WStack_630 = 0;
        WStack_62e = 0;
        local_628 = (LPBYTE)0x0;
        pppppppWStack_620 = (LPCWSTR ******)0x0;
        local_618 = (HANDLE)0x0;
        pvStack_610 = (HANDLE)0x0;
        if ((hObject == (HANDLE)0x0) && (local_228 == (HANDLE)0x0)) {
          uVar17 = 0;
          if (local_98 != (LPCWSTR ******)0x0) goto LAB_140371c71;
        }
        else {
LAB_140371c71:
          uStack_634 = 0x100;
          pppppppWStack_620 = local_98;
          local_618 = local_228;
          uVar17 = 0x100;
          pvStack_610 = hObject;
        }
        if (*(byte *)(pppppppWVar50 + 0x18) == 0) {
          if (*(byte *)((longlong)pppppppWVar50 + 0xca) == 0) goto LAB_140371cb6;
LAB_140371cf4:
          uVar17 = uVar17 | 0x20;
          bVar4 = *(byte *)((longlong)pppppppWVar50 + 0xcb);
          uStack_634 = uVar17;
        }
        else {
          WStack_630 = *(WORD *)((longlong)pppppppWVar50 + 0xc2);
          uVar17 = uVar17 + 1;
          uStack_634 = uVar17;
          if (*(byte *)((longlong)pppppppWVar50 + 0xca) != 0) goto LAB_140371cf4;
LAB_140371cb6:
          bVar4 = *(byte *)((longlong)pppppppWVar50 + 0xcb);
        }
        if (bVar4 != 0) {
          uVar17 = uVar17 | 0x8000;
          uStack_634 = uVar17;
        }
        if (*(byte *)((longlong)pppppppWVar50 + 0xcd) == 0) {
          uStack_634 = 0x80;
LAB_140372475:
          uStack_634 = uVar17 | uStack_634;
        }
        else if (*(byte *)((longlong)pppppppWVar50 + 0xcd) != 2) {
          uStack_634 = 0x40;
          goto LAB_140372475;
        }
        if (pppppppWVar50[0xb] != (LPCWSTR *****)0xffffffffffffffff) {
          local_670._16_8_ = pppppppWVar50[0xc];
        }
        local_670._4_4_ = local_670._4_4_;
        local_670._0_4_ = 0x68;
        BVar21 = CreateProcessW((LPCWSTR)local_78,(LPWSTR)local_150,(LPSECURITY_ATTRIBUTES)0x0,
                                (LPSECURITY_ATTRIBUTES)0x0,local_214,(uint)local_210,pppppppWVar48,
                                (LPCWSTR)ppuVar39,(LPSTARTUPINFOW)local_670,
                                (LPPROCESS_INFORMATION)local_188);
        if (BVar21 == 0) {
          DVar18 = GetLastError();
          if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
            PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
          }
          *local_138 = (ulonglong)DVar18 << 0x20 | 2;
          local_138[2] = 2;
          pcVar27 = CloseHandle_exref;
          CloseHandle(hObject);
          goto LAB_14037262c;
        }
        *(undefined4 *)(local_138 + 2) = (undefined4)local_128;
        *(undefined4 *)((longlong)local_138 + 0x14) = local_128._4_4_;
        *(undefined4 *)(local_138 + 3) = (undefined4)uStack_120;
        *(undefined4 *)((longlong)local_138 + 0x1c) = uStack_120._4_4_;
        *(undefined4 *)(local_138 + 4) = (undefined4)local_118;
        *(undefined4 *)((longlong)local_138 + 0x24) = local_118._4_4_;
        *(undefined4 *)(local_138 + 5) = (undefined4)uStack_110;
        *(undefined4 *)((longlong)local_138 + 0x2c) = uStack_110._4_4_;
        *(undefined4 *)(local_138 + 6) = (undefined4)local_108;
        *(undefined4 *)((longlong)local_138 + 0x34) = local_108._4_4_;
        *(undefined4 *)(local_138 + 7) = (undefined4)uStack_100;
        *(undefined4 *)((longlong)local_138 + 0x3c) = uStack_100._4_4_;
        *(undefined4 *)local_138 = local_188._0_4_;
        *(undefined4 *)((longlong)local_138 + 4) = local_188._4_4_;
        *(undefined4 *)(local_138 + 1) = local_188._8_4_;
        *(undefined4 *)((longlong)local_138 + 0xc) = local_188._12_4_;
        CloseHandle(hObject);
        CloseHandle(pvVar26);
        CloseHandle(local_98);
        FUN_1403753b0(&local_208);
        pppppppWVar48 = local_68;
        if (local_230 != (LPCWSTR ******)0x0) {
          pvVar26 = GetProcessHeap();
          HeapFree(pvVar26,0,local_88);
        }
        if (pppppppWVar48 != (LPCWSTR ******)0x0) {
          pvVar26 = GetProcessHeap();
          HeapFree(pvVar26,0,local_130);
        }
        pppppppWVar48 = local_150;
        if (local_158 != (LPCWSTR ******)0x0) {
          pvVar26 = GetProcessHeap();
          HeapFree(pvVar26,0,pppppppWVar48);
        }
        if (local_70 != (LPCWSTR ******)0x0) {
          pvVar26 = GetProcessHeap();
          HeapFree(pvVar26,0,local_78);
        }
        if (((byte)local_90 & local_b8 != (LPCWSTR ******)0x0) == 0) goto LAB_1403718f9;
      }
      else {
        local_214 = (uint)*(byte *)((longlong)local_140 + 0xcc);
        local_210 = (LPCWSTR ******)CONCAT44(local_210._4_4_,uVar17);
        local_178 = local_258;
        local_188._4_4_ = uStack_264;
        local_188._0_4_ = local_268;
        local_188._12_4_ = uStack_25c;
        local_188._8_4_ = uStack_260;
        local_208 = (LPCWSTR ******)0x0;
        pppppppWStack_200 = (LPCWSTR ******)0x2;
        local_1f8 = (LPCWSTR ******)0x0;
        bVar52 = local_258 == (LPCWSTR ******)0x0;
        if (bVar52) {
          local_59 = 1;
          FUN_14047e6a0(&local_208);
          *(undefined2 *)pppppppWStack_200 = 0;
        }
        local_1f8 = (LPCWSTR ******)(ulonglong)bVar52;
        local_670._0_8_ = ZEXT18((LPCWSTR ******)local_188._0_8_ != (LPCWSTR ******)0x0);
        if ((LPCWSTR ******)local_188._0_8_ == (LPCWSTR ******)0x0) {
          pppppppWVar50 = (LPCWSTR ******)0x0;
        }
        local_670._8_8_ = (LPCWSTR ******)0x0;
        local_670._16_8_ = local_188._0_8_;
        local_670._24_8_ = local_188._8_8_;
        pppppppWStack_648 = (LPCWSTR ******)0x0;
        local_640 = local_188._0_2_;
        uStack_63e = local_188._2_2_;
        DStack_63c = local_188._4_4_;
        DStack_638 = local_188._8_4_;
        uStack_634 = local_188._12_4_;
        WStack_630 = (WORD)pppppppWVar50;
        WStack_62e = (WORD)((ulonglong)pppppppWVar50 >> 0x10);
        uStack_62c = (undefined4)((ulonglong)pppppppWVar50 >> 0x20);
        pppppppWStack_650 = (LPCWSTR ******)local_670._0_8_;
LAB_140370a22:
        pppppppWVar50 = local_1f8;
        pppppppWVar48 = pppppppWStack_200;
        FUN_14036dfc0(&local_128,local_670);
        if ((local_128 != (LPCWSTR ******)0x0) &&
           (ppppppWVar37 = local_128[(longlong)local_118 * 7 + 0x2d],
           ppppppWVar37 != (LPCWSTR *****)0xffffffffffffffff)) {
          ppppppWVar24 = local_128[(longlong)local_118 * 7 + 0x2e];
          local_88 = (LPCWSTR ******)local_128[(longlong)local_118 * 7 + 0x31];
          local_98 = (LPCWSTR ******)local_128[(longlong)local_118 * 7 + 0x32];
          ppppppWVar35 = local_128[(longlong)local_118 * 7 + 0x33];
          local_130 = (LPCWSTR ******)local_128[(longlong)local_118 * 4];
          local_68 = (LPCWSTR ******)local_128[(longlong)local_118 * 4 + 1];
          ppppppWVar34 = local_128[(longlong)local_118 * 4 + 2];
          bVar52 = true;
          ppppppWVar32 = ppppppWVar24;
          while( true ) {
            do {
              bVar9 = !bVar52;
              bVar52 = true;
            } while (bVar9);
            if (ppppppWVar32 ==
                (LPCWSTR *****)
                ((longlong)ppppppWVar24 + (longlong)local_128[(longlong)local_118 * 7 + 0x2f]))
            break;
            bVar15 = *(byte *)ppppppWVar32;
            uVar17 = (uint)bVar15;
            if (-1 < (char)bVar15) {
              ppppppWVar32 = (LPCWSTR *****)((longlong)ppppppWVar32 + 1);
              goto LAB_140370abc;
            }
            uVar45 = bVar15 & 0x1f;
            uVar17 = *(byte *)((longlong)ppppppWVar32 + 1) & 0x3f;
            if (bVar15 < 0xe0) {
              ppppppWVar32 = (LPCWSTR *****)((longlong)ppppppWVar32 + 2);
              uVar17 = uVar45 << 6 | uVar17;
              goto LAB_140370abc;
            }
            uVar17 = *(byte *)((longlong)ppppppWVar32 + 2) & 0x3f | uVar17 << 6;
            if (bVar15 < 0xf0) {
              ppppppWVar32 = (LPCWSTR *****)((longlong)ppppppWVar32 + 3);
              uVar17 = uVar17 | uVar45 << 0xc;
            }
            else {
              pbVar3 = (byte *)((longlong)ppppppWVar32 + 3);
              ppppppWVar32 = (LPCWSTR *****)((longlong)ppppppWVar32 + 4);
              uVar17 = *pbVar3 & 0x3f | uVar17 << 6 | (bVar15 & 7) << 0x12;
            }
            bVar52 = false;
            if (uVar17 < 0x10000) {
LAB_140370abc:
              bVar52 = true;
              if (uVar17 == 0) {
                if (ppppppWVar37 != (LPCWSTR *****)0x0) {
                  pvVar26 = GetProcessHeap();
                  HeapFree(pvVar26,0,ppppppWVar24);
                }
                if (local_130 != (LPCWSTR ******)0x0) {
                  pvVar26 = GetProcessHeap();
                  HeapFree(pvVar26,0,local_68);
                }
                local_140 = (LPCWSTR ******)&PTR_s_nul_byte_found_in_provided_data_140559bd0;
                if (local_88 == (LPCWSTR ******)0x0) goto LAB_1403710a0;
                pvVar26 = GetProcessHeap();
                pppppppWVar48 = local_98;
                goto LAB_14037109a;
              }
            }
          }
          if (ppppppWVar37 != (LPCWSTR *****)0x0) {
            pvVar26 = GetProcessHeap();
            HeapFree(pvVar26,0,ppppppWVar24);
          }
          if ((LPCWSTR *****)((longlong)local_208 - (longlong)pppppppWVar50) < ppppppWVar35) {
            FUN_14047e490(&local_208,pppppppWVar50,ppppppWVar35,2,2);
            pppppppWVar48 = pppppppWStack_200;
            pppppppWVar50 = local_1f8;
LAB_140370ba0:
            FUN_140469a10((byte *)((longlong)pppppppWVar48 + (longlong)pppppppWVar50 * 2),local_98,
                          (longlong)ppppppWVar35 * 2);
          }
          else if (ppppppWVar35 != (LPCWSTR *****)0x0) goto LAB_140370ba0;
          pppppppWVar50 = (LPCWSTR ******)((longlong)pppppppWVar50 + (longlong)ppppppWVar35);
          local_1f8 = pppppppWVar50;
          if (local_88 != (LPCWSTR ******)0x0) {
            pvVar26 = GetProcessHeap();
            HeapFree(pvVar26,0,local_98);
          }
          if (pppppppWVar50 == local_208) {
            local_5b = 1;
            FUN_14047e6a0(&local_208);
            pppppppWVar48 = pppppppWStack_200;
          }
          pbVar3 = (byte *)((longlong)pppppppWVar48 + (longlong)pppppppWVar50 * 2);
          pbVar3[0] = 0x3d;
          pbVar3[1] = 0;
          local_1f8 = (LPCWSTR ******)((longlong)pppppppWVar50 + 1);
          bVar52 = true;
          pppppppWVar48 = local_68;
          while( true ) {
            do {
              bVar9 = !bVar52;
              bVar52 = true;
            } while (bVar9);
            if (pppppppWVar48 == (LPCWSTR ******)((longlong)ppppppWVar34 + (longlong)local_68))
            break;
            bVar15 = *(byte *)pppppppWVar48;
            uVar17 = (uint)bVar15;
            if (-1 < (char)bVar15) {
              pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 1);
              goto LAB_140370c2b;
            }
            uVar45 = bVar15 & 0x1f;
            uVar17 = *(byte *)((longlong)pppppppWVar48 + 1) & 0x3f;
            if (bVar15 < 0xe0) {
              pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 2);
              uVar17 = uVar45 << 6 | uVar17;
              goto LAB_140370c2b;
            }
            uVar17 = *(byte *)((longlong)pppppppWVar48 + 2) & 0x3f | uVar17 << 6;
            if (bVar15 < 0xf0) {
              pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 3);
              uVar17 = uVar17 | uVar45 << 0xc;
            }
            else {
              pbVar3 = (byte *)((longlong)pppppppWVar48 + 3);
              pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 4);
              uVar17 = *pbVar3 & 0x3f | uVar17 << 6 | (bVar15 & 7) << 0x12;
            }
            bVar52 = false;
            if (uVar17 < 0x10000) {
LAB_140370c2b:
              bVar52 = true;
              if (uVar17 == 0) {
                local_140 = (LPCWSTR ******)&PTR_s_nul_byte_found_in_provided_data_140559bd0;
                if (local_130 != (LPCWSTR ******)0x0) {
                  pvVar26 = GetProcessHeap();
                  pppppppWVar48 = local_68;
LAB_14037109a:
                  HeapFree(pvVar26,0,pppppppWVar48);
                }
                goto LAB_1403710a0;
              }
            }
          }
          if (local_130 != (LPCWSTR ******)0xffffffffffffffff) goto code_r0x000140370cdf;
          local_140 = local_68;
LAB_1403710a0:
          while( true ) {
            local_59 = 0;
            FUN_14036dfc0(&local_128,local_670);
            pppppppWVar25 = local_118;
            pppppppWVar50 = local_128;
            pppppppWVar48 = pppppppWStack_200;
            if (local_128 == (LPCWSTR ******)0x0) break;
            if (local_128[(longlong)local_118 * 7 + 0x2d] != (LPCWSTR *****)0x0) {
              ppppppWVar37 = local_128[(longlong)local_118 * 7 + 0x2e];
              pvVar26 = GetProcessHeap();
              HeapFree(pvVar26,0,ppppppWVar37);
            }
            if (pppppppWVar50[(longlong)pppppppWVar25 * 7 + 0x31] != (LPCWSTR *****)0x0) {
              ppppppWVar37 = pppppppWVar50[(longlong)pppppppWVar25 * 7 + 0x32];
              pvVar26 = GetProcessHeap();
              HeapFree(pvVar26,0,ppppppWVar37);
            }
            if (pppppppWVar50[(longlong)pppppppWVar25 * 4] != (LPCWSTR *****)0x0) {
              ppppppWVar37 = (pppppppWVar50 + (longlong)pppppppWVar25 * 4)[1];
              pvVar26 = GetProcessHeap();
              HeapFree(pvVar26,0,ppppppWVar37);
            }
          }
          if (local_208 != (LPCWSTR ******)0x0) {
            pvVar26 = GetProcessHeap();
            HeapFree(pvVar26,0,pppppppWVar48);
          }
          pppppppWVar48 = local_140;
          goto LAB_140371174;
        }
        while( true ) {
          local_59 = 0;
          FUN_14036dfc0(&local_128,local_670);
          pppppppWVar49 = local_118;
          pppppppWVar25 = local_128;
          if (local_128 == (LPCWSTR ******)0x0) break;
          if (local_128[(longlong)local_118 * 7 + 0x2d] != (LPCWSTR *****)0x0) {
            ppppppWVar37 = local_128[(longlong)local_118 * 7 + 0x2e];
            pvVar26 = GetProcessHeap();
            HeapFree(pvVar26,0,ppppppWVar37);
          }
          if (pppppppWVar25[(longlong)pppppppWVar49 * 7 + 0x31] != (LPCWSTR *****)0x0) {
            ppppppWVar37 = pppppppWVar25[(longlong)pppppppWVar49 * 7 + 0x32];
            pvVar26 = GetProcessHeap();
            HeapFree(pvVar26,0,ppppppWVar37);
          }
          if (pppppppWVar25[(longlong)pppppppWVar49 * 4] != (LPCWSTR *****)0x0) {
            ppppppWVar37 = (pppppppWVar25 + (longlong)pppppppWVar49 * 4)[1];
            pvVar26 = GetProcessHeap();
            HeapFree(pvVar26,0,ppppppWVar37);
          }
        }
        if (pppppppWVar50 == local_208) {
          local_59 = 0;
          FUN_14047e6a0(&local_208);
          pppppppWVar48 = pppppppWStack_200;
        }
        pbVar3 = (byte *)((longlong)pppppppWVar48 + (longlong)pppppppWVar50 * 2);
        pbVar3[0] = 0;
        pbVar3[1] = 0;
        if (local_208 != (LPCWSTR ******)0xffffffffffffffff) {
          pppppppWVar25 = pppppppWStack_200;
          pppppppWVar49 = local_208;
          uVar17 = (uint)local_210;
          uVar45 = local_214;
          goto LAB_140370ea6;
        }
LAB_140371174:
        *local_138 = (ulonglong)pppppppWVar48;
        local_138[2] = 2;
LAB_1403726f0:
        pppppppWVar48 = local_150;
        if (local_158 != (LPCWSTR ******)0x0) {
          pvVar26 = GetProcessHeap();
          HeapFree(pvVar26,0,pppppppWVar48);
        }
        if (local_70 != (LPCWSTR ******)0x0) {
          pvVar26 = GetProcessHeap();
          HeapFree(pvVar26,0,local_78);
        }
        if (local_b8 == (LPCWSTR ******)0x0 || (char)local_90 != '\x01') goto LAB_1403718f9;
      }
      pvVar26 = GetProcessHeap();
      HeapFree(pvVar26,0,local_58);
      goto LAB_1403718f9;
    }
    *local_138 = local_670._8_8_;
LAB_14037158e:
    local_138[2] = 2;
    goto LAB_140371596;
  }
LAB_1403718ca:
  *local_138 = (ulonglong)local_58;
  local_138[2] = 2;
  if (((ulonglong)local_130 & 1) == 0) goto LAB_1403718f9;
  goto LAB_1403718ec;
  while (pppppppWVar25 = (LPCWSTR ******)((longlong)pppppppWVar25 + 1),
        pppppppWVar48 != pppppppWVar25) {
LAB_14036f260:
    if (*(byte *)((longlong)pppppppWVar50 + (longlong)pppppppWVar25) == 0x2e) goto LAB_14036f2ab;
  }
  if (pppppppWVar48 <= local_68 + -2) {
LAB_14036f19b:
    do {
      if ((~(((*(ulonglong *)((longlong)(pppppppWVar50 + 1) + (longlong)pppppppWVar48) ^
              0xd1d1d1d1d1d1d1d1) + 0x101010101010101 |
             *(ulonglong *)((longlong)(pppppppWVar50 + 1) + (longlong)pppppppWVar48)) &
            ((*(ulonglong *)((longlong)pppppppWVar50 + (longlong)pppppppWVar48) ^ 0xd1d1d1d1d1d1d1d1
             ) + 0x101010101010101 |
            *(ulonglong *)((longlong)pppppppWVar50 + (longlong)pppppppWVar48))) & 0x8080808080808080
          ) != 0) break;
      pppppppWVar48 = pppppppWVar48 + 2;
    } while (pppppppWVar48 <= local_68 + -2);
  }
  do {
    if (local_68 == pppppppWVar48) goto LAB_14036f297;
    if (*(byte *)((longlong)pppppppWVar50 + (longlong)pppppppWVar48) == 0x2e) break;
    pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 1);
  } while( true );
LAB_14036f2ab:
  local_b8 = (LPCWSTR ******)
             CONCAT44(local_b8._4_4_,(int)CONCAT71((int7)((ulonglong)pppppppWVar48 >> 8),1));
  goto joined_r0x00014036f2a4;
LAB_14036f5f4:
  uVar31 = 1;
  uVar17 = uVar45;
joined_r0x00014036f46a:
  if ((((ulonglong)local_58 & 1) == 0) && (pppppppWVar50 == (LPCWSTR ******)0x0)) {
    pppppppWVar48 = (LPCWSTR ******)0xffffffffffffffff;
    pppppppWVar50 = (LPCWSTR ******)uStack_120;
    pppppppWVar25 = local_90;
  }
  else {
    FUN_140001b40(local_670,uStack_120,pppppppWVar50);
    pppppppWVar48 = (LPCWSTR ******)local_670._0_8_;
    pppppppWVar50 = (LPCWSTR ******)uStack_120;
    pppppppWVar25 = (LPCWSTR ******)local_670._16_8_;
    local_78 = (LPCWSTR ******)local_670._24_8_;
    local_70 = (LPCWSTR ******)local_670._8_8_;
  }
  uStack_120 = (code *)pppppppWVar50;
  if (local_128 != (LPCWSTR ******)0x0) {
    pvVar26 = GetProcessHeap();
    HeapFree(pvVar26,0,pppppppWVar50);
  }
  if (pppppppWVar48 == (LPCWSTR ******)0xffffffffffffffff) goto LAB_14036f609;
  if (pppppppWVar25 == (LPCWSTR ******)0x0) {
    local_90 = (LPCWSTR ******)0x0;
    if (pppppppWVar48 != (LPCWSTR ******)0x0) {
      pvVar26 = GetProcessHeap();
      HeapFree(pvVar26,0,local_70);
      local_90 = (LPCWSTR ******)0x0;
    }
    goto LAB_14036f2e1;
  }
  local_670._8_8_ = local_70;
  local_670._24_8_ = local_78;
  local_670._0_8_ = pppppppWVar48;
  local_670._16_8_ = pppppppWVar25;
  local_90 = pppppppWVar25;
  FUN_1403678a0(local_670,local_88,local_68);
  if ((char)local_b8 == '\0') {
    FUN_140367460(local_670,"exe",3);
  }
  uVar10 = local_670._8_8_;
  FUN_140373df0(&local_158,local_670._8_8_,local_670._16_8_);
  if ((LPCWSTR ******)local_670._0_8_ != (LPCWSTR ******)0x0) {
    pvVar26 = GetProcessHeap();
    HeapFree(pvVar26,0,(LPVOID)uVar10);
  }
  if (local_158 == (LPCWSTR ******)0xffffffffffffffff) goto LAB_14036f2e1;
  goto LAB_14037025f;
LAB_14036fa5f:
  pppppppWVar51 = (LPCWSTR ******)0x200;
  pppppppWVar49 = (LPCWSTR ******)local_670;
  do {
    SetLastError(0);
    UVar20 = GetWindowsDirectoryW((LPWSTR)pppppppWVar49,(UINT)pppppppWVar48);
    if ((UVar20 == 0) && (DVar18 = GetLastError(), DVar18 != 0)) {
      DVar18 = GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
      pppppppWVar48 = (LPCWSTR ******)((ulonglong)DVar18 << 0x20 | 2);
      if ((LPCWSTR ******)local_188._0_8_ == (LPCWSTR ******)0x0) {
LAB_14036fd2b:
        if ((1 < ((uint)pppppppWVar48 & 3) - 2) && (((ulonglong)pppppppWVar48 & 3) != 0)) {
          local_b0 = local_a0;
          local_49 = 1;
          (**(code **)((longlong)pppppppWVar48 + 0x17))((byte *)((longlong)pppppppWVar48 + -1));
        }
      }
      else {
        pppppppWVar50 = (LPCWSTR ******)0xfffffffffffffffe;
LAB_14036fd04:
        uVar10 = local_188._8_8_;
        pvVar26 = GetProcessHeap();
        HeapFree(pvVar26,0,(LPVOID)uVar10);
LAB_14036fd1f:
        if (pppppppWVar50 < (LPCWSTR ******)0xfffffffffffffffe) {
          local_158 = pppppppWVar50;
          local_150 = pppppppWVar48;
          local_148 = pppppppWVar51;
          goto LAB_14037025f;
        }
        if (pppppppWVar50 == (LPCWSTR ******)0xfffffffffffffffe) goto LAB_14036fd2b;
      }
      local_b0 = local_a0;
      local_49 = 1;
      FUN_140362230(&local_128,&DAT_140559ed8,4);
      if (local_128 == (LPCWSTR ******)0xffffffffffffffff) goto LAB_1403718bc;
      local_98 = local_128;
      pppppppWVar50 = (LPCWSTR ******)((longlong)local_118 + (longlong)uStack_120);
      uVar31 = 1;
      uVar17 = 0;
      local_210 = (LPCWSTR ******)uStack_120;
      pppppppWVar48 = (LPCWSTR ******)uStack_120;
      break;
    }
    pppppppWVar33 = (LPCWSTR ******)(ulonglong)UVar20;
    bVar52 = pppppppWVar33 <= pppppppWVar48;
    if (pppppppWVar48 == pppppppWVar33) {
      DVar18 = GetLastError();
      if (DVar18 != 0x7a) {
        FUN_14046c120("internal error: entered unreachable code",0x28,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c58);
        goto LAB_140372bbd;
      }
      pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 * 2);
      if ((LPCWSTR ******)0xfffffffe < pppppppWVar48) {
        pppppppWVar48 = (LPCWSTR ******)0xffffffff;
      }
    }
    else {
      pppppppWVar48 = pppppppWVar33;
      if (bVar52) {
        if (pppppppWVar33 <= pppppppWVar51) {
          FUN_140001b40(&local_128,pppppppWVar49);
          FUN_1403678a0(&local_128,local_88,local_68);
          if ((char)local_b8 == '\0') {
            FUN_140367460(&local_128,"exe",3);
          }
          pppppppWVar48 = (LPCWSTR ******)uStack_120;
          FUN_140373df0(&local_208,uStack_120,local_118);
          if (local_128 != (LPCWSTR ******)0x0) {
            pvVar26 = GetProcessHeap();
            HeapFree(pvVar26,0,pppppppWVar48);
          }
          pppppppWVar50 = local_208;
          pppppppWVar48 = pppppppWStack_200;
          pppppppWVar51 = local_1f8;
          if ((LPCWSTR ******)local_188._0_8_ != (LPCWSTR ******)0x0) goto LAB_14036fd04;
          goto LAB_14036fd1f;
        }
        FUN_14046c060(0,pppppppWVar33,pppppppWVar51,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c40);
        goto LAB_140372bbd;
      }
    }
    if (pppppppWVar48 < (LPCWSTR ******)0x201) goto LAB_14036fa5f;
    if ((ulonglong)((longlong)pppppppWVar25 - (longlong)pppppppWVar50) <
        (ulonglong)((longlong)pppppppWVar48 - (longlong)pppppppWVar50)) {
      FUN_14047e490(local_188,pppppppWVar50,(longlong)pppppppWVar48 - (longlong)pppppppWVar50,2,2);
      local_70 = (LPCWSTR ******)local_188._0_8_;
      local_58 = (LPCWSTR ******)local_188._8_8_;
    }
    pppppppWVar50 = (LPCWSTR ******)0xffffffff;
    if (local_70 < (LPCWSTR ******)0xffffffff) {
      pppppppWVar50 = local_70;
    }
    pppppppWVar48 = pppppppWVar50;
    pppppppWVar25 = local_70;
    pppppppWVar51 = pppppppWVar50;
    pppppppWVar49 = local_58;
    local_178 = pppppppWVar50;
  } while( true );
LAB_14036fdd5:
  local_70 = (LPCWSTR ******)CONCAT71(local_70._1_7_,uVar31);
  local_208 = (LPCWSTR ******)0x0;
  pppppppWStack_200 = (LPCWSTR ******)0x2;
  local_1f8 = (LPCWSTR ******)0x0;
  pppppppWVar25 = (LPCWSTR ******)0x2;
  pppppppWVar51 = (LPCWSTR ******)0x0;
  bVar52 = false;
  uVar45 = uVar17;
  local_58 = pppppppWVar49;
  do {
    while( true ) {
      if ((short)uVar17 != 0) {
        uVar45 = 0;
        uVar46 = uVar17;
        goto LAB_14036fec0;
      }
      if (pppppppWVar48 == pppppppWVar50) {
        uVar31 = 0;
        uVar17 = uVar45;
        goto LAB_14036ff60;
      }
      bVar15 = *(byte *)pppppppWVar48;
      if (-1 < (char)bVar15) break;
      uVar17 = bVar15 & 0x1f;
      uVar46 = *(byte *)((longlong)pppppppWVar48 + 1) & 0x3f;
      if (bVar15 < 0xe0) {
        pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 2);
        uVar46 = uVar17 << 6 | uVar46;
        goto LAB_14036fec0;
      }
      uVar43 = *(byte *)((longlong)pppppppWVar48 + 2) & 0x3f | uVar46 << 6;
      if (bVar15 < 0xf0) {
        pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 3);
        uVar43 = uVar43 | uVar17 << 0xc;
      }
      else {
        pbVar3 = (byte *)((longlong)pppppppWVar48 + 3);
        pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 4);
        uVar43 = *pbVar3 & 0x3f | uVar43 << 6 | (bVar15 & 7) << 0x12;
      }
      uVar46 = uVar43;
      if (uVar43 < 0x10000) goto LAB_14036fec0;
      uVar46 = (uVar43 >> 10) + 0x3fc0 | 0xd800;
      uVar17 = uVar43 & 0x3ff | 0xdc00;
      uVar45 = uVar17;
      if ((short)uVar46 != 0x22) goto LAB_14036fecd;
LAB_14036fe20:
      bVar52 = (bool)(bVar52 ^ 1);
    }
    pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 1);
    uVar46 = (uint)bVar15;
LAB_14036fec0:
    uVar17 = 0;
    if ((short)uVar46 == 0x22) goto LAB_14036fe20;
LAB_14036fecd:
    if (((uVar46 & 0xffff) == 0x3b) && (!bVar52)) break;
    if (pppppppWVar51 == local_208) {
      FUN_14047e6a0(&local_208);
      pppppppWVar25 = pppppppWStack_200;
    }
    *(short *)((longlong)pppppppWVar25 + (longlong)pppppppWVar51 * 2) = (short)uVar46;
    pppppppWVar51 = (LPCWSTR ******)((longlong)pppppppWVar51 + 1);
    local_1f8 = pppppppWVar51;
  } while( true );
  uVar31 = 1;
  uVar17 = uVar45;
LAB_14036ff60:
  if ((((ulonglong)local_70 & 1) == 0) && (pppppppWVar51 == (LPCWSTR ******)0x0)) {
    pppppppWVar25 = (LPCWSTR ******)0xffffffffffffffff;
    pppppppWVar49 = local_58;
    pppppppWVar51 = pppppppWStack_200;
  }
  else {
    FUN_140001b40(local_670,pppppppWStack_200,pppppppWVar51);
    local_78 = (LPCWSTR ******)local_670._8_8_;
    local_90 = (LPCWSTR ******)local_670._24_8_;
    pppppppWVar25 = (LPCWSTR ******)local_670._0_8_;
    pppppppWVar49 = (LPCWSTR ******)local_670._16_8_;
    pppppppWVar51 = pppppppWStack_200;
  }
  pppppppWStack_200 = pppppppWVar51;
  if (local_208 != (LPCWSTR ******)0x0) {
    pvVar26 = GetProcessHeap();
    HeapFree(pvVar26,0,pppppppWVar51);
  }
  if (pppppppWVar25 == (LPCWSTR ******)0xffffffffffffffff) {
    if (local_98 != (LPCWSTR ******)0x0) {
      pvVar26 = GetProcessHeap();
      HeapFree(pvVar26,0,local_210);
    }
LAB_1403718bc:
    local_58 = (LPCWSTR ******)&PTR_s_program_not_found_140559d20;
    goto LAB_1403718ca;
  }
  if (pppppppWVar49 == (LPCWSTR ******)0x0) {
    pppppppWVar49 = (LPCWSTR ******)0x0;
    if (pppppppWVar25 != (LPCWSTR ******)0x0) {
      pvVar26 = GetProcessHeap();
      HeapFree(pvVar26,0,local_78);
      pppppppWVar49 = (LPCWSTR ******)0x0;
    }
    goto LAB_14036fdd5;
  }
  local_670._8_8_ = local_78;
  local_670._24_8_ = local_90;
  local_670._0_8_ = pppppppWVar25;
  local_670._16_8_ = pppppppWVar49;
  FUN_1403678a0(local_670,local_88,local_68);
  if ((char)local_b8 == '\0') {
    FUN_140367460(local_670,"exe",3);
  }
  uVar10 = local_670._8_8_;
  FUN_140373df0(&local_158,local_670._8_8_,local_670._16_8_);
  if ((LPCWSTR ******)local_670._0_8_ != (LPCWSTR ******)0x0) {
    pvVar26 = GetProcessHeap();
    HeapFree(pvVar26,0,(LPVOID)uVar10);
  }
  if (local_158 == (LPCWSTR ******)0xffffffffffffffff) goto LAB_14036fdd5;
  if (local_98 != (LPCWSTR ******)0x0) {
    pvVar26 = GetProcessHeap();
    HeapFree(pvVar26,0,local_210);
  }
  goto LAB_14037025f;
LAB_140371202:
  pppppppWVar50 = local_1f8;
  uVar44 = (ushort)uVar17;
  if ((byte *)pcVar38 == (byte *)0x0) {
LAB_140371290:
    if (lVar36 == 1) goto LAB_140371382;
    lVar36 = 1;
    uVar44 = 0;
    pcVar38 = (char *)0x0;
    lVar41 = 1;
    uVar13 = 0;
    if (local_1f8 == local_208) goto LAB_1403712bb;
  }
  else {
    if (uVar44 == 0) {
      if (pcVar38 ==
          "/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/std\\src\\sys\\thread_local\\destructors\\list.rs"
         ) goto LAB_140371290;
      bVar15 = *pcVar38;
      uVar44 = (ushort)bVar15;
      if ((char)bVar15 < '\0') {
        uVar17 = bVar15 & 0x1f;
        pbVar3 = (byte *)(pcVar38 + 1);
        if (bVar15 < 0xe0) {
          pcVar38 = pcVar38 + 2;
          uVar45 = uVar17 << 6 | *pbVar3 & 0x3f;
        }
        else {
          uVar45 = (byte)pcVar38[2] & 0x3f | (*pbVar3 & 0x3f) << 6;
          if (bVar15 < 0xf0) {
            pcVar38 = pcVar38 + 3;
            uVar45 = uVar45 | uVar17 << 0xc;
          }
          else {
            pbVar3 = (byte *)(pcVar38 + 3);
            pcVar38 = pcVar38 + 4;
            uVar45 = *pbVar3 & 0x3f | uVar45 << 6 | (bVar15 & 7) << 0x12;
          }
          if (0xffff < uVar45) {
            uVar44 = (short)(uVar45 >> 10) + 0x3fc0U | 0xd800;
            uVar17 = uVar45 & 0x3ff | 0xdc00;
            goto LAB_140371216;
          }
        }
        uVar44 = (ushort)uVar45;
        uVar17 = 0;
      }
      else {
        pcVar38 = pcVar38 + 1;
        uVar17 = 0;
      }
    }
    else {
      uVar17 = 0;
    }
LAB_140371216:
    if (local_1f8 == local_208) {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = (longlong)
                     "/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/std\\src\\sys\\thread_local\\destructors\\list.rs"
                     - (longlong)pcVar38;
      lVar41 = (ulonglong)(0x5555555555555555 < SUB168(auVar7 * ZEXT816(0xaaaaaaaaaaaaaaab),0)) +
               ((ulonglong)
                ((longlong)
                 "/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/std\\src\\sys\\thread_local\\destructors\\list.rs"
                - (longlong)pcVar38) / 3 - (lVar36 + -1 + (ulonglong)((short)uVar17 == 0))) + 2;
      uVar13 = uVar44;
LAB_1403712bb:
      uVar44 = uVar13;
      FUN_14047e490(&local_208,local_1f8,lVar41,2,2);
      pppppppWVar48 = pppppppWStack_200;
    }
  }
  *(ushort *)((longlong)pppppppWVar48 + (longlong)pppppppWVar50 * 2) = uVar44;
  local_1f8 = (LPCWSTR ******)((longlong)pppppppWVar50 + 1);
  goto LAB_140371202;
LAB_140371382:
  pppppppWVar48 = pppppppWStack_200;
  if (local_208 != (LPCWSTR ******)0xffffffffffffffff) {
    local_70 = local_208;
    local_78 = pppppppWStack_200;
    local_90 = (LPCWSTR ******)local_140[5];
    local_88 = (LPCWSTR ******)local_140[6];
    local_68 = (LPCWSTR ******)CONCAT71(local_68._1_7_,*(byte *)((longlong)local_140 + 0xc9));
    pppppppWVar48 = (LPCWSTR ******)FUN_140361f10(0,0x14);
    if (pppppppWVar48 != (LPCWSTR ******)0x0) {
      *(undefined2 *)pppppppWVar48 = 99;
      local_670._0_8_ = &DAT_0000000a;
      local_670._16_8_ = (LPCWSTR ******)0x1;
      pcVar38 = "m";
      uVar17 = 0;
      local_670._8_8_ = pppppppWVar48;
      do {
        pppppppWVar50 = local_90;
        uVar10 = local_670._16_8_;
        if ((short)uVar17 == 0) {
          if (pcVar38 == "batch file arguments are invalid") goto LAB_1403715ca;
          bVar15 = *pcVar38;
          uVar17 = (uint)bVar15;
          if (-1 < (char)bVar15) {
            pcVar38 = pcVar38 + 1;
            goto LAB_1403714d0;
          }
          uVar45 = bVar15 & 0x1f;
          pbVar3 = (byte *)(pcVar38 + 1);
          if (bVar15 < 0xe0) {
            pcVar38 = pcVar38 + 2;
            uVar17 = uVar45 << 6 | *pbVar3 & 0x3f;
            goto LAB_1403714d0;
          }
          uVar17 = (byte)pcVar38[2] & 0x3f | (*pbVar3 & 0x3f) << 6;
          if (bVar15 < 0xf0) {
            pcVar38 = pcVar38 + 3;
            uVar17 = uVar17 | uVar45 << 0xc;
          }
          else {
            pbVar3 = (byte *)(pcVar38 + 3);
            pcVar38 = pcVar38 + 4;
            uVar17 = *pbVar3 & 0x3f | uVar17 << 6 | (bVar15 & 7) << 0x12;
          }
          if (uVar17 < 0x10000) goto LAB_1403714d0;
          uVar44 = (short)(uVar17 >> 10) + 0x3fc0U | 0xd800;
          uVar17 = uVar17 & 0x3ff | 0xdc00;
        }
        else {
LAB_1403714d0:
          uVar44 = (ushort)uVar17;
          uVar17 = 0;
        }
        if (local_670._16_8_ == local_670._0_8_) {
          auVar8._8_8_ = 0;
          auVar8._0_8_ = (longlong)"batch file arguments are invalid" - (longlong)pcVar38;
          FUN_14047e490(local_670,local_670._16_8_,
                        (((ulonglong)
                          ((longlong)"batch file arguments are invalid" - (longlong)pcVar38) / 3 +
                         (ulonglong)
                         (0x5555555555555555 < SUB168(auVar8 * ZEXT816(0xaaaaaaaaaaaaaaab),0))) -
                        (ulonglong)((short)uVar17 == 0)) + 2,2,2);
          pppppppWVar48 = (LPCWSTR ******)local_670._8_8_;
        }
        *(ushort *)((longlong)pppppppWVar48 + uVar10 * 2) = uVar44;
        local_670._16_8_ = uVar10 + 1;
      } while( true );
    }
    FUN_14046a627(2,0x14);
    goto LAB_140372bbd;
  }
LAB_140371584:
  *local_138 = (ulonglong)pppppppWVar48;
  goto LAB_14037158e;
LAB_1403715ca:
  local_118 = (LPCWSTR ******)local_670._16_8_;
  local_128 = (LPCWSTR ******)local_670._0_8_;
  uStack_120 = (code *)local_670._8_8_;
  if (local_670._16_8_ == local_670._0_8_) {
    FUN_14047e6a0(&local_128);
  }
  pbVar3 = (byte *)((longlong)uStack_120 + uVar10 * 2);
  pbVar3[0] = 0x22;
  pbVar3[1] = 0;
  pppppppWVar48 = (LPCWSTR ******)(uVar10 + 1);
  uVar47 = 0;
  ppuVar39 = &PTR_s_Windows_file_names_may_not_conta_14055b5d0;
  do {
    local_118 = pppppppWVar48;
    pppppppWVar25 = (LPCWSTR ******)uStack_120;
    if (((ulonglong)local_98 & 0x3fffffffffffffe0) == uVar47) {
      uVar47 = 0;
      goto LAB_140371811;
    }
  } while (((((((*(short *)((longlong)local_58 + uVar47 * 2) != 0x22) &&
               (*(short *)((longlong)local_58 + (uVar47 + 1) * 2) != 0x22)) &&
              (*(short *)((longlong)local_58 + (uVar47 + 2) * 2) != 0x22)) &&
             ((*(short *)((longlong)local_58 + (uVar47 + 3) * 2) != 0x22 &&
              (*(short *)((longlong)local_58 + (uVar47 + 4) * 2) != 0x22)))) &&
            (((*(short *)((longlong)local_58 + (uVar47 + 5) * 2) != 0x22 &&
              ((*(short *)((longlong)local_58 + (uVar47 + 6) * 2) != 0x22 &&
               (*(short *)((longlong)local_58 + (uVar47 + 7) * 2) != 0x22)))) &&
             (*(short *)((longlong)local_58 + (uVar47 + 8) * 2) != 0x22)))) &&
           (((*(short *)((longlong)local_58 + (uVar47 + 9) * 2) != 0x22 &&
             (*(short *)((longlong)local_58 + (uVar47 + 10) * 2) != 0x22)) &&
            (*(short *)((longlong)local_58 + (uVar47 + 0xb) * 2) != 0x22)))) &&
          (((((*(short *)((longlong)local_58 + (uVar47 + 0xc) * 2) != 0x22 &&
              (*(short *)((longlong)local_58 + (uVar47 + 0xd) * 2) != 0x22)) &&
             ((*(short *)((longlong)local_58 + (uVar47 + 0xe) * 2) != 0x22 &&
              ((*(short *)((longlong)local_58 + (uVar47 + 0xf) * 2) != 0x22 &&
               (*(short *)((longlong)local_58 + (uVar47 + 0x10) * 2) != 0x22)))))) &&
            ((*(short *)((longlong)local_58 + (uVar47 + 0x11) * 2) != 0x22 &&
             (((((*(short *)((longlong)local_58 + (uVar47 + 0x12) * 2) != 0x22 &&
                 (*(short *)((longlong)local_58 + (uVar47 + 0x13) * 2) != 0x22)) &&
                (*(short *)((longlong)local_58 + (uVar47 + 0x14) * 2) != 0x22)) &&
               ((*(short *)((longlong)local_58 + (uVar47 + 0x15) * 2) != 0x22 &&
                (*(short *)((longlong)local_58 + (uVar47 + 0x16) * 2) != 0x22)))) &&
              ((*(short *)((longlong)local_58 + (uVar47 + 0x17) * 2) != 0x22 &&
               ((*(short *)((longlong)local_58 + (uVar47 + 0x18) * 2) != 0x22 &&
                (*(short *)((longlong)local_58 + (uVar47 + 0x19) * 2) != 0x22)))))))))) &&
           ((*(short *)((longlong)local_58 + (uVar47 + 0x1a) * 2) != 0x22 &&
            ((((*(short *)((longlong)local_58 + (uVar47 + 0x1b) * 2) != 0x22 &&
               (*(short *)((longlong)local_58 + (uVar47 + 0x1c) * 2) != 0x22)) &&
              (*(short *)((longlong)local_58 + (uVar47 + 0x1d) * 2) != 0x22)) &&
             ((*(short *)((longlong)local_58 + (uVar47 + 0x1e) * 2) != 0x22 &&
              (lVar36 = uVar47 + 0x1f, uVar47 = uVar47 + 0x20,
              *(short *)((longlong)local_58 + lVar36 * 2) != 0x22))))))))));
  goto joined_r0x00014037279d;
LAB_140371db8:
  do {
    pppppppWVar48 = local_118;
    if (pppppppWVar50 == local_88) {
      pppppppWVar50 = local_88;
      if (local_118 == local_128) {
        pppppppWVar50 = (LPCWSTR ******)&local_128;
        FUN_14047e6a0(pppppppWVar50);
      }
      pbVar3 = (byte *)((longlong)uStack_120 + (longlong)pppppppWVar48 * 2);
      pbVar3[0] = 0x22;
      pbVar3[1] = 0;
      ppuVar39 = (undefined **)uStack_120;
      if (local_128 == (LPCWSTR ******)0xffffffffffffffff) goto LAB_1403723b0;
      local_90 = (LPCWSTR ******)
                 CONCAT44(local_90._4_4_,(int)CONCAT71((int7)((ulonglong)pppppppWVar50 >> 8),1));
      local_158 = local_128;
      pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + 1);
      local_150 = (LPCWSTR ******)uStack_120;
      goto LAB_1403707ba;
    }
    if (local_118 == local_128) {
      FUN_14047e6a0(&local_128);
    }
    local_90 = pppppppWVar50 + 5;
    pbVar3 = (byte *)((longlong)uStack_120 + (longlong)pppppppWVar48 * 2);
    pbVar3[0] = 0x20;
    pbVar3[1] = 0;
    local_118 = (LPCWSTR ******)((longlong)pppppppWVar48 + 1);
    if (*(uint *)pppppppWVar50 != 1) {
      ppppppWVar24 = pppppppWVar50[2];
      ppppppWVar35 = pppppppWVar50[3];
      ppppppWVar37 = (LPCWSTR *****)((longlong)ppppppWVar24 + (longlong)ppppppWVar35);
      ppppppWVar34 = (LPCWSTR *****)0x0;
      while (pppppppWVar25 = (LPCWSTR ******)uStack_120, ppppppWVar35 != ppppppWVar34) {
        pbVar3 = (byte *)((longlong)ppppppWVar24 + (longlong)ppppppWVar34);
        if ((*pbVar3 == 10) ||
           (ppppppWVar34 = (LPCWSTR *****)((longlong)ppppppWVar34 + 1), *pbVar3 == 0xd)) {
          ppuVar39 = &PTR_s_batch_file_arguments_are_invalid_14055b580;
          goto joined_r0x00014037279d;
        }
      }
      bVar52 = true;
      ppppppWVar34 = ppppppWVar24;
      while( true ) {
        do {
          bVar9 = !bVar52;
          bVar52 = true;
        } while (bVar9);
        if (ppppppWVar34 == ppppppWVar37) break;
        bVar15 = *(byte *)ppppppWVar34;
        uVar17 = (uint)bVar15;
        if (-1 < (char)bVar15) {
          ppppppWVar34 = (LPCWSTR *****)((longlong)ppppppWVar34 + 1);
          goto LAB_140371e6d;
        }
        uVar45 = *(byte *)((longlong)ppppppWVar34 + 1) & 0x3f;
        if (bVar15 < 0xe0) {
          ppppppWVar34 = (LPCWSTR *****)((longlong)ppppppWVar34 + 2);
          uVar17 = (uVar17 & 0x1f) << 6 | uVar45;
          goto LAB_140371e6d;
        }
        uVar45 = *(byte *)((longlong)ppppppWVar34 + 2) & 0x3f | uVar45 << 6;
        if (bVar15 < 0xf0) {
          ppppppWVar34 = (LPCWSTR *****)((longlong)ppppppWVar34 + 3);
          uVar17 = uVar45 | (uVar17 & 0x1f) << 0xc;
        }
        else {
          pbVar3 = (byte *)((longlong)ppppppWVar34 + 3);
          ppppppWVar34 = (LPCWSTR *****)((longlong)ppppppWVar34 + 4);
          uVar17 = *pbVar3 & 0x3f | uVar45 << 6 | (uVar17 & 7) << 0x12;
        }
        bVar52 = false;
        if (uVar17 < 0x10000) {
LAB_140371e6d:
          bVar52 = true;
          if (uVar17 == 0) {
            ppuVar39 = &PTR_s_nul_byte_found_in_provided_data_140559bd0;
            goto joined_r0x00014037279d;
          }
        }
      }
      puVar30 = (undefined8 *)0x0;
      if (ppppppWVar35 != (LPCWSTR *****)0x0) {
        puVar30 = (undefined8 *)
                  CONCAT71((int7)((ulonglong)ppppppWVar35 >> 8),
                           *(byte *)((longlong)ppppppWVar37 + -1) == 0x5c | (byte)local_68);
        ppppppWVar35 = ppppppWVar24;
        do {
          while( true ) {
            bVar15 = *(byte *)ppppppWVar35;
            uVar17 = (uint)bVar15;
            if ((char)bVar15 < '\0') {
              uVar45 = bVar15 & 0x1f;
              uVar17 = *(byte *)((longlong)ppppppWVar35 + 1) & 0x3f;
              if (bVar15 < 0xe0) {
                ppppppWVar35 = (LPCWSTR *****)((longlong)ppppppWVar35 + 2);
                uVar17 = uVar45 << 6 | uVar17;
              }
              else {
                uVar17 = *(byte *)((longlong)ppppppWVar35 + 2) & 0x3f | uVar17 << 6;
                if (bVar15 < 0xf0) {
                  ppppppWVar35 = (LPCWSTR *****)((longlong)ppppppWVar35 + 3);
                  uVar17 = uVar17 | uVar45 << 0xc;
                }
                else {
                  pbVar3 = (byte *)((longlong)ppppppWVar35 + 3);
                  ppppppWVar35 = (LPCWSTR *****)((longlong)ppppppWVar35 + 4);
                  uVar17 = *pbVar3 & 0x3f | uVar17 << 6 | (bVar15 & 7) << 0x12;
                }
              }
            }
            else {
              ppppppWVar35 = (LPCWSTR *****)((longlong)ppppppWVar35 + 1);
            }
            if ((uVar17 & 0x1ff800) != 0xd800) break;
LAB_140371f4a:
            if (ppppppWVar35 == ppppppWVar37) {
              if (((ulonglong)puVar30 & 1) == 0) {
                local_98 = (LPCWSTR ******)((ulonglong)local_98 & 0xffffffff00000000);
                goto LAB_1403720af;
              }
              goto LAB_14037206d;
            }
          }
          if (0x7f < uVar17) {
            if (uVar17 < 0xa0) goto LAB_14037203b;
            goto LAB_140371f4a;
          }
          bVar52 = uVar17 - 0x30 < 10;
          if (0x40 < uVar17) {
            bVar52 = uVar17 < 0x5b;
          }
          bVar9 = uVar17 < 0x7b;
          if (uVar17 < 0x61) {
            bVar9 = bVar52;
          }
          if (!bVar9) {
            if ((0x3c < uVar17 - 0x23) ||
               ((0x1200000030801d83U >> ((ulonglong)(uVar17 - 0x23) & 0x3f) & 1) == 0))
            goto LAB_14037203b;
            goto LAB_140371f4a;
          }
          if ((0x1f < uVar17) && (uVar17 != 0x7f)) goto LAB_140371f4a;
LAB_14037203b:
          puVar30 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar30 >> 8),1);
        } while (ppppppWVar35 != ppppppWVar37);
      }
LAB_14037206d:
      if (local_118 == local_128) {
        puVar30 = &local_128;
        FUN_14047e6a0(&local_128);
      }
      pbVar3 = (byte *)((longlong)uStack_120 + (longlong)((longlong)pppppppWVar48 + 1) * 2);
      pbVar3[0] = 0x22;
      pbVar3[1] = 0;
      local_118 = (LPCWSTR ******)((longlong)pppppppWVar48 + 2);
      local_98 = (LPCWSTR ******)
                 CONCAT44(local_98._4_4_,(int)CONCAT71((int7)((ulonglong)puVar30 >> 8),1));
LAB_1403720af:
      uVar17 = 0;
      uVar47 = 0;
      pppppppWVar48 = (LPCWSTR ******)uStack_120;
      do {
        uVar45 = uVar17;
        if ((short)uVar17 == 0) {
          if (ppppppWVar24 == ppppppWVar37) goto LAB_1403722cb;
          bVar15 = *(byte *)ppppppWVar24;
          uVar45 = (uint)bVar15;
          if ((char)bVar15 < '\0') {
            uVar17 = bVar15 & 0x1f;
            uVar45 = *(byte *)((longlong)ppppppWVar24 + 1) & 0x3f;
            if (bVar15 < 0xe0) {
              ppppppWVar24 = (LPCWSTR *****)((longlong)ppppppWVar24 + 2);
              uVar45 = uVar17 << 6 | uVar45;
              uVar17 = 0;
            }
            else {
              uVar46 = *(byte *)((longlong)ppppppWVar24 + 2) & 0x3f | uVar45 << 6;
              if (bVar15 < 0xf0) {
                ppppppWVar24 = (LPCWSTR *****)((longlong)ppppppWVar24 + 3);
                uVar46 = uVar46 | uVar17 << 0xc;
              }
              else {
                pbVar3 = (byte *)((longlong)ppppppWVar24 + 3);
                ppppppWVar24 = (LPCWSTR *****)((longlong)ppppppWVar24 + 4);
                uVar46 = *pbVar3 & 0x3f | uVar46 << 6 | (bVar15 & 7) << 0x12;
              }
              uVar45 = uVar46;
              if (uVar46 < 0x10000) goto LAB_1403720d5;
              uVar45 = (uVar46 >> 10) + 0x3fc0 | 0xd800;
              uVar17 = uVar46 & 0x3ff | 0xdc00;
            }
          }
          else {
            ppppppWVar24 = (LPCWSTR *****)((longlong)ppppppWVar24 + 1);
            uVar17 = 0;
          }
        }
        else {
LAB_1403720d5:
          uVar17 = 0;
        }
        uVar46 = uVar45 & 0xffff;
        if (uVar46 < 0x25) {
          if (uVar46 == 0xd) goto LAB_140372214;
          if (uVar46 == 0x22) {
            pppppppWVar50 = local_118;
            if ((ulonglong)((longlong)local_128 - (longlong)local_118) < uVar47) {
              FUN_14047e490(&local_128,local_118,uVar47,2,2);
              pppppppWVar48 = (LPCWSTR ******)uStack_120;
              goto LAB_1403721c7;
            }
            while( true ) {
              local_118 = pppppppWVar50;
              if (uVar47 == 0) break;
LAB_1403721c7:
              pbVar3 = (byte *)((longlong)pppppppWVar48 + (longlong)local_118 * 2);
              pbVar3[0] = 0x5c;
              pbVar3[1] = 0;
              uVar47 = uVar47 - 1;
              pppppppWVar50 = (LPCWSTR ******)((longlong)local_118 + 1);
            }
            if (pppppppWVar50 == local_128) {
              FUN_14047e6a0(&local_128);
              pppppppWVar48 = (LPCWSTR ******)uStack_120;
            }
            pbVar3 = (byte *)((longlong)pppppppWVar48 + (longlong)pppppppWVar50 * 2);
            pbVar3[0] = 0x22;
            pbVar3[1] = 0;
            local_118 = (LPCWSTR ******)((longlong)pppppppWVar50 + 1);
          }
LAB_14037224c:
          uVar47 = 0;
        }
        else {
          if (uVar46 == 0x25) {
LAB_140372214:
            if ((ulonglong)((longlong)local_128 - (longlong)local_118) < 7) {
              FUN_14047e490(&local_128,local_118,7,2,2);
              pppppppWVar48 = (LPCWSTR ******)uStack_120;
            }
            pbVar3 = (byte *)((longlong)pppppppWVar48 + (longlong)((longlong)local_118 + 3) * 2);
            pbVar3[0] = 100;
            pbVar3[1] = 0;
            pbVar3[2] = 0x3a;
            pbVar3[3] = 0;
            pbVar3[4] = 0x7e;
            pbVar3[5] = 0;
            pbVar3[6] = 0x2c;
            pbVar3[7] = 0;
            pbVar3 = (byte *)((longlong)pppppppWVar48 + (longlong)local_118 * 2);
            pbVar3[0] = 0x25;
            pbVar3[1] = 0;
            pbVar3[2] = 0x25;
            pbVar3[3] = 0;
            pbVar3[4] = 99;
            pbVar3[5] = 0;
            pbVar3[6] = 100;
            pbVar3[7] = 0;
            local_118 = (LPCWSTR ******)((longlong)local_118 + 7);
            goto LAB_14037224c;
          }
          if (uVar46 != 0x5c) goto LAB_14037224c;
          uVar47 = uVar47 + 1;
        }
        pppppppWVar50 = local_118;
        if (local_118 == local_128) {
          FUN_14047e6a0(&local_128);
          pppppppWVar48 = (LPCWSTR ******)uStack_120;
        }
        *(short *)((longlong)pppppppWVar48 + (longlong)pppppppWVar50 * 2) = (short)uVar45;
        local_118 = (LPCWSTR ******)((longlong)pppppppWVar50 + 1);
      } while( true );
    }
    ppuVar39 = (undefined **)FUN_1403741c0(&local_128,pppppppWVar50,(ulonglong)local_68 & 0xff);
    pppppppWVar50 = local_90;
    pppppppWVar25 = (LPCWSTR ******)uStack_120;
  } while ((LPCWSTR ******)ppuVar39 == (LPCWSTR ******)0x0);
  goto joined_r0x00014037279d;
LAB_1403722cb:
  pppppppWVar50 = local_90;
  if ((char)local_98 == '\0') goto LAB_140371db8;
  if ((ulonglong)((longlong)local_128 - (longlong)local_118) < uVar47) {
    FUN_14047e490(&local_128,local_118,uVar47,2,2);
    pppppppWVar48 = (LPCWSTR ******)uStack_120;
  }
  else {
    pppppppWVar50 = local_118;
    if (uVar47 == 0) goto LAB_140372313;
  }
  do {
    pbVar3 = (byte *)((longlong)pppppppWVar48 + (longlong)local_118 * 2);
    pbVar3[0] = 0x5c;
    pbVar3[1] = 0;
    local_118 = (LPCWSTR ******)((longlong)local_118 + 1);
    uVar47 = uVar47 - 1;
    pppppppWVar50 = local_118;
  } while (uVar47 != 0);
LAB_140372313:
  if (pppppppWVar50 == local_128) {
    local_118 = pppppppWVar50;
    FUN_14047e6a0(&local_128);
    pppppppWVar48 = (LPCWSTR ******)uStack_120;
  }
  pbVar3 = (byte *)((longlong)pppppppWVar48 + (longlong)pppppppWVar50 * 2);
  pbVar3[0] = 0x22;
  pbVar3[1] = 0;
  local_118 = (LPCWSTR ******)((longlong)pppppppWVar50 + 1);
  pppppppWVar50 = local_90;
  goto LAB_140371db8;
code_r0x000140370cdf:
  local_128 = local_68;
  local_118 = (LPCWSTR ******)((ulonglong)local_118 & 0xffffffffffff0000);
  uStack_120 = (code *)((longlong)ppppppWVar34 + (longlong)local_68);
  FUN_140362820(&local_208,&local_128);
  if (local_130 != (LPCWSTR ******)0x0) {
    pvVar26 = GetProcessHeap();
    HeapFree(pvVar26,0,local_68);
  }
  pppppppWVar48 = local_1f8;
  if (local_1f8 == local_208) {
    local_5b = 0;
    FUN_14047e6a0(&local_208);
  }
  pbVar3 = (byte *)((longlong)pppppppWStack_200 + (longlong)pppppppWVar48 * 2);
  pbVar3[0] = 0;
  pbVar3[1] = 0;
  local_1f8 = (LPCWSTR ******)((longlong)pppppppWVar48 + 1);
  goto LAB_140370a22;
  while (lVar36 = uVar47 + ((ulonglong)local_98 & 0x3fffffffffffffe0) * 2, uVar47 = uVar47 + 2,
        *(short *)((longlong)local_58 + lVar36) != 0x22) {
LAB_140371811:
    if (((uint)local_98 & 0x1f) * 2 == uVar47) {
      if (local_98 == (LPCWSTR ******)0x0) {
        pppppppWVar25 = (LPCWSTR ******)0x0;
      }
      else {
        sVar5 = *(short *)((longlong)local_58 + (longlong)((longlong)local_98 + -1) * 2);
        if (sVar5 == 0x5c) break;
        ppuVar39 = (undefined **)((longlong)local_98 + -1);
        pppppppWVar25 = (LPCWSTR ******)0x0;
        if (sVar5 == 0) {
          pppppppWVar25 = local_58;
        }
      }
      if (pppppppWVar25 == (LPCWSTR ******)0x0) {
        pppppppWVar25 = local_58;
        ppuVar39 = (undefined **)local_98;
      }
      if ((LPCWSTR ******)((longlong)local_128 - (longlong)pppppppWVar48) < ppuVar39) {
        FUN_14047e490(&local_128,pppppppWVar48,ppuVar39,2,2);
LAB_140371d50:
        pppppppWVar48 = local_118;
        pppppppWVar49 = local_128;
        FUN_140469a10((byte *)((longlong)uStack_120 + (longlong)local_118 * 2),pppppppWVar25,
                      (longlong)ppuVar39 * 2);
      }
      else {
        pppppppWVar49 = local_128;
        if ((LPCWSTR ******)ppuVar39 != (LPCWSTR ******)0x0) goto LAB_140371d50;
      }
      pppppppWVar48 = (LPCWSTR ******)((longlong)pppppppWVar48 + (longlong)ppuVar39);
      if (pppppppWVar48 == pppppppWVar49) {
        local_118 = pppppppWVar48;
        FUN_14047e6a0(&local_128);
      }
      pbVar3 = (byte *)((longlong)uStack_120 + (longlong)pppppppWVar48 * 2);
      pbVar3[0] = 0x22;
      pbVar3[1] = 0;
      local_118 = (LPCWSTR ******)((longlong)pppppppWVar48 + 1);
      local_88 = pppppppWVar50 + (longlong)local_88 * 5;
      goto LAB_140371db8;
    }
  }
joined_r0x00014037279d:
  uStack_120 = (code *)pppppppWVar25;
  if (local_128 != (LPCWSTR ******)0x0) {
    pvVar26 = GetProcessHeap();
    HeapFree(pvVar26,0,pppppppWVar25);
  }
LAB_1403723b0:
  *local_138 = (ulonglong)ppuVar39;
  local_138[2] = 2;
  if (local_70 != (LPCWSTR ******)0x0) {
    pvVar26 = GetProcessHeap();
    HeapFree(pvVar26,0,local_78);
  }
LAB_140371596:
  if (local_b8 != (LPCWSTR ******)0x0) {
    pvVar26 = GetProcessHeap();
    HeapFree(pvVar26,0,local_58);
  }
  if (((ulonglong)local_130 & 1) != 0) {
LAB_1403718ec:
    FUN_14036b6d0(&local_268);
  }
LAB_1403718f9:
  if (3 < *(uint *)local_220) {
    CloseHandle(local_220[1]);
  }
  return;
}


