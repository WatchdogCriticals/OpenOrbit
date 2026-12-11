// FUN_140030bb8 @ 140030bb8 size=1428

ulonglong FUN_140030bb8(longlong *param_1,longlong *param_2,longlong *param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  ushort uVar4;
  ushort uVar5;
  longlong lVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  char cVar15;
  ushort uVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  void *_Buf2;
  ulonglong uVar23;
  undefined7 uVar25;
  ulonglong uVar24;
  int *piVar26;
  size_t _Size;
  undefined **ppuVar27;
  ulonglong uVar28;
  longlong lVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  undefined8 local_78;
  undefined8 uStack_70;
  
  cVar15 = FUN_14003114c();
  if (cVar15 == '\0') {
    uVar16 = FUN_14003095a(param_1,param_2);
    uVar4 = *(ushort *)(param_1 + 0xb);
    uVar30 = (ulonglong)(uVar16 & uVar4);
    uVar23 = param_1[10];
    lVar21 = param_1[9];
    lVar29 = param_1[4];
    uVar28 = param_1[5];
    lVar18 = *param_2;
    _Buf2 = (void *)param_2[1];
    lVar14 = param_2[1];
    _Size = param_2[2];
    uVar24 = 0;
    while( true ) {
      do {
        uVar22 = uVar30;
        uVar30 = 0;
      } while (uVar23 <= uVar22);
      uVar30 = (ulonglong)*(ushort *)(lVar21 + uVar22 * 4);
      uVar25 = (undefined7)(uVar24 >> 8);
      if (uVar30 == 0xffff) {
        if (0x7fff < uVar28) {
          (**(code **)(*param_3 + 0x20))(param_3[3],param_3[1],param_3[2]);
          uVar23 = CONCAT71(uVar25,2);
          if (lVar18 == 0) goto LAB_140030fd5;
          lVar21 = param_2[3];
          goto LAB_140030c0a;
        }
        lVar18 = param_3[4];
        lVar21 = *param_3;
        lVar14 = param_3[1];
        lVar6 = param_3[2];
        lVar12 = param_3[3];
        if (uVar28 == param_1[3]) {
          FUN_1400313bd();
          lVar29 = param_1[4];
          uVar23 = param_1[10];
        }
        lVar19 = uVar28 * 0x68;
        *(undefined8 *)(lVar29 + lVar19) = 0;
        puVar1 = (undefined8 *)(lVar29 + 8 + lVar19);
        *puVar1 = local_78;
        puVar1[1] = uStack_70;
        plVar2 = (longlong *)(lVar29 + 0x18 + lVar19);
        *plVar2 = lVar21;
        plVar2[1] = lVar14;
        plVar2 = (longlong *)(lVar29 + 0x28 + lVar19);
        *plVar2 = lVar6;
        plVar2[1] = lVar12;
        *(longlong *)(lVar29 + 0x38 + lVar19) = lVar18;
        lVar18 = param_2[1];
        lVar21 = param_2[2];
        lVar14 = param_2[3];
        plVar2 = (longlong *)(lVar29 + 0x40 + lVar19);
        *plVar2 = *param_2;
        plVar2[1] = lVar18;
        plVar2 = (longlong *)(lVar29 + 0x50 + lVar19);
        *plVar2 = lVar21;
        plVar2[1] = lVar14;
        *(ushort *)(lVar29 + 0x60 + lVar19) = uVar16;
        param_1[5] = uVar28 + 1;
        if (uVar23 <= uVar22) {
          ppuVar27 = &PTR_s____cargo_registry_src_index_crat_1405669c8;
          goto LAB_14003112a;
        }
        lVar18 = param_1[9];
        *(short *)(lVar18 + uVar22 * 4) = (short)uVar28;
        *(ushort *)(lVar18 + 2 + uVar22 * 4) = uVar16;
        goto LAB_140030fd3;
      }
      uVar5 = *(ushort *)(lVar21 + 2 + uVar22 * 4);
      if (((int)uVar22 - (uint)(uVar4 & uVar5) & (uint)uVar4) < uVar24) break;
      if (uVar5 == uVar16) {
        if (uVar28 <= uVar30) {
          ppuVar27 = &PTR_s____cargo_registry_src_index_crat_1405669b0;
          uVar22 = uVar30;
          uVar23 = uVar28;
          goto LAB_14003112a;
        }
        lVar6 = *(longlong *)(lVar29 + 0x40 + uVar30 * 0x68);
        if ((lVar6 != 0) != (lVar18 == 0)) {
          piVar26 = (int *)(uVar30 * 0x68 + lVar29);
          if (lVar6 == 0) {
            if ((char)piVar26[0x12] == (char)lVar14) goto LAB_140030feb;
          }
          else if ((*(size_t *)(piVar26 + 0x14) == _Size) &&
                  (iVar17 = memcmp(*(void **)(piVar26 + 0x12),_Buf2,_Size), iVar17 == 0))
          goto LAB_140030feb;
        }
      }
      uVar24 = uVar24 + 1;
      uVar30 = uVar22 + 1;
    }
    lVar14 = *param_1;
    if (0x7fff < uVar28) {
      (**(code **)(*param_3 + 0x20))(param_3[3],param_3[1],param_3[2]);
      uVar23 = CONCAT71(uVar25,2);
      if (lVar18 == 0) goto LAB_140030fd5;
      lVar21 = param_2[3];
      goto LAB_140030c0a;
    }
    lVar18 = param_3[4];
    lVar6 = *param_3;
    lVar12 = param_3[1];
    lVar19 = param_3[2];
    lVar13 = param_3[3];
    if (uVar28 == param_1[3]) {
      FUN_1400313bd();
      lVar29 = param_1[4];
      lVar21 = param_1[9];
      uVar23 = param_1[10];
    }
    lVar20 = uVar28 * 0x68;
    *(undefined8 *)(lVar29 + lVar20) = 0;
    puVar1 = (undefined8 *)(lVar29 + 8 + lVar20);
    *puVar1 = local_78;
    puVar1[1] = uStack_70;
    plVar2 = (longlong *)(lVar29 + 0x18 + lVar20);
    *plVar2 = lVar6;
    plVar2[1] = lVar12;
    plVar2 = (longlong *)(lVar29 + 0x28 + lVar20);
    *plVar2 = lVar19;
    plVar2[1] = lVar13;
    *(longlong *)(lVar29 + 0x38 + lVar20) = lVar18;
    lVar18 = param_2[1];
    lVar6 = param_2[2];
    lVar12 = param_2[3];
    plVar2 = (longlong *)(lVar29 + 0x40 + lVar20);
    *plVar2 = *param_2;
    plVar2[1] = lVar18;
    plVar2 = (longlong *)(lVar29 + 0x50 + lVar20);
    *plVar2 = lVar6;
    plVar2[1] = lVar12;
    *(ushort *)(lVar29 + 0x60 + lVar20) = uVar16;
    param_1[5] = uVar28 + 1;
    uVar30 = 0;
    while( true ) {
      do {
        uVar31 = uVar22;
        uVar22 = 0;
      } while (uVar23 <= uVar31);
      uVar4 = *(ushort *)(lVar21 + uVar31 * 4);
      if (uVar4 == 0xffff) break;
      uVar30 = uVar30 + 1;
      uVar5 = *(ushort *)(lVar21 + 2 + uVar31 * 4);
      *(short *)(lVar21 + uVar31 * 4) = (short)uVar28;
      *(ushort *)(lVar21 + 2 + uVar31 * 4) = uVar16;
      uVar28 = (ulonglong)uVar4;
      uVar22 = uVar31 + 1;
      uVar16 = uVar5;
    }
    *(short *)(lVar21 + uVar31 * 4) = (short)uVar28;
    *(ushort *)(lVar21 + 2 + uVar31 * 4) = uVar16;
    uVar23 = 0;
    if ((!(bool)(~(0x1ff < uVar24 && lVar14 != 2) & uVar30 < 0x80)) && (*param_1 == 0)) {
      *param_1 = 1;
LAB_140030fd3:
      uVar23 = 0;
    }
  }
  else {
    (**(code **)(*param_3 + 0x20))(param_3[3],param_3[1],param_3[2]);
    lVar18 = *param_2;
    uVar23 = CONCAT71((int7)((ulonglong)param_1 >> 8),2);
    if (lVar18 != 0) {
      lVar21 = param_2[3];
      _Buf2 = (void *)param_2[1];
      _Size = param_2[2];
LAB_140030c0a:
      (**(code **)(lVar18 + 0x20))(lVar21,_Buf2,_Size);
    }
  }
LAB_140030fd5:
  return uVar23 & 0xffffffff;
LAB_140030feb:
  if (*piVar26 == 1) {
    uVar24 = *(ulonglong *)(piVar26 + 4);
    uVar23 = param_1[8];
    if (uVar23 == param_1[6]) {
      FUN_140031387(param_1 + 6);
    }
    lVar21 = param_1[7];
    *(undefined8 *)(lVar21 + uVar23 * 0x48) = 1;
    *(ulonglong *)(lVar21 + 8 + uVar23 * 0x48) = uVar24;
    *(undefined8 *)(lVar21 + 0x10 + uVar23 * 0x48) = 0;
    *(ulonglong *)(lVar21 + 0x18 + uVar23 * 0x48) = uVar30;
    uVar8 = *(undefined4 *)((longlong)param_3 + 4);
    lVar29 = param_3[1];
    uVar9 = *(undefined4 *)((longlong)param_3 + 0xc);
    lVar14 = param_3[2];
    uVar10 = *(undefined4 *)((longlong)param_3 + 0x14);
    lVar6 = param_3[3];
    uVar11 = *(undefined4 *)((longlong)param_3 + 0x1c);
    puVar3 = (undefined4 *)(lVar21 + 0x20 + uVar23 * 0x48);
    *puVar3 = (int)*param_3;
    puVar3[1] = uVar8;
    puVar3[2] = (int)lVar29;
    puVar3[3] = uVar9;
    puVar3 = (undefined4 *)(lVar21 + 0x30 + uVar23 * 0x48);
    *puVar3 = (int)lVar14;
    puVar3[1] = uVar10;
    puVar3[2] = (int)lVar6;
    puVar3[3] = uVar11;
    *(longlong *)(lVar21 + 0x40 + uVar23 * 0x48) = param_3[4];
    param_1[8] = uVar23 + 1;
    if (uVar23 < uVar24) {
      ppuVar27 = &PTR_s____cargo_registry_src_index_crat_140566d60;
      uVar22 = uVar24;
      uVar23 = uVar23 + 1;
LAB_14003112a:
      FUN_14046c139(uVar22,uVar23,ppuVar27);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    *(undefined8 *)(lVar21 + 0x10 + uVar24 * 0x48) = 1;
    *(ulonglong *)(lVar21 + 0x18 + uVar24 * 0x48) = uVar23;
    piVar26[0] = 1;
    piVar26[1] = 0;
  }
  else {
    uVar23 = param_1[8];
    if (uVar23 == param_1[6]) {
      FUN_140031387(param_1 + 6);
      uVar24 = _Size;
    }
    lVar21 = param_1[7];
    *(undefined8 *)(lVar21 + uVar23 * 0x48) = 0;
    *(ulonglong *)(lVar21 + 8 + uVar23 * 0x48) = uVar30;
    *(undefined8 *)(lVar21 + 0x10 + uVar23 * 0x48) = 0;
    *(ulonglong *)(lVar21 + 0x18 + uVar23 * 0x48) = uVar30;
    uVar8 = *(undefined4 *)((longlong)param_3 + 4);
    lVar29 = param_3[1];
    uVar9 = *(undefined4 *)((longlong)param_3 + 0xc);
    lVar14 = param_3[2];
    uVar10 = *(undefined4 *)((longlong)param_3 + 0x14);
    lVar6 = param_3[3];
    uVar11 = *(undefined4 *)((longlong)param_3 + 0x1c);
    puVar3 = (undefined4 *)(lVar21 + 0x20 + uVar23 * 0x48);
    *puVar3 = (int)*param_3;
    puVar3[1] = uVar8;
    puVar3[2] = (int)lVar29;
    puVar3[3] = uVar9;
    puVar3 = (undefined4 *)(lVar21 + 0x30 + uVar23 * 0x48);
    *puVar3 = (int)lVar14;
    puVar3[1] = uVar10;
    puVar3[2] = (int)lVar6;
    puVar3[3] = uVar11;
    *(longlong *)(lVar21 + 0x40 + uVar23 * 0x48) = param_3[4];
    param_1[8] = uVar23 + 1;
    piVar26[0] = 1;
    piVar26[1] = 0;
    *(ulonglong *)(piVar26 + 2) = uVar23;
  }
  *(ulonglong *)(piVar26 + 4) = uVar23;
  uVar23 = CONCAT71((int7)(uVar24 >> 8),1);
  if (lVar18 != 0) {
    (**(code **)(lVar18 + 0x20))(param_2[3],_Buf2,_Size);
  }
  goto LAB_140030fd5;
}


