// FUN_140031d32 @ 140031d32 size=1330

void FUN_140031d32(undefined8 *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  int *piVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined4 *puVar5;
  ushort uVar6;
  ushort uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  longlong *plVar14;
  char cVar15;
  ushort uVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong lVar22;
  ulonglong uVar23;
  void *pvVar24;
  ulonglong uVar25;
  longlong lVar26;
  size_t sVar27;
  undefined **ppuVar28;
  ulonglong uVar29;
  longlong lVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  undefined1 local_d9;
  longlong *local_d8;
  longlong *local_d0;
  uint local_c4;
  longlong local_c0;
  void *local_b8;
  undefined4 uStack_b0;
  undefined3 uStack_ac;
  longlong *local_a8;
  size_t local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong local_88;
  longlong lStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong local_68;
  undefined8 *local_58;
  longlong local_50;
  ulonglong local_48;
  
  local_d8 = param_4;
  local_58 = param_1;
  cVar15 = FUN_14003114c(param_2);
  if (cVar15 == '\0') {
    uVar16 = FUN_14003095a(param_2,param_3);
    uVar6 = *(ushort *)(param_2 + 0xb);
    local_c4 = (uint)uVar16;
    uVar31 = (ulonglong)(uVar16 & uVar6);
    uVar23 = param_2[10];
    lVar20 = param_2[9];
    lVar30 = param_2[4];
    uVar29 = param_2[5];
    lVar22 = *param_3;
    local_b8 = (void *)param_3[1];
    lVar13 = param_3[1];
    sVar27 = param_3[2];
    uVar25 = 0;
    local_d0 = param_3;
    local_c0 = lVar22;
    local_a8 = param_2;
    local_a0 = sVar27;
    local_50 = lVar30;
    local_48 = uVar29;
    do {
      plVar14 = local_a8;
      plVar4 = local_d0;
      do {
        uVar21 = uVar31;
        uVar31 = 0;
      } while (uVar23 <= uVar21);
      uVar31 = (ulonglong)*(ushort *)(lVar20 + uVar21 * 4);
      if (uVar31 == 0xffff) {
        if (0x7fff < uVar29) {
LAB_1400321e0:
          (**(code **)(*local_d8 + 0x20))(local_d8[3],local_d8[1],local_d8[2]);
          if (lVar22 == 0) goto LAB_14003221b;
          lVar22 = local_d0[3];
          lVar20 = local_c0;
          pvVar24 = local_b8;
          goto LAB_140032218;
        }
        local_68 = local_d8[4];
        local_88 = *local_d8;
        lStack_80 = local_d8[1];
        local_78 = (undefined4)local_d8[2];
        uStack_74 = *(undefined4 *)((longlong)local_d8 + 0x14);
        uStack_70 = (undefined4)local_d8[3];
        uStack_6c = *(undefined4 *)((longlong)local_d8 + 0x1c);
        if (uVar29 == local_a8[3]) {
          FUN_1400313bd();
          lVar30 = plVar14[4];
          uVar23 = plVar14[10];
        }
        lVar18 = uVar29 * 0x68;
        *(undefined8 *)(lVar30 + lVar18) = 0;
        puVar3 = (undefined8 *)(lVar30 + 8 + lVar18);
        *puVar3 = local_98;
        puVar3[1] = uStack_90;
        plVar2 = (longlong *)(lVar30 + 0x18 + lVar18);
        *plVar2 = local_88;
        plVar2[1] = lStack_80;
        puVar3 = (undefined8 *)(lVar30 + 0x28 + lVar18);
        *puVar3 = CONCAT44(uStack_74,local_78);
        puVar3[1] = CONCAT44(uStack_6c,uStack_70);
        *(longlong *)(lVar30 + 0x38 + lVar18) = local_68;
        uVar9 = *(undefined4 *)((longlong)plVar4 + 4);
        lVar13 = plVar4[1];
        uVar10 = *(undefined4 *)((longlong)plVar4 + 0xc);
        lVar20 = plVar4[2];
        lVar22 = plVar4[3];
        puVar5 = (undefined4 *)(lVar30 + 0x40 + lVar18);
        *puVar5 = (int)*plVar4;
        puVar5[1] = uVar9;
        puVar5[2] = (int)lVar13;
        puVar5[3] = uVar10;
        plVar4 = (longlong *)(lVar30 + 0x50 + lVar18);
        *plVar4 = lVar20;
        plVar4[1] = lVar22;
        *(short *)(lVar30 + 0x60 + lVar18) = (short)local_c4;
        plVar14[5] = uVar29 + 1;
        if (uVar23 <= uVar21) {
          ppuVar28 = &PTR_s____cargo_registry_src_index_crat_140547a60;
          goto LAB_1400321a9;
        }
        lVar20 = plVar14[9];
        *(short *)(lVar20 + uVar21 * 4) = (short)uVar29;
        *(short *)(lVar20 + 2 + uVar21 * 4) = (short)local_c4;
        goto LAB_1400320ba;
      }
      uVar7 = *(ushort *)(lVar20 + 2 + uVar21 * 4);
      if (((int)uVar21 - (uint)(uVar6 & uVar7) & (uint)uVar6) < uVar25) {
        lVar13 = *local_a8;
        if (0x7fff < uVar29) goto LAB_1400321e0;
        local_68 = local_d8[4];
        local_88 = *local_d8;
        lStack_80 = local_d8[1];
        local_78 = (undefined4)local_d8[2];
        uStack_74 = *(undefined4 *)((longlong)local_d8 + 0x14);
        uStack_70 = (undefined4)local_d8[3];
        uStack_6c = *(undefined4 *)((longlong)local_d8 + 0x1c);
        if (uVar29 == local_a8[3]) {
          FUN_1400313bd();
          lVar30 = plVar14[4];
          lVar20 = plVar14[9];
          uVar23 = plVar14[10];
        }
        lVar19 = uVar29 * 0x68;
        *(undefined8 *)(lVar30 + lVar19) = 0;
        puVar3 = (undefined8 *)(lVar30 + 8 + lVar19);
        *puVar3 = local_98;
        puVar3[1] = uStack_90;
        plVar2 = (longlong *)(lVar30 + 0x18 + lVar19);
        *plVar2 = local_88;
        plVar2[1] = lStack_80;
        puVar3 = (undefined8 *)(lVar30 + 0x28 + lVar19);
        *puVar3 = CONCAT44(uStack_74,local_78);
        puVar3[1] = CONCAT44(uStack_6c,uStack_70);
        *(longlong *)(lVar30 + 0x38 + lVar19) = local_68;
        lVar22 = plVar4[1];
        lVar18 = plVar4[2];
        lVar26 = plVar4[3];
        plVar2 = (longlong *)(lVar30 + 0x40 + lVar19);
        *plVar2 = *plVar4;
        plVar2[1] = lVar22;
        plVar4 = (longlong *)(lVar30 + 0x50 + lVar19);
        *plVar4 = lVar18;
        plVar4[1] = lVar26;
        *(short *)(lVar30 + 0x60 + lVar19) = (short)local_c4;
        plVar14[5] = uVar29 + 1;
        uVar31 = 0;
        while( true ) {
          do {
            uVar32 = uVar21;
            uVar21 = 0;
          } while (uVar23 <= uVar32);
          uVar6 = *(ushort *)(lVar20 + uVar32 * 4);
          if (uVar6 == 0xffff) break;
          uVar31 = uVar31 + 1;
          uVar16 = *(ushort *)(lVar20 + 2 + uVar32 * 4);
          *(short *)(lVar20 + uVar32 * 4) = (short)uVar29;
          *(short *)(lVar20 + 2 + uVar32 * 4) = (short)local_c4;
          local_c4 = (uint)uVar16;
          uVar29 = (ulonglong)uVar6;
          uVar21 = uVar32 + 1;
        }
        *(short *)(lVar20 + uVar32 * 4) = (short)uVar29;
        *(short *)(lVar20 + 2 + uVar32 * 4) = (short)local_c4;
        if ((!(bool)(~(0x1ff < uVar25 && lVar13 != 2) & uVar31 < 0x80)) && (*plVar14 == 0)) {
          *plVar14 = 1;
        }
LAB_1400320ba:
        cVar15 = '\x02';
        goto LAB_1400320bc;
      }
      if (uVar7 == uVar16) {
        if (uVar29 <= uVar31) {
          ppuVar28 = &PTR_s____cargo_registry_src_index_crat_140547a48;
          uVar23 = uVar29;
          goto LAB_1400321a3;
        }
        lVar26 = uVar31 * 0x68;
        lVar18 = *(longlong *)(lVar30 + 0x40 + lVar26);
        if ((lVar18 != 0) != (lVar22 == 0)) {
          piVar1 = (int *)(lVar30 + lVar26);
          if (lVar18 == 0) {
            if ((char)piVar1[0x12] == (char)lVar13) goto LAB_1400320fd;
          }
          else if ((*(size_t *)(piVar1 + 0x14) == sVar27) &&
                  (iVar17 = memcmp(*(void **)(piVar1 + 0x12),local_b8,local_a0), sVar27 = local_a0,
                  uVar29 = local_48, lVar22 = local_c0, lVar30 = local_50, iVar17 == 0))
          goto LAB_1400320fd;
        }
      }
      uVar25 = uVar25 + 1;
      uVar31 = uVar21 + 1;
    } while( true );
  }
  (**(code **)(*local_d8 + 0x20))(local_d8[3],local_d8[1],local_d8[2]);
  lVar20 = *param_3;
  if (lVar20 != 0) {
    lVar22 = param_3[3];
    pvVar24 = (void *)param_3[1];
    sVar27 = param_3[2];
LAB_140032218:
    (**(code **)(lVar20 + 0x20))(lVar22,pvVar24,sVar27);
  }
LAB_14003221b:
  FUN_14046c2c0("size overflows MAX_SIZE",0x17,&local_d9,&DAT_140549408,
                &PTR_s____cargo_registry_src_index_crat_140547ac0);
                    /* WARNING: Does not return */
  pcVar8 = (code *)invalidInstructionException();
  (*pcVar8)();
LAB_1400320fd:
  plVar4 = local_a8;
  if (*piVar1 == 1) {
    FUN_1400317fa(local_a8,*(undefined8 *)(piVar1 + 2));
    uVar29 = plVar4[5];
    lVar22 = local_c0;
  }
  if (uVar29 <= uVar31) {
    ppuVar28 = &PTR_s____cargo_registry_src_index_crat_14054a500;
    uVar23 = uVar29;
LAB_1400321a3:
    uVar21 = uVar31;
LAB_1400321a9:
    FUN_14046c139(uVar21,uVar23,ppuVar28);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  lVar20 = plVar4[4];
  puVar3 = (undefined8 *)(lVar20 + 0x18 + lVar26);
  local_98 = *puVar3;
  uStack_90 = puVar3[1];
  plVar4 = (longlong *)(lVar20 + 0x28 + lVar26);
  local_88 = *plVar4;
  lStack_80 = plVar4[1];
  cVar15 = *(char *)(lVar20 + 0x38 + lVar26);
  uStack_ac = (undefined3)((uint)*(undefined4 *)(lVar20 + 0x3c + lVar26) >> 8);
  uStack_b0 = *(undefined4 *)(lVar20 + 0x39 + lVar26);
  uVar9 = *(undefined4 *)((longlong)local_d8 + 4);
  lVar30 = local_d8[1];
  uVar10 = *(undefined4 *)((longlong)local_d8 + 0xc);
  lVar13 = local_d8[2];
  uVar11 = *(undefined4 *)((longlong)local_d8 + 0x14);
  lVar18 = local_d8[3];
  uVar12 = *(undefined4 *)((longlong)local_d8 + 0x1c);
  puVar5 = (undefined4 *)(lVar20 + 0x18 + lVar26);
  *puVar5 = (int)*local_d8;
  puVar5[1] = uVar9;
  puVar5[2] = (int)lVar30;
  puVar5[3] = uVar10;
  *(longlong *)(lVar20 + 0x38 + lVar26) = local_d8[4];
  puVar5 = (undefined4 *)(lVar20 + 0x28 + lVar26);
  *puVar5 = (int)lVar13;
  puVar5[1] = uVar11;
  puVar5[2] = (int)lVar18;
  puVar5[3] = uVar12;
  if (lVar22 != 0) {
    (**(code **)(lVar22 + 0x20))(local_d0[3],local_b8,sVar27);
  }
  if (cVar15 != -1) {
LAB_1400320bc:
    local_58[2] = local_88;
    local_58[3] = lStack_80;
    *local_58 = local_98;
    local_58[1] = uStack_90;
    *(char *)(local_58 + 4) = cVar15;
    *(undefined4 *)((longlong)local_58 + 0x21) = uStack_b0;
    *(uint *)((longlong)local_58 + 0x24) = CONCAT31(uStack_ac,uStack_b0._3_1_);
    return;
  }
  goto LAB_14003221b;
}


