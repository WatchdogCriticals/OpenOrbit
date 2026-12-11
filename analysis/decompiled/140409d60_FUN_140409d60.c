// FUN_140409d60 @ 140409d60 size=5002

/* WARNING: Type propagation algorithm not settling */

void FUN_140409d60(longlong *param_1,longlong param_2,byte *******param_3,byte *******param_4)

{
  ulonglong *puVar1;
  uint *puVar2;
  byte *****pppppbVar3;
  byte *pbVar4;
  byte *pbVar5;
  char cVar6;
  short sVar7;
  size_t _Size;
  int *piVar8;
  byte ****ppppbVar9;
  code *pcVar10;
  ushort uVar11;
  undefined8 uVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  int iVar16;
  byte *******pppppppbVar17;
  byte *******pppppppbVar18;
  byte ******ppppppbVar19;
  byte *******pppppppbVar20;
  longlong lVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong lVar24;
  undefined8 *puVar25;
  HANDLE hHeap;
  char cVar26;
  byte bVar27;
  longlong lVar28;
  byte *******pppppppbVar29;
  undefined8 uVar30;
  byte bVar31;
  byte *****pppppbVar32;
  byte *******pppppppbVar33;
  byte *******pppppppbVar34;
  int iVar35;
  byte bVar36;
  uint uVar37;
  uint uVar38;
  byte *pbVar39;
  longlong lVar40;
  bool bVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  undefined **ppuVar59;
  undefined8 local_180;
  undefined1 local_178 [2];
  undefined6 uStack_176;
  byte *******pppppppbStack_170;
  byte *******local_168;
  undefined8 uStack_160;
  byte *******local_158;
  ulonglong uStack_150;
  ulonglong local_148;
  undefined8 local_138;
  byte *******pppppppbStack_130;
  byte *******local_128;
  byte *****pppppbStack_120;
  byte *******local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  byte *******local_100;
  byte *******local_f8;
  byte *******local_f0;
  undefined8 uStack_e8;
  byte *******local_e0;
  int local_d8;
  uint uStack_d4;
  byte *******local_d0;
  byte *******local_c8;
  byte *******local_c0;
  byte *******local_b8;
  byte *******local_b0;
  longlong local_a8;
  byte *******local_a0;
  longlong local_98;
  undefined8 *puStack_90;
  longlong local_88;
  int local_80 [2];
  undefined8 local_78;
  undefined8 local_70;
  
  pppppppbVar20 = *(byte ********)(param_2 + 0x10);
  _Size = *(size_t *)(param_2 + 0x28);
  if ((byte *******)((longlong)pppppppbVar20 + _Size) == (byte *******)0x0) {
LAB_140409e1c:
    cVar6 = *(char *)(param_2 + 0x30);
    cVar26 = '\x02';
    if ('\x05' < cVar6) {
      cVar26 = cVar6 + -6;
    }
    if (cVar26 == '\0') {
      if (*(char *)(param_2 + 0x58) == '\0') {
        lVar21 = -1;
        if ((param_4 == *(byte ********)(param_2 + 0x48)) &&
           (iVar16 = memcmp(param_3,*(void **)(param_2 + 0x40),(size_t)param_4), iVar16 == 0)) {
          param_1[1] = 8;
          param_1[2] = 0;
          lVar21 = 0;
        }
        *param_1 = lVar21;
        return;
      }
      FUN_140001e30(&local_138,param_3,param_4);
      FUN_140001e30(&local_100,*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x48));
      lVar21 = -1;
      if ((local_128 == local_f0) &&
         (iVar16 = memcmp(pppppppbStack_130,local_f8,(size_t)local_128), iVar16 == 0)) {
        param_1[1] = 8;
        param_1[2] = 0;
        lVar21 = 0;
      }
      *param_1 = lVar21;
      FUN_1400011d8(local_100,local_f8,1,1);
      FUN_1400011d8(local_138,pppppppbStack_130,1,1);
      return;
    }
    if (cVar26 != '\x01') {
      if (cVar6 != -1) goto LAB_140409f5d;
      lVar21 = *(longlong *)(param_2 + 0x38);
      pppppppbVar20 = *(byte ********)(param_2 + 0x40);
      local_138 = (byte *******)((ulonglong)local_138 & 0xffffffff00000000);
      pppppbStack_120 = (byte *****)0x0;
      uStack_110 = uStack_110 & 0xffffffffffffff00;
      pppppppbStack_130 = param_3;
      local_128 = param_4;
      local_118 = param_4;
      puVar25 = (undefined8 *)
                (**(code **)(*(longlong *)(lVar21 + 0x18) + 0x28))
                          ((*(longlong *)(*(longlong *)(lVar21 + 0x18) + 0x10) - 1U &
                           0xfffffffffffffff0) + *(longlong *)(lVar21 + 0x10) + 0x10);
      pppppppbVar33 = (byte *******)*puVar25;
      LOCK();
      ppppppbVar19 = *pppppppbVar33;
      *pppppppbVar33 = (byte ******)((longlong)*pppppppbVar33 + 1);
      UNLOCK();
      if (*pppppppbVar33 == (byte ******)0x0 ||
          SCARRY8((longlong)ppppppbVar19,1) != (longlong)*pppppppbVar33 < 0) {
LAB_14040b07d:
                    /* WARNING: Does not return */
        pcVar10 = (code *)invalidInstructionException();
        (*pcVar10)();
      }
      ppppppbVar19 = pppppppbVar33[4];
      if (((ppppppbVar19 == (byte ******)0x0) ||
          (pppppppbVar33[3] + (longlong)ppppppbVar19 == (byte ******)0x8)) ||
         (pppppppbVar29 =
               (byte *******)
               (ulonglong)*(uint *)((longlong)pppppppbVar33[3] + (longlong)ppppppbVar19 * 8 + -4),
         pppppppbVar29 == (byte *******)0x0)) {
        pppppppbVar34 = (byte *******)0x0;
        local_100 = (byte *******)0x0;
        local_f8 = (byte *******)&DAT_00000008;
      }
      else {
        uVar22 = (longlong)pppppppbVar29 * 8;
        pppppppbVar17 = (byte *******)FUN_140361f10(0,uVar22);
        if (pppppppbVar17 == (byte *******)0x0) {
          uVar30 = 8;
          goto LAB_14040a673;
        }
        pppppppbVar18 = pppppppbVar17;
        pppppppbVar34 = (byte *******)0x1;
        if ((byte *******)0x1 < pppppppbVar29) {
          pbVar39 = (byte *)((longlong)pppppppbVar29 + -1);
          do {
            *pppppppbVar18 = (byte ******)0x0;
            pppppppbVar18 = pppppppbVar18 + 1;
            pbVar39 = pbVar39 + -1;
          } while (pbVar39 != (byte *)0x0);
          pppppppbVar34 = pppppppbVar29;
        }
        *pppppppbVar18 = (byte ******)0x0;
        local_100 = pppppppbVar29;
        local_f8 = pppppppbVar17;
      }
      pppppppbVar17 = local_f8;
      pppppppbVar29 = DAT_1405c9680;
      local_f0 = (byte *******)0x0;
      _local_178 = local_100;
      pppppppbStack_170 = local_f8;
      uStack_160 = (byte *****)((ulonglong)uStack_160 & 0xffffffff00000000);
      local_168 = pppppppbVar34;
      local_158 = pppppppbVar33;
      if ((*(char *)(*(longlong *)(lVar21 + 0x20) + 0x9a) == '\x02') ||
         ((piVar8 = *(int **)(*(longlong *)(lVar21 + 0x20) + 0xb8), *piVar8 == 1 &&
          ((param_4 < *(byte ********)(piVar8 + 2) ||
           ((((*(byte *)(piVar8 + 0xf) & 1) != 0 && ((*(byte *)(piVar8 + 0x10) & 2) != 0)) &&
            ((piVar8[4] == 1 && (*(byte ********)(piVar8 + 6) < param_4))))))))))
      goto LAB_14040a2b1;
      lVar24 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      puVar1 = (ulonglong *)(lVar24 + 0x98);
      if (*(char *)(lVar24 + 0xa0) == '\x01') {
        pppppppbVar29 = (byte *******)*puVar1;
      }
      else {
        LOCK();
        UNLOCK();
        pppppppbVar33 = (byte *******)((longlong)DAT_1405c9680 + 1);
        if (DAT_1405c9680 == (byte *******)0x0) goto LAB_14040b0af;
        *puVar1 = (ulonglong)DAT_1405c9680;
        DAT_1405c9680 = pppppppbVar33;
        *(undefined1 *)(lVar24 + 0xa0) = 1;
      }
      if (pppppppbVar29 == (byte *******)pppppppbVar20[5]) {
        pppppppbVar20[5] = (byte ******)0x1;
        lVar40 = *(longlong *)(lVar21 + 0x18);
        lVar28 = *(longlong *)(lVar21 + 0x10) +
                 (*(longlong *)(lVar40 + 0x10) - 1U & 0xfffffffffffffff0) + 0x10;
LAB_14040a1b4:
        ppppppbVar19 = (byte ******)(pppppppbVar20 + 6);
        iVar16 = (**(code **)(lVar40 + 0x68))
                           (lVar28,ppppppbVar19,&local_138,pppppppbVar17,pppppppbVar34);
        local_100 = pppppppbVar29;
        if (pppppppbVar29 == (byte *******)0x2) {
          FUN_14046bfdf(1,&DAT_14056a788,&local_100,0,pppppppbVar34,&DAT_140571ef0);
                    /* WARNING: Does not return */
          pcVar10 = (code *)invalidInstructionException();
          (*pcVar10)();
        }
        uVar38 = (uint)ppppppbVar19;
        pppppppbVar20[5] = (byte ******)pppppppbVar29;
      }
      else {
        FUN_140489439(&local_100,pppppppbVar20,pppppppbVar29);
        pppppppbVar20 = local_f0;
        pppppppbVar29 = local_f8;
        lVar40 = *(longlong *)(lVar21 + 0x18);
        lVar28 = *(longlong *)(lVar21 + 0x10) +
                 (*(longlong *)(lVar40 + 0x10) - 1U & 0xfffffffffffffff0) + 0x10;
        if (local_100 == (byte *******)0x1) goto LAB_14040a1b4;
        pppppppbVar33 = local_f8;
        iVar16 = (**(code **)(lVar40 + 0x68))
                           (lVar28,local_f8,&local_138,pppppppbVar17,pppppppbVar34);
        uVar38 = (uint)pppppppbVar33;
        if (((ulonglong)uStack_e8 & 1) == 0) {
          if (*(char *)(lVar24 + 0xa0) == '\0') {
            LOCK();
            UNLOCK();
            pppppppbVar33 = (byte *******)((longlong)DAT_1405c9680 + 1);
            if (DAT_1405c9680 == (byte *******)0x0) {
LAB_14040b0af:
              DAT_1405c9680 = pppppppbVar33;
              FUN_14046bfb0("regex: thread ID allocation space exhausted",0x57,&DAT_140572010);
                    /* WARNING: Does not return */
              pcVar10 = (code *)invalidInstructionException();
              (*pcVar10)();
            }
            *puVar1 = (ulonglong)DAT_1405c9680;
            DAT_1405c9680 = pppppppbVar33;
            *(undefined1 *)(lVar24 + 0xa0) = 1;
          }
          if (pppppppbVar20[2] == (byte ******)0x0) {
            FUN_14046c3e0(&DAT_140571ec0);
                    /* WARNING: Does not return */
            pcVar10 = (code *)invalidInstructionException();
            (*pcVar10)();
          }
          pppppppbVar33 = (byte *******)(*puVar1 % (ulonglong)pppppppbVar20[2]);
          iVar35 = 10;
          local_180 = pppppppbVar33;
          do {
            if (pppppppbVar20[2] <= local_180) {
              FUN_14046c139(local_180,pppppppbVar20[2],&DAT_140571ed8);
                    /* WARNING: Does not return */
              pcVar10 = (code *)invalidInstructionException();
              (*pcVar10)();
            }
            pppppbVar32 = (byte *****)pppppppbVar20[1];
            pppppbVar3 = pppppbVar32 + (longlong)pppppppbVar33 * 8;
            LOCK();
            bVar41 = *(char *)pppppbVar3 == '\0';
            if (bVar41) {
              *(char *)pppppbVar3 = '\x01';
            }
            UNLOCK();
            if (bVar41) {
              if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
                uVar37 = 0;
              }
              else {
                uVar37 = FUN_14047e470();
                uVar37 = uVar37 ^ 1;
              }
              pppppbVar32 = pppppbVar32 + (longlong)pppppppbVar33 * 8;
              if (*(char *)((longlong)pppppbVar32 + 1) == '\0') {
                ppppbVar9 = pppppbVar32[3];
                if (ppppbVar9 == pppppbVar32[1]) {
                  FUN_14040b0ea(pppppbVar32 + 1);
                }
                pppppbVar32[2][(longlong)ppppbVar9] = (byte ***)pppppppbVar29;
                pppppbVar32[3] = (byte ****)((longlong)ppppbVar9 + 1);
                FUN_1400246e3(pppppbVar32,uVar37);
                goto LAB_14040a1e6;
              }
              FUN_1400246e3(pppppbVar32,uVar37);
            }
            iVar35 = iVar35 + -1;
          } while (iVar35 != 0);
        }
        FUN_140409bf8(pppppppbVar29);
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,pppppppbVar29);
      }
LAB_14040a1e6:
      uStack_160 = (byte *****)CONCAT44(uVar38,iVar16);
      if (iVar16 == 0) {
LAB_14040a2b1:
        FUN_140409d2c(local_178);
        *param_1 = -1;
        return;
      }
      lVar21 = *(longlong *)(*(longlong *)(lVar21 + 0x20) + 0xb8);
      pppppppbVar20 = (byte *******)(*(longlong *)(lVar21 + 0x28) + 1);
      local_f8 = (byte *******)0xffffffffffffffff;
      if (pppppppbVar20 != (byte *******)0x0) {
        local_f8 = pppppppbVar20;
      }
      local_100 = *(byte ********)(lVar21 + 0x20);
      local_d0 = local_158;
      local_e0 = local_168;
      local_f0 = _local_178;
      uStack_e8 = pppppppbStack_170;
      pppppppbVar20 = (byte *******)&DAT_00000008;
      uStack_160 = (byte *****)0x8;
      if (iVar16 == 1) {
        ppppppbVar19 = (byte ******)(ulonglong)uVar38;
        if (ppppppbVar19 < local_158[10]) {
          uStack_160 = local_158[9][(longlong)ppppppbVar19 * 3 + 1];
          pppppppbVar20 =
               (byte *******)
               (uStack_160 + (longlong)local_158[9][(longlong)ppppppbVar19 * 3 + 2] * 2);
        }
        else {
          uStack_160 = (byte *****)0x0;
          pppppppbVar20 = local_158;
        }
        if (uStack_160 == (byte *****)0x0) {
          uStack_160 = (byte *****)0x8;
          pppppppbVar20 = (byte *******)&DAT_00000008;
        }
      }
      uStack_150 = 0;
      local_148 = 1;
      _local_178 = param_3;
      pppppppbStack_170 = param_4;
      local_168 = (byte *******)&local_f0;
      local_158 = pppppppbVar20;
      local_d8 = iVar16;
      uStack_d4 = uVar38;
      local_c8 = param_3;
      local_c0 = param_4;
      FUN_14040b120();
      pppppppbVar33 = local_128;
      pppppppbVar20 = pppppppbStack_130;
      if ((uint)local_138 == 1) {
        uVar22 = (ulonglong)((longlong)local_158 - (longlong)uStack_160) >> 4;
        uVar30 = 0;
        uVar23 = uVar22 - local_148;
        if (uVar22 < local_148) {
          uVar23 = 0;
        }
        uVar22 = 3;
        if (3 < uVar23) {
          uVar22 = uVar23;
        }
        lVar21 = uVar22 + 1;
        uVar22 = lVar21 * 0x10;
        if (0x7ffffffffffffff8 < uVar22 || uVar23 == 0xfffffffffffffff) {
LAB_14040a673:
          FUN_14046a627(uVar30,uVar22);
                    /* WARNING: Does not return */
          pcVar10 = (code *)invalidInstructionException();
          (*pcVar10)();
        }
        if (uVar22 == 0) {
          puVar25 = (undefined8 *)&DAT_00000008;
          lVar21 = 0;
        }
        else {
          puVar25 = (undefined8 *)FUN_140361f10(0,uVar22);
          if (puVar25 == (undefined8 *)0x0) {
            uVar30 = 8;
            goto LAB_14040a673;
          }
        }
        *puVar25 = pppppppbVar20;
        puVar25[1] = pppppppbVar33;
        local_88 = 1;
        local_108 = local_148;
        local_118 = local_158;
        uStack_110 = uStack_150;
        local_128 = local_168;
        pppppbStack_120 = uStack_160;
        local_138 = _local_178;
        pppppppbStack_130 = pppppppbStack_170;
        lVar24 = 0x18;
        local_98 = lVar21;
        puStack_90 = puVar25;
        while( true ) {
          lVar21 = local_88;
          FUN_14040b120(local_80,&local_138);
          uVar12 = local_70;
          uVar30 = local_78;
          if (local_80[0] != 1) break;
          if (lVar21 == local_98) {
            uVar22 = (ulonglong)((longlong)local_118 - (longlong)pppppbStack_120) >> 4;
            lVar40 = uVar22 - local_108;
            if (uVar22 < local_108) {
              lVar40 = 0;
            }
            FUN_14046a5ff(&local_98,lVar21,lVar40 + 1,8,0x10);
            puVar25 = puStack_90;
          }
          *(undefined8 *)((longlong)puVar25 + lVar24 + -8) = uVar30;
          *(undefined8 *)((longlong)puVar25 + lVar24) = uVar12;
          local_88 = lVar21 + 1;
          lVar24 = lVar24 + 0x10;
        }
        param_1[2] = local_88;
        *param_1 = local_98;
        param_1[1] = (longlong)puStack_90;
      }
      else {
        *param_1 = 0;
        param_1[1] = 8;
        param_1[2] = 0;
      }
      FUN_140409d2c(&local_f0);
      return;
    }
    if ((param_4 == (byte *******)0x0) && (*(char *)(param_2 + 0x38) == '\0')) goto LAB_140409f5d;
    uVar38 = *(uint *)(param_2 + 0x34);
    if (uVar38 != 0xffffffff) {
      if (*(char *)(param_2 + 0x58) == '\0') {
        bVar15 = (byte)uVar38;
        if (uVar38 < 0x80) {
          if (&DAT_0000000f < param_4) {
            uVar22 = FUN_140017b30(uVar38,param_3,param_4);
            goto joined_r0x00014040ab1a;
          }
          if (param_4 != (byte *******)0x0) {
            pppppppbVar20 = (byte *******)0x0;
            do {
              if (*(byte *)((longlong)param_3 + (longlong)pppppppbVar20) == bVar15)
              goto LAB_140409f5d;
              pppppppbVar20 = (byte *******)((longlong)pppppppbVar20 + 1);
            } while (param_4 != pppppppbVar20);
          }
        }
        else {
          uVar22 = (ulonglong)_local_178 >> 0x20;
          _local_178 = (byte *******)((ulonglong)_local_178 & 0xffffffff00000000);
          bVar13 = bVar15 & 0x3f | 0x80;
          bVar31 = (byte)(uVar38 >> 6);
          if (uVar38 < 0x800) {
            bVar27 = bVar31 | 0xc0;
            _local_178 = (byte *******)
                         (CONCAT62(uStack_176,CONCAT11(bVar15,bVar31)) & 0xffffffffffff3fff | 0x80c0
                         );
            pppppppbVar20 = (byte *******)0x2;
            if (param_4 < (byte *******)0x3) goto LAB_14040a863;
            pppppppbVar29 = (byte *******)0x1;
            pppppppbVar33 = (byte *******)0x1;
            if (&DAT_00000010 < param_4) goto LAB_14040a72f;
          }
          else {
            bVar31 = bVar31 & 0x3f | 0x80;
            bVar27 = (byte)(uVar38 >> 0xc);
            if (uVar38 < 0x10000) {
              bVar27 = bVar27 | 0xe0;
              pppppppbVar20 = (byte *******)0x3;
              bVar36 = bVar31;
            }
            else {
              bVar36 = bVar27 & 0x3f | 0x80;
              bVar27 = (byte)(uVar38 >> 0x12) | 0xf0;
              _local_178 = (byte *******)
                           ((ulonglong)(CONCAT41((int)uVar22,bVar15) & 0xffffffff3f | 0x80) << 0x18)
              ;
              pppppppbVar20 = (byte *******)&DAT_00000004;
              bVar13 = bVar31;
            }
            uVar22 = (ulonglong)_local_178;
            uStack_176._1_5_ = SUB85(uVar22,3);
            _local_178 = CONCAT12(bVar13,CONCAT11(bVar36,bVar27));
            if (param_4 <= pppppppbVar20) {
LAB_14040a863:
              if (pppppppbVar20 == param_4) {
                iVar16 = memcmp(local_178,param_3,(size_t)param_4);
                uVar22 = (ulonglong)(iVar16 == 0);
                goto joined_r0x00014040ab1a;
              }
              goto LAB_14040ab20;
            }
            pppppppbVar33 = (byte *******)((longlong)pppppppbVar20 + -1);
            pppppppbVar29 = pppppppbVar20;
            do {
              if (pppppppbVar29 == (byte *******)0x0) {
                FUN_140016860(&local_100,param_3,param_4,local_178,pppppppbVar20);
                if (local_100 != (byte *******)0x2) {
                  if ((int)local_100 != 1) {
                    if (uStack_e8._2_1_ != '\0') goto LAB_14040ae70;
                    uVar22 = (ulonglong)uStack_e8 & 0xff;
                    pppppppbVar20 = local_f8;
                    goto LAB_14040aca3;
                  }
                  if (local_b0 <= local_f8) goto LAB_14040ae70;
                  if ((ulonglong)((longlong)local_b0 - (longlong)local_f8) < 0x10) {
                    uVar22 = 0;
                    goto LAB_14040a912;
                  }
                  uVar22 = FUN_140017b30();
                  if ((uVar22 & 1) != 0) goto LAB_14040ae68;
                  goto LAB_14040ae70;
                }
                if (local_c8 != (byte *******)0xffffffffffffffff) {
                  pbVar39 = (byte *)CONCAT44(uStack_d4,local_d8);
                  pppppppbVar20 = (byte *******)((longlong)local_a0 + (longlong)(pbVar39 + -1));
                  if (local_b0 <= pppppppbVar20) goto LAB_14040ae70;
                  local_180 = uStack_e8;
                  goto LAB_14040abd6;
                }
                pbVar39 = (byte *)CONCAT44(uStack_d4,local_d8);
                pppppppbVar20 = (byte *******)((longlong)local_a0 + (longlong)(pbVar39 + -1));
                if (local_b0 <= pppppppbVar20) goto LAB_14040ae70;
                pppppppbVar29 = local_a0;
                if (local_a0 < local_f8) {
                  pppppppbVar29 = local_f8;
                }
                goto LAB_14040adc3;
              }
              bVar13 = *(byte *)((longlong)pppppppbVar29 + (longlong)&local_180 + 7);
              pppppppbVar29 = (byte *******)((longlong)pppppppbVar29 + -1);
            } while (bVar13 == bVar27);
            if ((byte *******)((longlong)pppppppbVar20 + 0xf) <= param_4) {
LAB_14040a72f:
              auVar42 = pshuflw(ZEXT216(CONCAT11(bVar27,bVar27)),ZEXT216(CONCAT11(bVar27,bVar27)),0)
              ;
              bVar15 = auVar42[0];
              bVar31 = auVar42[1];
              bVar27 = auVar42[2];
              bVar36 = auVar42[3];
              bVar48 = auVar42[4];
              bVar49 = auVar42[5];
              bVar50 = auVar42[6];
              bVar51 = auVar42[7];
              auVar42 = pshuflw(ZEXT216(CONCAT11(bVar13,bVar13)),ZEXT216(CONCAT11(bVar13,bVar13)),0)
              ;
              bVar13 = auVar42[0];
              bVar52 = auVar42[1];
              bVar53 = auVar42[2];
              bVar54 = auVar42[3];
              bVar55 = auVar42[4];
              bVar56 = auVar42[5];
              bVar57 = auVar42[6];
              bVar58 = auVar42[7];
              local_f0 = (byte *******)(local_178 + 1);
              pppppppbVar34 = (byte *******)((longlong)pppppppbVar20 + 0x3f);
              local_f8 = param_4;
              local_100 = param_3;
              uStack_e8 = pppppppbVar33;
              if (pppppppbVar34 < param_4) {
                pbVar39 = (byte *)((longlong)param_3 + (longlong)pppppppbVar29);
                lVar21 = 0;
                pppppppbVar17 = param_3;
                local_180 = pppppppbVar20;
                do {
                  local_138 = (byte *******)0x0;
                  lVar24 = 0;
                  do {
                    pppppppbVar20 = pppppppbVar17 + lVar24;
                    pbVar4 = pbVar39 + lVar24 * 8;
                    auVar42[0] = -(*(byte *)pppppppbVar20 == bVar15);
                    auVar42[1] = -(*(byte *)((longlong)pppppppbVar20 + 1) == bVar31);
                    auVar42[2] = -(*(byte *)((longlong)pppppppbVar20 + 2) == bVar27);
                    auVar42[3] = -(*(byte *)((longlong)pppppppbVar20 + 3) == bVar36);
                    auVar42[4] = -(*(byte *)((longlong)pppppppbVar20 + 4) == bVar48);
                    auVar42[5] = -(*(byte *)((longlong)pppppppbVar20 + 5) == bVar49);
                    auVar42[6] = -(*(byte *)((longlong)pppppppbVar20 + 6) == bVar50);
                    auVar42[7] = -(*(byte *)((longlong)pppppppbVar20 + 7) == bVar51);
                    auVar42[8] = -(*(byte *)(pppppppbVar20 + 1) == bVar15);
                    auVar42[9] = -(*(byte *)((longlong)pppppppbVar20 + 9) == bVar31);
                    auVar42[10] = -(*(byte *)((longlong)pppppppbVar20 + 10) == bVar27);
                    auVar42[0xb] = -(*(byte *)((longlong)pppppppbVar20 + 0xb) == bVar36);
                    auVar42[0xc] = -(*(byte *)((longlong)pppppppbVar20 + 0xc) == bVar48);
                    auVar42[0xd] = -(*(byte *)((longlong)pppppppbVar20 + 0xd) == bVar49);
                    auVar42[0xe] = -(*(byte *)((longlong)pppppppbVar20 + 0xe) == bVar50);
                    auVar42[0xf] = -(*(byte *)((longlong)pppppppbVar20 + 0xf) == bVar51);
                    auVar45[0] = -(*pbVar4 == bVar13);
                    auVar45[1] = -(pbVar4[1] == bVar52);
                    auVar45[2] = -(pbVar4[2] == bVar53);
                    auVar45[3] = -(pbVar4[3] == bVar54);
                    auVar45[4] = -(pbVar4[4] == bVar55);
                    auVar45[5] = -(pbVar4[5] == bVar56);
                    auVar45[6] = -(pbVar4[6] == bVar57);
                    auVar45[7] = -(pbVar4[7] == bVar58);
                    auVar45[8] = -(pbVar4[8] == bVar13);
                    auVar45[9] = -(pbVar4[9] == bVar52);
                    auVar45[10] = -(pbVar4[10] == bVar53);
                    auVar45[0xb] = -(pbVar4[0xb] == bVar54);
                    auVar45[0xc] = -(pbVar4[0xc] == bVar55);
                    auVar45[0xd] = -(pbVar4[0xd] == bVar56);
                    auVar45[0xe] = -(pbVar4[0xe] == bVar57);
                    auVar45[0xf] = -(pbVar4[0xf] == bVar58);
                    auVar45 = auVar45 & auVar42;
                    *(ushort *)((longlong)&local_138 + lVar24) =
                         (ushort)(SUB161(auVar45 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar45 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar45 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar45 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar45 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar45 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar45 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar45 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar45 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar45 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar45 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar45 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar45 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar45 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar45 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar45[0xf] >> 7) << 0xf;
                    lVar24 = lVar24 + 2;
                  } while (lVar24 != 8);
                  lVar40 = 0;
                  uVar22 = 0;
                  lVar24 = lVar21;
                  do {
                    sVar7 = *(short *)((longlong)&local_138 + lVar40 * 2);
                    if (sVar7 != 0) {
                      bVar14 = FUN_14046be2a(&local_100,lVar24,sVar7,uVar22);
                      uVar22 = (ulonglong)(byte)((byte)uVar22 | bVar14);
                    }
                    lVar40 = lVar40 + 1;
                    lVar24 = lVar24 + 0x10;
                  } while (lVar40 != 4);
                  lVar24 = lVar21 + 0x40;
                  lVar21 = lVar21 + 0x40;
                  pppppppbVar20 = local_180;
                  if (param_4 <= (byte *******)((longlong)pppppppbVar34 + lVar24)) break;
                  pbVar39 = pbVar39 + 0x40;
                  pppppppbVar17 = pppppppbVar17 + 8;
                } while ((uVar22 & 1) == 0);
              }
              else {
                lVar21 = 0;
                uVar22 = 0;
              }
              if (((byte *******)((longlong)pppppppbVar20 + lVar21 + 0xf) < param_4) &&
                 ((uVar22 & 1) == 0)) {
                do {
                  pbVar39 = (byte *)((longlong)param_3 + lVar21);
                  pbVar4 = (byte *)((longlong)param_3 + (longlong)pppppppbVar29) + lVar21;
                  auVar43[0] = -(*pbVar39 == bVar15);
                  auVar43[1] = -(pbVar39[1] == bVar31);
                  auVar43[2] = -(pbVar39[2] == bVar27);
                  auVar43[3] = -(pbVar39[3] == bVar36);
                  auVar43[4] = -(pbVar39[4] == bVar48);
                  auVar43[5] = -(pbVar39[5] == bVar49);
                  auVar43[6] = -(pbVar39[6] == bVar50);
                  auVar43[7] = -(pbVar39[7] == bVar51);
                  auVar43[8] = -(pbVar39[8] == bVar15);
                  auVar43[9] = -(pbVar39[9] == bVar31);
                  auVar43[10] = -(pbVar39[10] == bVar27);
                  auVar43[0xb] = -(pbVar39[0xb] == bVar36);
                  auVar43[0xc] = -(pbVar39[0xc] == bVar48);
                  auVar43[0xd] = -(pbVar39[0xd] == bVar49);
                  auVar43[0xe] = -(pbVar39[0xe] == bVar50);
                  auVar43[0xf] = -(pbVar39[0xf] == bVar51);
                  auVar46[0] = -(*pbVar4 == bVar13);
                  auVar46[1] = -(pbVar4[1] == bVar52);
                  auVar46[2] = -(pbVar4[2] == bVar53);
                  auVar46[3] = -(pbVar4[3] == bVar54);
                  auVar46[4] = -(pbVar4[4] == bVar55);
                  auVar46[5] = -(pbVar4[5] == bVar56);
                  auVar46[6] = -(pbVar4[6] == bVar57);
                  auVar46[7] = -(pbVar4[7] == bVar58);
                  auVar46[8] = -(pbVar4[8] == bVar13);
                  auVar46[9] = -(pbVar4[9] == bVar52);
                  auVar46[10] = -(pbVar4[10] == bVar53);
                  auVar46[0xb] = -(pbVar4[0xb] == bVar54);
                  auVar46[0xc] = -(pbVar4[0xc] == bVar55);
                  auVar46[0xd] = -(pbVar4[0xd] == bVar56);
                  auVar46[0xe] = -(pbVar4[0xe] == bVar57);
                  auVar46[0xf] = -(pbVar4[0xf] == bVar58);
                  auVar46 = auVar46 & auVar43;
                  uVar11 = (ushort)(SUB161(auVar46 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar46 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar46 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar46 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar46 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar46 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar46 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar46 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar46 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar46 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar46 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar46 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar46 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar46 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar46 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar46[0xf] >> 7) << 0xf;
                  if (uVar11 == 0) {
                    uVar22 = 0;
                  }
                  else {
                    uVar38 = FUN_14046be2a(&local_100,lVar21,uVar11,0);
                    uVar22 = (ulonglong)uVar38;
                  }
                } while (((byte *******)((longlong)pppppppbVar20 + lVar21 + 0x1f) < param_4) &&
                        (lVar21 = lVar21 + 0x10, (char)uVar22 == '\0'));
              }
              pbVar4 = (byte *)((longlong)param_3 +
                               (longlong)((longlong)param_4 + (-0x10 - (longlong)pppppppbVar33)));
              pbVar39 = (byte *)((longlong)pppppppbVar29 +
                                (longlong)
                                ((longlong)param_3 +
                                (longlong)((longlong)param_4 + (-0x10 - (longlong)pppppppbVar33))));
              auVar44[0] = -(*pbVar4 == bVar15);
              auVar44[1] = -(pbVar4[1] == bVar31);
              auVar44[2] = -(pbVar4[2] == bVar27);
              auVar44[3] = -(pbVar4[3] == bVar36);
              auVar44[4] = -(pbVar4[4] == bVar48);
              auVar44[5] = -(pbVar4[5] == bVar49);
              auVar44[6] = -(pbVar4[6] == bVar50);
              auVar44[7] = -(pbVar4[7] == bVar51);
              auVar44[8] = -(pbVar4[8] == bVar15);
              auVar44[9] = -(pbVar4[9] == bVar31);
              auVar44[10] = -(pbVar4[10] == bVar27);
              auVar44[0xb] = -(pbVar4[0xb] == bVar36);
              auVar44[0xc] = -(pbVar4[0xc] == bVar48);
              auVar44[0xd] = -(pbVar4[0xd] == bVar49);
              auVar44[0xe] = -(pbVar4[0xe] == bVar50);
              auVar44[0xf] = -(pbVar4[0xf] == bVar51);
              auVar47[0] = -(*pbVar39 == bVar13);
              auVar47[1] = -(pbVar39[1] == bVar52);
              auVar47[2] = -(pbVar39[2] == bVar53);
              auVar47[3] = -(pbVar39[3] == bVar54);
              auVar47[4] = -(pbVar39[4] == bVar55);
              auVar47[5] = -(pbVar39[5] == bVar56);
              auVar47[6] = -(pbVar39[6] == bVar57);
              auVar47[7] = -(pbVar39[7] == bVar58);
              auVar47[8] = -(pbVar39[8] == bVar13);
              auVar47[9] = -(pbVar39[9] == bVar52);
              auVar47[10] = -(pbVar39[10] == bVar53);
              auVar47[0xb] = -(pbVar39[0xb] == bVar54);
              auVar47[0xc] = -(pbVar39[0xc] == bVar55);
              auVar47[0xd] = -(pbVar39[0xd] == bVar56);
              auVar47[0xe] = -(pbVar39[0xe] == bVar57);
              auVar47[0xf] = -(pbVar39[0xf] == bVar58);
              auVar47 = auVar47 & auVar44;
              uVar11 = (ushort)(SUB161(auVar47 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar47[0xf] >> 7) << 0xf;
              if (uVar11 != 0) {
                bVar15 = FUN_14046be2a(&local_100,
                                       (byte *)((longlong)param_4 +
                                               (-0x10 - (longlong)pppppppbVar33)),uVar11,
                                       uVar22 & 0xffffffffffffff01);
                uVar22 = (ulonglong)(byte)((byte)uVar22 | bVar15);
              }
              goto joined_r0x00014040ab1a;
            }
          }
          pppppppbVar33 = param_4;
          pppppppbVar29 = param_3;
          do {
            iVar16 = memcmp(pppppppbVar29,local_178,(size_t)pppppppbVar20);
            if (iVar16 == 0) goto LAB_140409f5d;
            pppppppbVar29 = (byte *******)((longlong)pppppppbVar29 + 1);
            pppppppbVar33 = (byte *******)((longlong)pppppppbVar33 + -1);
          } while (pppppppbVar20 <= pppppppbVar33);
        }
      }
      else {
        FUN_140001e30(&local_100,param_3,param_4);
        pppppppbVar33 = local_f0;
        pppppppbVar20 = local_f8;
        if (uVar38 < 0xc0) {
          local_138._0_4_ = uVar38 + 0x20;
          bVar41 = uVar38 - 0x41 < 0x1a;
LAB_14040a32a:
          if (!bVar41) {
            local_138._0_4_ = uVar38;
          }
          iVar35 = 1;
          local_138._4_4_ = 0;
          iVar16 = 0;
        }
        else {
          if (uVar38 < 0x100) {
            local_138._0_4_ = uVar38 + 0x20;
            if (uVar38 == 0xd7) {
              local_138._0_4_ = uVar38;
            }
            bVar41 = uVar38 < 0xdf;
            goto LAB_14040a32a;
          }
          FUN_140017f90(&local_138,uVar38,&PTR_DAT_1404b5aa8);
          iVar16 = 0;
          if ((uint)local_138 == 0xffffffff) {
            local_138._4_4_ = 0;
            local_138._0_4_ = uVar38;
LAB_14040a895:
            iVar35 = 3;
            if (iVar16 == 0) {
              iVar35 = 1;
            }
          }
          else {
            iVar35 = 3;
            iVar16 = (int)pppppppbStack_130;
            if (local_138._4_4_ == 0) goto LAB_14040a895;
            if ((int)pppppppbStack_130 == 0) {
              iVar35 = 2;
            }
          }
        }
        pppppppbStack_130 = (byte *******)CONCAT44(pppppppbStack_130._4_4_,iVar16);
        uVar22 = (ulonglong)(uint)(iVar35 * 4);
        lVar21 = FUN_140361f10(0,uVar22);
        if (lVar21 == 0) {
          uVar30 = 4;
          goto LAB_14040a673;
        }
        FUN_140469a10(lVar21,&local_138);
        if (pppppppbVar33 != (byte *******)0x0) {
          pppppppbVar29 = pppppppbVar20;
          do {
            bVar15 = *(byte *)pppppppbVar29;
            uVar38 = (uint)bVar15;
            if ((char)bVar15 < '\0') {
              uVar37 = bVar15 & 0x1f;
              uVar38 = *(byte *)((longlong)pppppppbVar29 + 1) & 0x3f;
              if (bVar15 < 0xe0) {
                pppppppbVar29 = (byte *******)((longlong)pppppppbVar29 + 2);
                uVar38 = uVar37 << 6 | uVar38;
              }
              else {
                uVar38 = *(byte *)((longlong)pppppppbVar29 + 2) & 0x3f | uVar38 << 6;
                if (bVar15 < 0xf0) {
                  pppppppbVar29 = (byte *******)((longlong)pppppppbVar29 + 3);
                  uVar38 = uVar38 | uVar37 << 0xc;
                }
                else {
                  pbVar39 = (byte *)((longlong)pppppppbVar29 + 3);
                  pppppppbVar29 = (byte *******)((longlong)pppppppbVar29 + 4);
                  uVar38 = *pbVar39 & 0x3f | uVar38 << 6 | (bVar15 & 7) << 0x12;
                }
              }
            }
            else {
              pppppppbVar29 = (byte *******)((longlong)pppppppbVar29 + 1);
            }
            uVar22 = 0;
            while ((uint)(iVar35 * 4) != uVar22) {
              puVar2 = (uint *)(lVar21 + uVar22);
              uVar22 = uVar22 + 4;
              if (*puVar2 == uVar38) {
                FUN_1400011d8(iVar35,lVar21,4,4);
                FUN_1400011d8(local_100,pppppppbVar20,1,1);
                goto LAB_140409f5d;
              }
            }
          } while (pppppppbVar29 !=
                   (byte *******)((longlong)pppppppbVar33 + (longlong)pppppppbVar20));
        }
        FUN_1400011d8(iVar35,lVar21,4,4);
        FUN_1400011d8(local_100,pppppppbVar20,1,1);
      }
    }
    goto LAB_14040ab20;
  }
  if (((byte *******)((longlong)pppppppbVar20 + _Size) <= param_4) &&
     (iVar16 = memcmp(*(void **)(param_2 + 8),param_3,(size_t)pppppppbVar20), iVar16 == 0)) {
    pppppppbVar33 = (byte *******)((longlong)param_4 - _Size);
    iVar16 = memcmp(*(void **)(param_2 + 0x20),(byte *)((longlong)param_3 + (longlong)pppppppbVar33)
                    ,_Size);
    if (iVar16 == 0) {
      if ((pppppppbVar33 < pppppppbVar20) ||
         ((pppppppbVar20 != param_4 &&
          (((pppppppbVar20 != (byte *******)0x0 &&
            ((char)*(byte *)((longlong)param_3 + (longlong)pppppppbVar20) < -0x40)) ||
           ((_Size != 0 && ((char)*(byte *)((longlong)param_3 + (longlong)pppppppbVar33) < -0x40))))
          )))) {
        ppuVar59 = &PTR_s____cargo_registry_src_index_crat_140571e20;
        local_b8 = param_3;
        local_b0 = param_4;
LAB_14040b056:
        FUN_14046c1c0(local_b8,local_b0,pppppppbVar20,pppppppbVar33,ppuVar59);
                    /* WARNING: Does not return */
        pcVar10 = (code *)invalidInstructionException();
        (*pcVar10)();
      }
      param_3 = (byte *******)((longlong)param_3 + (longlong)pppppppbVar20);
      param_4 = (byte *******)((longlong)pppppppbVar33 - (longlong)pppppppbVar20);
      goto LAB_140409e1c;
    }
  }
  goto LAB_140409f5d;
LAB_14040aca3:
  if (pppppppbVar20 != (byte *******)0x0) {
    if (pppppppbVar20 < local_b0) {
      if ((char)*(byte *)((longlong)local_b8 + (longlong)pppppppbVar20) < -0x40) goto LAB_14040b07f;
    }
    else if (pppppppbVar20 != local_b0) {
LAB_14040b07f:
      ppuVar59 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405766b8;
      pppppppbVar33 = local_b0;
      goto LAB_14040b056;
    }
  }
  if (pppppppbVar20 == local_b0) goto joined_r0x00014040ab1a;
  bVar15 = *(byte *)((longlong)local_b8 + (longlong)pppppppbVar20);
  uVar38 = (uint)bVar15;
  if ((char)bVar15 < '\0') {
    uVar37 = bVar15 & 0x1f;
    uVar38 = ((byte *)((longlong)local_b8 + 1))[(longlong)pppppppbVar20] & 0x3f;
    if (bVar15 < 0xe0) {
      uVar38 = uVar37 << 6 | uVar38;
    }
    else {
      uVar38 = ((byte *)((longlong)local_b8 + 2))[(longlong)pppppppbVar20] & 0x3f | uVar38 << 6;
      if (bVar15 < 0xf0) {
        uVar38 = uVar38 | uVar37 << 0xc;
      }
      else {
        uVar38 = ((byte *)((longlong)local_b8 + 3))[(longlong)pppppppbVar20] & 0x3f | uVar38 << 6 |
                 (bVar15 & 7) << 0x12;
      }
    }
  }
  if ((uVar22 & 1) != 0) goto LAB_14040ae68;
  lVar21 = 1;
  if ((0x7f < uVar38) && (lVar21 = 2, 0x7ff < uVar38)) {
    lVar21 = 4 - (ulonglong)(uVar38 < 0x10000);
  }
  pppppppbVar20 = (byte *******)((longlong)pppppppbVar20 + lVar21);
  uVar22 = 1;
  goto LAB_14040aca3;
LAB_14040ae68:
  uVar22 = 1;
  goto joined_r0x00014040ab1a;
  while( true ) {
    if (local_a0 <= pppppppbVar33) goto LAB_14040b071;
    pppppppbVar20 = pppppppbVar33;
    if (*(byte *)((longlong)pppppppbVar33 + local_a8) !=
        ((byte *)((longlong)local_b8 + (longlong)pbVar39))[(longlong)pppppppbVar33]) break;
LAB_14040ac2a:
    pppppppbVar33 = (byte *******)((longlong)pppppppbVar20 + -1);
    if (pppppppbVar20 <= local_c8) {
      uVar22 = 1;
      goto joined_r0x00014040ab1a;
    }
  }
  pbVar39 = pbVar39 + (longlong)uStack_e8;
  local_c8 = (byte *******)((longlong)local_a0 - (longlong)uStack_e8);
  while (pppppppbVar20 = (byte *******)((longlong)local_a0 + (longlong)(pbVar39 + -1)),
        pppppppbVar20 < local_b0) {
LAB_14040abd6:
    if (((ulonglong)local_e0 >>
         ((ulonglong)*(byte *)((longlong)local_b8 + (longlong)pppppppbVar20) & 0x3f) & 1) == 0) {
      local_c8 = (byte *******)0x0;
      pbVar39 = pbVar39 + (longlong)local_a0;
    }
    else {
      pppppppbVar20 = local_c8;
      if (local_c8 < local_f8) {
        pppppppbVar20 = local_f8;
      }
      pppppppbVar33 = local_a0;
      if (local_a0 < pppppppbVar20) {
        pppppppbVar33 = pppppppbVar20;
      }
      do {
        pppppppbVar29 = pppppppbVar20;
        pppppppbVar20 = local_f8;
        if (pppppppbVar33 == pppppppbVar29) goto LAB_14040ac2a;
        pppppppbVar20 = (byte *******)((longlong)pppppppbVar29 + 1);
      } while (*(byte *)((longlong)pppppppbVar29 + local_a8) ==
               ((byte *)((longlong)local_b8 + (longlong)pbVar39))[(longlong)pppppppbVar29]);
      pbVar39 = pbVar39 + (1 - (longlong)local_f8) + (longlong)pppppppbVar29;
      local_c8 = (byte *******)0x0;
    }
  }
  uVar22 = 0;
  goto joined_r0x00014040ab1a;
  while( true ) {
    if (local_a0 <= (byte *******)((longlong)local_f8 + -1)) goto LAB_14040b071;
    pbVar4 = (byte *)((longlong)pppppppbVar33 + local_a8);
    pbVar5 = (byte *)((longlong)local_b8 + (longlong)pbVar39) + (longlong)pppppppbVar33;
    pppppppbVar33 = (byte *******)((longlong)pppppppbVar33 + -1);
    if (*pbVar4 != *pbVar5) break;
LAB_14040adfa:
    if (pppppppbVar33 == (byte *******)0xffffffffffffffff) {
      uVar22 = 1;
      goto joined_r0x00014040ab1a;
    }
  }
  pbVar39 = pbVar39 + (longlong)uStack_e8;
  while (pppppppbVar20 = (byte *******)((longlong)local_a0 + (longlong)(pbVar39 + -1)),
        pppppppbVar20 < local_b0) {
LAB_14040adc3:
    if (((ulonglong)local_e0 >>
         ((ulonglong)*(byte *)((longlong)local_b8 + (longlong)pppppppbVar20) & 0x3f) & 1) == 0) {
      pbVar39 = pbVar39 + (longlong)local_a0;
    }
    else {
      pppppppbVar20 = local_f8;
      do {
        pppppppbVar33 = pppppppbVar20;
        if (pppppppbVar29 == pppppppbVar33) {
          pppppppbVar33 = (byte *******)((longlong)local_f8 + -1);
          goto LAB_14040adfa;
        }
        pppppppbVar20 = (byte *******)((longlong)pppppppbVar33 + 1);
      } while (*(byte *)((longlong)pppppppbVar33 + local_a8) ==
               ((byte *)((longlong)local_b8 + (longlong)pbVar39))[(longlong)pppppppbVar33]);
      pbVar39 = pbVar39 + (1 - (longlong)local_f8) + (longlong)pppppppbVar33;
    }
  }
  uVar22 = 0;
  goto joined_r0x00014040ab1a;
LAB_14040b071:
  FUN_14046c139(pppppppbVar33,local_a0,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ae0);
  goto LAB_14040b07d;
  while (uVar22 = uVar22 + 1, (longlong)local_b0 - (longlong)local_f8 != uVar22) {
LAB_14040a912:
    if (((byte *)((longlong)local_f8 + (longlong)local_b8))[uVar22] == (byte)uStack_e8)
    goto LAB_14040ae68;
  }
LAB_14040ae70:
  uVar22 = 0;
joined_r0x00014040ab1a:
  if ((uVar22 & 1) == 0) {
LAB_14040ab20:
    puVar25 = (undefined8 *)FUN_140361f10(0,0x10);
    if (puVar25 == (undefined8 *)0x0) {
      FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
      pcVar10 = (code *)invalidInstructionException();
      (*pcVar10)();
    }
    *puVar25 = param_3;
    puVar25[1] = param_4;
    *param_1 = 1;
    param_1[1] = (longlong)puVar25;
    param_1[2] = 1;
  }
  else {
LAB_140409f5d:
    *param_1 = -1;
  }
  return;
}


