// FUN_140032264 @ 140032264 size=1036

void FUN_140032264(undefined4 *param_1,longlong param_2,longlong *param_3)

{
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  longlong lVar8;
  longlong lVar9;
  void *_Buf2;
  size_t _Size;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  code *pcVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  longlong lVar25;
  ushort uVar26;
  int iVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  undefined **ppuVar33;
  longlong lVar34;
  ulonglong uVar35;
  longlong lVar36;
  
  uVar29 = *(ulonglong *)(param_2 + 0x28);
  if (uVar29 != 0) {
    uVar26 = FUN_14003095a(param_2,param_3);
    uVar4 = *(ushort *)(param_2 + 0x58);
    uVar30 = (ulonglong)(uVar26 & uVar4);
    uVar35 = *(ulonglong *)(param_2 + 0x50);
    lVar8 = *(longlong *)(param_2 + 0x20);
    lVar9 = *(longlong *)(param_2 + 0x48);
    lVar34 = *param_3;
    _Buf2 = (void *)param_3[1];
    lVar25 = param_3[1];
    _Size = param_3[2];
    uVar32 = 0;
    do {
      do {
        uVar31 = uVar30;
        uVar30 = 0;
      } while (uVar35 <= uVar31);
      uVar5 = *(ushort *)(lVar9 + uVar31 * 4);
      uVar30 = (ulonglong)uVar5;
      if ((uVar30 == 0xffff) ||
         (uVar6 = *(ushort *)(lVar9 + 2 + uVar31 * 4),
         ((int)uVar31 - (uint)(uVar6 & uVar4) & (uint)uVar4) < uVar32)) goto LAB_1400323c2;
      if (uVar6 == uVar26) {
        if (uVar29 <= uVar30) {
          ppuVar33 = &PTR_s____cargo_registry_src_index_crat_14056b1e0;
          goto LAB_14003263c;
        }
        lVar36 = uVar30 * 0x68;
        lVar10 = *(longlong *)(lVar8 + 0x40 + lVar36);
        if ((lVar10 != 0) != (lVar34 == 0)) {
          pcVar1 = (char *)(lVar8 + lVar36);
          if (lVar10 == 0) {
            if (pcVar1[0x48] == (char)lVar25) goto LAB_140032402;
          }
          else if ((*(size_t *)(pcVar1 + 0x50) == _Size) &&
                  (iVar27 = memcmp(*(void **)(pcVar1 + 0x48),_Buf2,_Size), iVar27 == 0))
          goto LAB_140032402;
        }
      }
      uVar32 = uVar32 + 1;
      uVar30 = uVar31 + 1;
    } while( true );
  }
  lVar34 = *param_3;
LAB_1400323c2:
  *(undefined1 *)(param_1 + 8) = 2;
LAB_1400323c6:
  if (lVar34 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400323ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar34 + 0x20))(param_3[3],param_3[1],param_3[2]);
  return;
LAB_140032402:
  if (*pcVar1 != '\0') {
    FUN_1400317fa(param_2,*(undefined8 *)(pcVar1 + 8));
    uVar35 = *(ulonglong *)(param_2 + 0x50);
  }
  if (uVar31 < uVar35) {
    lVar8 = *(longlong *)(param_2 + 0x48);
    *(undefined4 *)(lVar8 + uVar31 * 4) = 0xffff;
    uVar32 = *(ulonglong *)(param_2 + 0x28);
    if (uVar32 <= uVar30) {
      FUN_14046a870(uVar30,uVar32);
                    /* WARNING: Does not return */
      pcVar15 = (code *)invalidInstructionException();
      (*pcVar15)();
    }
    lVar25 = *(longlong *)(param_2 + 0x20);
    piVar2 = (int *)(lVar25 + lVar36);
    lVar9 = lVar25 + 0x10 + lVar36;
    uVar16 = *(undefined4 *)(lVar9 + 8);
    uVar17 = *(undefined4 *)(lVar9 + 0xc);
    puVar3 = (undefined4 *)(lVar25 + 0x20 + lVar36);
    uVar18 = *puVar3;
    uVar19 = puVar3[1];
    uVar20 = puVar3[2];
    uVar21 = puVar3[3];
    puVar3 = (undefined4 *)(lVar25 + 0x30 + lVar36);
    uVar22 = *puVar3;
    uVar23 = puVar3[1];
    uVar24 = *(undefined8 *)(puVar3 + 2);
    lVar9 = *(longlong *)(lVar25 + 0x40 + lVar36);
    uVar11 = *(undefined8 *)(lVar25 + 0x48 + lVar36);
    uVar12 = *(undefined8 *)(lVar25 + 0x50 + lVar36);
    uVar13 = *(undefined8 *)(lVar25 + 0x58 + lVar36);
    uVar32 = uVar32 - 1;
    FUN_140469a10(piVar2,uVar32 * 0x68 + lVar25,0x68);
    *(ulonglong *)(param_2 + 0x28) = uVar32;
    if (uVar30 < uVar32) {
      uVar4 = *(ushort *)(piVar2 + 0x18);
      uVar29 = (ulonglong)(*(ushort *)(param_2 + 0x58) & uVar4);
      while( true ) {
        do {
          uVar28 = uVar29;
          uVar29 = 0;
        } while (uVar35 <= uVar28);
        uVar29 = (ulonglong)*(ushort *)(lVar8 + uVar28 * 4);
        if (uVar32 <= uVar29 && uVar29 != 0xffff) break;
        uVar29 = uVar28 + 1;
      }
      *(ushort *)(lVar8 + uVar28 * 4) = uVar5;
      *(ushort *)(lVar8 + 2 + uVar28 * 4) = uVar4;
      if (*piVar2 == 1) {
        uVar28 = *(ulonglong *)(piVar2 + 2);
        uVar29 = *(ulonglong *)(param_2 + 0x40);
        if (uVar29 <= uVar28) {
          ppuVar33 = &PTR_s____cargo_registry_src_index_crat_14054a4a0;
          uVar30 = uVar28;
          goto LAB_14003263c;
        }
        uVar14 = *(ulonglong *)(piVar2 + 4);
        lVar25 = *(longlong *)(param_2 + 0x38);
        *(undefined8 *)(lVar25 + uVar28 * 0x48) = 0;
        *(ulonglong *)(lVar25 + 8 + uVar28 * 0x48) = uVar30;
        if (uVar29 <= uVar14) {
          ppuVar33 = &PTR_s____cargo_registry_src_index_crat_14054a4b8;
          uVar30 = uVar14;
          goto LAB_14003263c;
        }
        *(undefined8 *)(lVar25 + 0x10 + uVar14 * 0x48) = 0;
        *(ulonglong *)(lVar25 + 0x18 + uVar14 * 0x48) = uVar30;
      }
    }
    if (uVar32 == 0) {
LAB_1400325d4:
      *(undefined8 *)(param_1 + 8) = uVar24;
      param_1[4] = uVar20;
      param_1[5] = uVar21;
      param_1[6] = uVar22;
      param_1[7] = uVar23;
      *param_1 = uVar16;
      param_1[1] = uVar17;
      param_1[2] = uVar18;
      param_1[3] = uVar19;
      if (lVar9 != 0) {
        (**(code **)(lVar9 + 0x20))(uVar13,uVar11,uVar12);
      }
      goto LAB_1400323c6;
    }
    uVar4 = *(ushort *)(param_2 + 0x58);
    uVar29 = uVar31 + 1;
    while( true ) {
      do {
        uVar30 = uVar29;
        uVar29 = 0;
      } while (uVar35 <= uVar30);
      sVar7 = *(short *)(lVar8 + uVar30 * 4);
      if ((sVar7 == -1) ||
         (uVar26 = *(ushort *)(lVar8 + 2 + uVar30 * 4),
         ((int)uVar30 - (uint)(uVar26 & uVar4) & (uint)uVar4) == 0)) goto LAB_1400325d4;
      if (uVar35 <= uVar31) break;
      *(short *)(lVar8 + uVar31 * 4) = sVar7;
      *(ushort *)(lVar8 + 2 + uVar31 * 4) = uVar26;
      *(undefined4 *)(lVar8 + uVar30 * 4) = 0xffff;
      uVar29 = uVar30 + 1;
      uVar31 = uVar30;
    }
    ppuVar33 = &PTR_s____cargo_registry_src_index_crat_14054a4d0;
  }
  else {
    ppuVar33 = &PTR_s____cargo_registry_src_index_crat_14054a488;
  }
  uVar30 = uVar31;
  uVar29 = uVar35;
LAB_14003263c:
  FUN_14046c139(uVar30,uVar29,ppuVar33);
                    /* WARNING: Does not return */
  pcVar15 = (code *)invalidInstructionException();
  (*pcVar15)();
}


