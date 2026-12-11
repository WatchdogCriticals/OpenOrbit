// FUN_1402d43cd @ 1402d43cd size=454

void FUN_1402d43cd(undefined8 *param_1,longlong param_2,ulonglong param_3,ulonglong param_4)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  code *pcVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  int *piVar13;
  undefined **ppuVar14;
  ulonglong uVar15;
  
  uVar4 = *(ulonglong *)(param_2 + 0x50);
  if (param_3 < uVar4) {
    lVar5 = *(longlong *)(param_2 + 0x48);
    *(undefined4 *)(lVar5 + param_3 * 4) = 0xffff;
    uVar15 = *(ulonglong *)(param_2 + 0x28);
    if (uVar15 <= param_4) {
      FUN_14046a870(param_4,uVar15);
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
    lVar6 = *(longlong *)(param_2 + 0x20);
    piVar12 = (int *)(param_4 * 0x68 + lVar6);
    piVar13 = piVar12;
    for (lVar9 = 0xd; lVar9 != 0; lVar9 = lVar9 + -1) {
      *param_1 = *(undefined8 *)piVar13;
      piVar13 = piVar13 + 2;
      param_1 = param_1 + 1;
    }
    uVar15 = uVar15 - 1;
    FUN_140469a10(piVar12,uVar15 * 0x68 + lVar6,0x68);
    *(ulonglong *)(param_2 + 0x28) = uVar15;
    if (param_4 < uVar15) {
      uVar1 = *(ushort *)(piVar12 + 0x18);
      uVar10 = (ulonglong)(*(ushort *)(param_2 + 0x58) & uVar1);
      while( true ) {
        do {
          uVar11 = uVar10;
          uVar10 = 0;
        } while (uVar4 <= uVar11);
        uVar10 = (ulonglong)*(ushort *)(lVar5 + uVar11 * 4);
        if (uVar15 <= uVar10 && uVar10 != 0xffff) break;
        uVar10 = uVar11 + 1;
      }
      *(short *)(lVar5 + uVar11 * 4) = (short)param_4;
      *(ushort *)(lVar5 + 2 + uVar11 * 4) = uVar1;
      if (*piVar12 == 1) {
        uVar10 = *(ulonglong *)(piVar12 + 2);
        uVar11 = *(ulonglong *)(param_2 + 0x40);
        if (uVar11 <= uVar10) {
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054a4a0;
          goto LAB_1402d456e;
        }
        uVar7 = *(ulonglong *)(piVar12 + 4);
        lVar6 = *(longlong *)(param_2 + 0x38);
        *(undefined8 *)(lVar6 + uVar10 * 0x48) = 0;
        *(ulonglong *)(lVar6 + 8 + uVar10 * 0x48) = param_4;
        if (uVar11 <= uVar7) {
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054a4b8;
          uVar10 = uVar7;
          goto LAB_1402d456e;
        }
        *(undefined8 *)(lVar6 + 0x10 + uVar7 * 0x48) = 0;
        *(ulonglong *)(lVar6 + 0x18 + uVar7 * 0x48) = param_4;
      }
    }
    if (uVar15 == 0) {
      return;
    }
    uVar1 = *(ushort *)(param_2 + 0x58);
    uVar15 = param_3 + 1;
    while( true ) {
      do {
        uVar10 = uVar15;
        uVar15 = 0;
      } while (uVar4 <= uVar10);
      sVar2 = *(short *)(lVar5 + uVar10 * 4);
      if (sVar2 == -1) {
        return;
      }
      uVar3 = *(ushort *)(lVar5 + 2 + uVar10 * 4);
      if (((int)uVar10 - (uint)(uVar1 & uVar3) & (uint)uVar1) == 0) {
        return;
      }
      if (uVar4 <= param_3) break;
      *(short *)(lVar5 + param_3 * 4) = sVar2;
      *(ushort *)(lVar5 + 2 + param_3 * 4) = uVar3;
      *(undefined4 *)(lVar5 + uVar10 * 4) = 0xffff;
      uVar15 = uVar10 + 1;
      param_3 = uVar10;
    }
    ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054a4d0;
  }
  else {
    ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054a488;
  }
  uVar10 = param_3;
  uVar11 = uVar4;
LAB_1402d456e:
  FUN_14046c139(uVar10,uVar11,ppuVar14);
                    /* WARNING: Does not return */
  pcVar8 = (code *)invalidInstructionException();
  (*pcVar8)();
}


