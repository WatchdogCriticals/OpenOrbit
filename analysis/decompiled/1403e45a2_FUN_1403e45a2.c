// FUN_1403e45a2 @ 1403e45a2 size=2531

void FUN_1403e45a2(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  code *pcVar10;
  int ****ppppiVar11;
  int ****ppppiVar12;
  int ****ppppiVar13;
  int ****_Buf2;
  int ****ppppiVar14;
  int ****_Size;
  int ****ppppiVar15;
  char cVar16;
  ushort uVar17;
  int iVar18;
  int ****ppppiVar19;
  HANDLE hHeap;
  ulonglong uVar20;
  longlong lVar21;
  int ***pppiVar22;
  ulonglong uVar23;
  int ***pppiVar24;
  int ***pppiVar25;
  undefined1 uVar26;
  short sVar27;
  longlong *plVar28;
  int ****ppppiVar29;
  longlong *plVar30;
  longlong lVar31;
  undefined **ppuVar32;
  longlong lVar33;
  int ***pppiVar34;
  short sVar35;
  bool bVar36;
  undefined4 local_1a0;
  longlong local_150;
  undefined8 local_148;
  undefined8 local_140;
  int ***local_138;
  longlong local_130;
  int ***local_128;
  int ***local_120;
  longlong local_118;
  int ***local_110;
  int ****local_108;
  int ***local_100;
  ushort local_f8;
  undefined8 local_e0;
  longlong local_d8;
  int ***local_d0;
  int ****local_c8;
  int ****ppppiStack_c0;
  int ****local_b8;
  int ****ppppiStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined1 local_60 [32];
  
  if ((int)*param_2 == -1) {
    uVar26 = (undefined1)param_2[1];
    ppppiVar29 = (int ****)(ulonglong)*(byte *)((longlong)param_2 + 9);
    FUN_1400011d8(*param_3,param_3[1],1,1);
    lVar21 = -1;
    goto LAB_1403e4c0d;
  }
  uVar6 = *param_3;
  uVar7 = param_3[1];
  uVar8 = param_3[3];
  uVar9 = param_3[4];
  plVar28 = param_2;
  plVar30 = &local_150;
  for (lVar21 = 0xe; lVar21 != 0; lVar21 = lVar21 + -1) {
    *plVar30 = *plVar28;
    plVar28 = plVar28 + 1;
    plVar30 = plVar30 + 1;
  }
  ppppiVar29 = (int ****)&local_c8;
  FUN_14002dca9(ppppiVar29,uVar8,uVar9);
  _Size = ppppiStack_b0;
  _Buf2 = local_b8;
  ppppiVar12 = ppppiStack_c0;
  if ((int)local_c8 == 1) {
    FUN_1403e4f85(param_2);
    FUN_1400011d8(uVar6,uVar7,1,1);
    lVar21 = -1;
    uVar26 = 4;
    goto LAB_1403e4c0d;
  }
  uVar6 = CONCAT44(uStack_a4,local_a8);
  FUN_1400113c5(local_60,param_3);
  FUN_14002b0a6(&local_c8,local_60);
  ppppiVar15 = ppppiStack_b0;
  ppppiVar14 = local_b8;
  ppppiVar13 = ppppiStack_c0;
  ppppiVar11 = local_c8;
  pppiVar34 = local_100;
  pppiVar25 = local_128;
  ppppiVar29 = ppppiVar12;
  if ((char)local_a8 == '\x02') {
    uVar26 = 5;
    if (ppppiVar12 != (int ****)0x0) {
      (*(code *)ppppiVar12[4])(uVar6,_Buf2,_Size);
    }
  }
  else {
    local_1a0._0_3_ = (undefined3)((uint)local_a8 >> 8);
    local_1a0._3_1_ = (undefined1)uStack_a4;
    local_c8 = ppppiVar12;
    ppppiStack_c0 = _Buf2;
    local_b8 = _Size;
    local_e0 = uVar6;
    ppppiStack_b0 = (int ****)uVar6;
    if ((int)local_150 == 1) {
      if ((int ***)((longlong)local_128 * 5) < local_100) {
        lVar21 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
        puVar1 = (ulonglong *)(lVar21 + 0xf0);
        if (*(char *)(lVar21 + 0x100) == '\0') {
          FUN_14046bdcd(puVar1,0);
        }
        uVar5 = local_f8;
        ppppiVar29 = local_108;
        local_148 = *puVar1;
        local_140 = *(undefined8 *)(lVar21 + 0xf8);
        *puVar1 = local_148 + 1;
        local_150 = 2;
        ppppiVar19 = local_108;
        do {
          *(int *)ppppiVar19 = 0xffff;
          ppppiVar19 = (int ****)((longlong)ppppiVar19 + 4);
        } while (ppppiVar19 != (int ****)((longlong)local_108 + (longlong)pppiVar34 * 4));
        if (pppiVar25 != (int ***)0x0) {
          lVar31 = (longlong)pppiVar25 * 0x68 + local_130;
          lVar21 = local_130;
          sVar35 = 0;
          do {
            lVar33 = lVar21 + 0x68;
            uVar17 = FUN_14003095a(&local_150);
            *(ushort *)(lVar21 + 0x60) = uVar17;
            uVar23 = 0;
            pppiVar25 = (int ***)(ulonglong)(uVar5 & uVar17);
            while( true ) {
              do {
                pppiVar24 = pppiVar25;
                pppiVar25 = (int ***)0x0;
              } while (pppiVar34 <= pppiVar24);
              if ((short)*(int *)((longlong)ppppiVar29 + (longlong)pppiVar24 * 4) == -1) {
                *(short *)((longlong)ppppiVar29 + (longlong)pppiVar24 * 4) = sVar35;
                goto LAB_1403e488c;
              }
              pppiVar25 = pppiVar24;
              sVar27 = sVar35;
              if (((uint)uVar5 &
                  (int)pppiVar24 -
                  (uint)(*(ushort *)((longlong)ppppiVar29 + (longlong)pppiVar24 * 4 + 2) & uVar5)) <
                  uVar23) break;
              uVar23 = uVar23 + 1;
              pppiVar25 = (int ***)((longlong)pppiVar24 + 1);
            }
            while( true ) {
              do {
                pppiVar24 = pppiVar25;
                pppiVar25 = (int ***)0x0;
              } while (pppiVar34 <= pppiVar24);
              sVar3 = (short)*(int *)((longlong)ppppiVar29 + (longlong)pppiVar24 * 4);
              if (sVar3 == -1) break;
              uVar4 = *(ushort *)((longlong)ppppiVar29 + (longlong)pppiVar24 * 4 + 2);
              *(short *)((longlong)ppppiVar29 + (longlong)pppiVar24 * 4) = sVar27;
              *(ushort *)((longlong)ppppiVar29 + (longlong)pppiVar24 * 4 + 2) = uVar17;
              pppiVar25 = (int ***)((longlong)pppiVar24 + 1);
              sVar27 = sVar3;
              uVar17 = uVar4;
            }
            *(short *)((longlong)ppppiVar29 + (longlong)pppiVar24 * 4) = sVar27;
LAB_1403e488c:
            *(ushort *)((longlong)ppppiVar29 + (longlong)pppiVar24 * 4 + 2) = uVar17;
            lVar21 = lVar33;
            sVar35 = sVar35 + 1;
          } while (lVar33 != lVar31);
        }
        goto LAB_1403e49ab;
      }
      local_150 = 0;
    }
    else {
      if (local_128 != (int ***)((longlong)local_100 - ((ulonglong)local_100 >> 2)))
      goto LAB_1403e49ab;
      if (local_128 == (int ***)0x0) {
        local_f8 = 7;
        pppiVar25 = (int ***)0x8;
        FUN_1403e4079(local_60);
        ppppiVar19 = (int ****)FUN_140030707(local_60);
        if (local_100 != (int ***)0x0) {
          hHeap = GetProcessHeap();
          HeapFree(hHeap,0,local_108);
        }
        local_108 = ppppiVar19;
        local_100 = pppiVar25;
        lVar21 = FUN_140361f10(0,0x270);
        if (lVar21 == 0) {
          FUN_14046a627(8,0x270);
                    /* WARNING: Does not return */
          pcVar10 = (code *)invalidInstructionException();
          (*pcVar10)();
        }
        FUN_14002e953(local_130,0);
        FUN_1400011d8(local_138,local_130,8,0x68);
        local_138 = (int ***)0x6;
        local_130 = lVar21;
        goto LAB_1403e49ab;
      }
    }
    cVar16 = FUN_1403e4124(&local_150,(longlong)local_100 * 2);
    if (cVar16 == '\0') {
LAB_1403e49ab:
      uVar17 = FUN_14003095a(&local_150,&local_c8);
      uVar5 = local_f8;
      pppiVar25 = local_100;
      ppppiVar19 = local_108;
      pppiVar34 = (int ***)(ulonglong)(uVar17 & local_f8);
      uVar23 = 0;
      local_d0 = local_128;
      local_d8 = local_130;
      lVar21 = local_130;
      pppiVar24 = local_128;
      do {
        do {
          pppiVar22 = pppiVar34;
          pppiVar34 = (int ***)0x0;
        } while (pppiVar25 <= pppiVar22);
        pppiVar34 = (int ***)(ulonglong)*(ushort *)((longlong)ppppiVar19 + (longlong)pppiVar22 * 4);
        if (pppiVar34 == (int ***)0xffff) {
          if ((int ***)0x7fff < pppiVar24) break;
          if (pppiVar24 == local_138) {
            FUN_1402019d7(&local_138);
            lVar21 = local_130;
            pppiVar25 = local_100;
          }
          lVar31 = (longlong)pppiVar24 * 0x68;
          *(undefined8 *)(lVar21 + lVar31) = 0;
          *(int *****)(lVar21 + 0x18 + lVar31) = ppppiVar11;
          *(int *****)(lVar21 + 0x20 + lVar31) = ppppiVar13;
          *(int *****)(lVar21 + 0x28 + lVar31) = ppppiVar14;
          *(int *****)(lVar21 + 0x30 + lVar31) = ppppiVar15;
          *(char *)(lVar21 + 0x38 + lVar31) = (char)local_a8;
          *(undefined4 *)(lVar21 + 0x39 + lVar31) = local_1a0;
          *(undefined4 *)(lVar21 + 0x3c + lVar31) = uStack_a4;
          puVar2 = (undefined8 *)(lVar21 + 0x40 + lVar31);
          *puVar2 = local_c8;
          puVar2[1] = ppppiStack_c0;
          puVar2 = (undefined8 *)(lVar21 + 0x50 + lVar31);
          *puVar2 = local_b8;
          puVar2[1] = ppppiStack_b0;
          *(ushort *)(lVar21 + 0x60 + lVar31) = uVar17;
          local_128 = (int ***)((longlong)pppiVar24 + 1);
          if (pppiVar22 < pppiVar25) {
            *(short *)((longlong)local_108 + (longlong)pppiVar22 * 4) = (short)pppiVar24;
            *(ushort *)((longlong)local_108 + (longlong)pppiVar22 * 4 + 2) = uVar17;
            goto LAB_1403e4d71;
          }
          ppuVar32 = &PTR_s____cargo_registry_src_index_crat_1405669c8;
          goto LAB_1403e4f52;
        }
        uVar4 = *(ushort *)((longlong)ppppiVar19 + (longlong)pppiVar22 * 4 + 2);
        if (((int)pppiVar22 - (uint)(uVar5 & uVar4) & (uint)uVar5) < uVar23) {
          bVar36 = local_150 != 2;
          ppppiVar29 = (int ****)(ulonglong)bVar36;
          if (pppiVar24 < (int ***)0x8000) {
            if (pppiVar24 == local_138) {
              FUN_1402019d7(&local_138);
              ppppiVar19 = local_108;
              lVar21 = local_130;
              pppiVar25 = local_100;
            }
            lVar31 = (longlong)pppiVar24 * 0x68;
            *(undefined8 *)(lVar21 + lVar31) = 0;
            *(int *****)(lVar21 + 0x18 + lVar31) = ppppiVar11;
            *(int *****)(lVar21 + 0x20 + lVar31) = ppppiVar13;
            *(int *****)(lVar21 + 0x28 + lVar31) = ppppiVar14;
            *(int *****)(lVar21 + 0x30 + lVar31) = ppppiVar15;
            *(char *)(lVar21 + 0x38 + lVar31) = (char)local_a8;
            *(undefined4 *)(lVar21 + 0x39 + lVar31) = local_1a0;
            *(undefined4 *)(lVar21 + 0x3c + lVar31) = uStack_a4;
            puVar2 = (undefined8 *)(lVar21 + 0x40 + lVar31);
            *puVar2 = local_c8;
            puVar2[1] = ppppiStack_c0;
            puVar2 = (undefined8 *)(lVar21 + 0x50 + lVar31);
            *puVar2 = local_b8;
            puVar2[1] = ppppiStack_b0;
            *(ushort *)(lVar21 + 0x60 + lVar31) = uVar17;
            local_128 = (int ***)((longlong)pppiVar24 + 1);
            uVar20 = 0;
            while( true ) {
              do {
                pppiVar34 = pppiVar22;
                pppiVar22 = (int ***)0x0;
              } while (pppiVar25 <= pppiVar34);
              uVar5 = *(ushort *)((longlong)ppppiVar19 + (longlong)pppiVar34 * 4);
              if (uVar5 == 0xffff) break;
              uVar20 = uVar20 + 1;
              uVar4 = *(ushort *)((longlong)ppppiVar19 + (longlong)pppiVar34 * 4 + 2);
              *(short *)((longlong)ppppiVar19 + (longlong)pppiVar34 * 4) = (short)pppiVar24;
              *(ushort *)((longlong)ppppiVar19 + (longlong)pppiVar34 * 4 + 2) = uVar17;
              pppiVar24 = (int ***)(ulonglong)uVar5;
              pppiVar22 = (int ***)((longlong)pppiVar34 + 1);
              uVar17 = uVar4;
            }
            *(short *)((longlong)ppppiVar19 + (longlong)pppiVar34 * 4) = (short)pppiVar24;
            *(ushort *)((longlong)ppppiVar19 + (longlong)pppiVar34 * 4 + 2) = uVar17;
            lVar21 = 1;
            if (local_150 != 0) {
              lVar21 = local_150;
            }
            if (0x7f < uVar20) {
              local_150 = lVar21;
            }
            if (0x1ff < uVar23 && bVar36) {
              local_150 = lVar21;
            }
            goto LAB_1403e4d71;
          }
          break;
        }
        if (uVar4 == uVar17) {
          if (pppiVar24 <= pppiVar34) {
            ppuVar32 = &PTR_s____cargo_registry_src_index_crat_1405669b0;
            pppiVar22 = pppiVar34;
            pppiVar25 = pppiVar24;
            goto LAB_1403e4f52;
          }
          ppppiVar29 = (int ****)((longlong)pppiVar34 * 0x68);
          lVar31 = *(longlong *)(lVar21 + 0x40 + (longlong)ppppiVar29);
          if ((lVar31 != 0) != (ppppiVar12 == (int ****)0x0)) {
            ppppiVar29 = (int ****)((longlong)ppppiVar29 + lVar21);
            if (lVar31 == 0) {
              if (*(char *)(ppppiVar29 + 9) == (char)_Buf2) goto LAB_1403e4d9c;
            }
            else if ((int ****)ppppiVar29[10] == _Size) {
              iVar18 = memcmp(ppppiVar29[9],_Buf2,(size_t)_Size);
              lVar21 = local_d8;
              pppiVar24 = local_d0;
              if (iVar18 == 0) goto LAB_1403e4d9c;
            }
          }
        }
        uVar23 = uVar23 + 1;
        pppiVar34 = (int ***)((longlong)pppiVar22 + 1);
      } while( true );
    }
    (*(code *)ppppiVar11[4])(ppppiVar15,ppppiVar13,ppppiVar14);
    if (ppppiVar12 != (int ****)0x0) {
      (*(code *)ppppiVar12[4])(local_e0,_Buf2,_Size);
    }
    uVar26 = 6;
  }
  FUN_1403e4f85(&local_150);
  lVar21 = -1;
  goto LAB_1403e4c0d;
LAB_1403e4d9c:
  pppiVar25 = local_110;
  if (*(int *)ppppiVar29 == 1) {
    pppiVar22 = ppppiVar29[2];
    if (local_110 == local_120) {
      FUN_1402c4e0d(&local_120);
    }
    *(undefined8 *)(local_118 + (longlong)local_110 * 0x48) = 1;
    *(int ****)(local_118 + 8 + (longlong)local_110 * 0x48) = pppiVar22;
    *(undefined8 *)(local_118 + 0x10 + (longlong)local_110 * 0x48) = 0;
    *(int ****)(local_118 + 0x18 + (longlong)local_110 * 0x48) = pppiVar34;
    *(int *****)(local_118 + 0x20 + (longlong)local_110 * 0x48) = ppppiVar11;
    *(int *****)(local_118 + 0x28 + (longlong)local_110 * 0x48) = ppppiVar13;
    *(int *****)(local_118 + 0x30 + (longlong)local_110 * 0x48) = ppppiVar14;
    *(int *****)(local_118 + 0x38 + (longlong)local_110 * 0x48) = ppppiVar15;
    *(char *)(local_118 + 0x40 + (longlong)local_110 * 0x48) = (char)local_a8;
    *(undefined4 *)(local_118 + 0x41 + (longlong)local_110 * 0x48) = local_1a0;
    *(undefined4 *)(local_118 + 0x44 + (longlong)local_110 * 0x48) = uStack_a4;
    if (local_110 < pppiVar22) {
      ppuVar32 = &PTR_s____cargo_registry_src_index_crat_140566d60;
      pppiVar25 = (int ***)((longlong)local_110 + 1);
      local_110 = (int ***)((longlong)local_110 + 1);
LAB_1403e4f52:
      FUN_14046c139(pppiVar22,pppiVar25,ppuVar32);
                    /* WARNING: Does not return */
      pcVar10 = (code *)invalidInstructionException();
      (*pcVar10)();
    }
    *(undefined8 *)(local_118 + 0x10 + (longlong)pppiVar22 * 0x48) = 1;
    *(int ****)(local_118 + 0x18 + (longlong)pppiVar22 * 0x48) = local_110;
    *ppppiVar29 = (int ***)0x1;
  }
  else {
    if (local_110 == local_120) {
      FUN_1402c4e0d(&local_120);
    }
    *(undefined8 *)(local_118 + (longlong)local_110 * 0x48) = 0;
    *(int ****)(local_118 + 8 + (longlong)local_110 * 0x48) = pppiVar34;
    *(undefined8 *)(local_118 + 0x10 + (longlong)local_110 * 0x48) = 0;
    *(int ****)(local_118 + 0x18 + (longlong)local_110 * 0x48) = pppiVar34;
    *(int *****)(local_118 + 0x20 + (longlong)local_110 * 0x48) = ppppiVar11;
    *(int *****)(local_118 + 0x28 + (longlong)local_110 * 0x48) = ppppiVar13;
    *(int *****)(local_118 + 0x30 + (longlong)local_110 * 0x48) = ppppiVar14;
    *(int *****)(local_118 + 0x38 + (longlong)local_110 * 0x48) = ppppiVar15;
    *(char *)(local_118 + 0x40 + (longlong)local_110 * 0x48) = (char)local_a8;
    *(undefined4 *)(local_118 + 0x41 + (longlong)local_110 * 0x48) = local_1a0;
    *(undefined4 *)(local_118 + 0x44 + (longlong)local_110 * 0x48) = uStack_a4;
    *ppppiVar29 = (int ***)0x1;
    ppppiVar29[1] = local_110;
  }
  local_110 = (int ***)((longlong)local_110 + 1);
  ppppiVar29[2] = pppiVar25;
  if (ppppiVar12 != (int ****)0x0) {
    (*(code *)ppppiVar12[4])(local_e0,_Buf2,_Size);
  }
LAB_1403e4d71:
  lVar21 = local_150;
  uVar26 = (undefined1)local_148;
  ppppiVar29 = (int ****)(local_148 >> 8 & 0xff);
  FUN_140469a10(&local_c8,(longlong)&local_148 + 2,0x66);
LAB_1403e4c0d:
  *param_1 = lVar21;
  *(undefined1 *)(param_1 + 1) = uVar26;
  *(char *)((longlong)param_1 + 9) = (char)ppppiVar29;
  FUN_140469a10((longlong)param_1 + 10,&local_c8,0x66);
  return;
}


