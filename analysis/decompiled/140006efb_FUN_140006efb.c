// FUN_140006efb @ 140006efb size=1278

ulonglong FUN_140006efb(longlong param_1,longlong param_2,ulonglong param_3,longlong param_4,
                       ulonglong param_5)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  code *pcVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined **ppuVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  byte bVar16;
  bool bVar17;
  
  uVar9 = 0;
  uVar14 = 0;
  uVar13 = param_3 - 0x1a;
  bVar17 = uVar13 != 0;
  if (param_3 < 0x1a) {
    uVar13 = 0;
  }
  if (param_3 >= 0x1a && bVar17) {
    uVar14 = 0;
    uVar8 = 0;
    do {
      uVar9 = uVar14 + 0x1a;
      if (param_3 < uVar9) {
        ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14048f4d0;
        uVar8 = uVar14;
        goto LAB_140007399;
      }
      uVar9 = uVar8 + 0x20;
      if (param_5 < uVar9) {
        ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14048f4e8;
        goto LAB_1400073ae;
      }
      uVar2 = *(ulonglong *)(param_2 + uVar14);
      uVar4 = (uVar2 & 0xff0000000000) >> 0x18;
      uVar5 = (uVar2 & 0xff00000000) >> 8;
      uVar3 = uVar4 | uVar5;
      uVar11 = uVar3 | (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
               (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38;
      *(undefined1 *)(param_4 + uVar8) = *(undefined1 *)(param_1 + 3 + ((uVar2 & 0xff) >> 2));
      uVar7 = (uint)(uVar11 >> 0x20);
      *(undefined1 *)(param_4 + 1 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 0x14 & 0x3f));
      *(undefined1 *)(param_4 + 2 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 0xe & 0x3f));
      *(undefined1 *)(param_4 + 3 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 8 & 0x3f));
      *(undefined1 *)(param_4 + 4 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 2 & 0x3f));
      *(undefined1 *)(param_4 + 5 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)((uint)(uVar11 >> 0x1c) & 0x3f));
      *(undefined1 *)(param_4 + 6 + uVar8) =
           *(undefined1 *)
            (param_1 + 3 + (ulonglong)((uint)((uVar4 & 0xffc00000 | uVar5) >> 0x16) & 0x3f));
      uVar2 = *(ulonglong *)(param_2 + 6 + uVar14);
      uVar5 = (uVar2 & 0xff0000000000) >> 0x18;
      uVar11 = (uVar2 & 0xff00000000) >> 8;
      uVar4 = uVar5 | uVar11;
      uVar12 = uVar4 | (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
               (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38;
      *(undefined1 *)(param_4 + 7 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)((uint)uVar3 >> 0x10 & 0x3f));
      *(undefined1 *)(param_4 + 8 + uVar8) = *(undefined1 *)(param_1 + 3 + ((uVar2 & 0xff) >> 2));
      uVar7 = (uint)(uVar12 >> 0x20);
      *(undefined1 *)(param_4 + 9 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 0x14 & 0x3f));
      *(undefined1 *)(param_4 + 10 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 0xe & 0x3f));
      *(undefined1 *)(param_4 + 0xb + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 8 & 0x3f));
      *(undefined1 *)(param_4 + 0xc + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 2 & 0x3f));
      *(undefined1 *)(param_4 + 0xd + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)((uint)(uVar12 >> 0x1c) & 0x3f));
      *(undefined1 *)(param_4 + 0xe + uVar8) =
           *(undefined1 *)
            (param_1 + 3 + (ulonglong)((uint)((uVar5 & 0xffc00000 | uVar11) >> 0x16) & 0x3f));
      *(undefined1 *)(param_4 + 0xf + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)((uint)uVar4 >> 0x10 & 0x3f));
      uVar2 = *(ulonglong *)(param_2 + 0xc + uVar14);
      uVar4 = (uVar2 & 0xff0000000000) >> 0x18;
      uVar5 = (uVar2 & 0xff00000000) >> 8;
      uVar3 = uVar4 | uVar5;
      uVar11 = uVar3 | (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
               (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38;
      *(undefined1 *)(param_4 + 0x10 + uVar8) = *(undefined1 *)(param_1 + 3 + ((uVar2 & 0xff) >> 2))
      ;
      uVar7 = (uint)(uVar11 >> 0x20);
      *(undefined1 *)(param_4 + 0x11 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 0x14 & 0x3f));
      *(undefined1 *)(param_4 + 0x12 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 0xe & 0x3f));
      *(undefined1 *)(param_4 + 0x13 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 8 & 0x3f));
      *(undefined1 *)(param_4 + 0x14 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 2 & 0x3f));
      *(undefined1 *)(param_4 + 0x15 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)((uint)(uVar11 >> 0x1c) & 0x3f));
      *(undefined1 *)(param_4 + 0x16 + uVar8) =
           *(undefined1 *)
            (param_1 + 3 + (ulonglong)((uint)((uVar4 & 0xffc00000 | uVar5) >> 0x16) & 0x3f));
      *(undefined1 *)(param_4 + 0x17 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)((uint)uVar3 >> 0x10 & 0x3f));
      uVar2 = *(ulonglong *)(param_2 + 0x12 + uVar14);
      uVar4 = (uVar2 & 0xff0000000000) >> 0x18;
      uVar5 = (uVar2 & 0xff00000000) >> 8;
      uVar3 = uVar4 | uVar5;
      uVar11 = uVar3 | (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
               (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38;
      *(undefined1 *)(param_4 + 0x18 + uVar8) = *(undefined1 *)(param_1 + 3 + ((uVar2 & 0xff) >> 2))
      ;
      uVar7 = (uint)(uVar11 >> 0x20);
      *(undefined1 *)(param_4 + 0x19 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 0x14 & 0x3f));
      *(undefined1 *)(param_4 + 0x1a + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 0xe & 0x3f));
      *(undefined1 *)(param_4 + 0x1b + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 8 & 0x3f));
      *(undefined1 *)(param_4 + 0x1c + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(uVar7 >> 2 & 0x3f));
      *(undefined1 *)(param_4 + 0x1d + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)((uint)(uVar11 >> 0x1c) & 0x3f));
      *(undefined1 *)(param_4 + 0x1e + uVar8) =
           *(undefined1 *)
            (param_1 + 3 + (ulonglong)((uint)((uVar4 & 0xffc00000 | uVar5) >> 0x16) & 0x3f));
      *(undefined1 *)(param_4 + 0x1f + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)((uint)uVar3 >> 0x10 & 0x3f));
      uVar14 = uVar14 + 0x18;
      uVar8 = uVar9;
    } while (uVar14 <= uVar13);
  }
  uVar13 = (param_3 / 3) * 3;
  uVar8 = uVar9;
  if (uVar14 < uVar13) {
    do {
      uVar2 = uVar14 + 3;
      if (param_3 < uVar2) {
        ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14048f4a0;
        uVar9 = uVar2;
        uVar8 = uVar14;
LAB_140007399:
        param_5 = param_3;
LAB_1400073ae:
        FUN_14046c060(uVar8,uVar9,param_5,ppuVar10);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      uVar9 = uVar8 + 4;
      if (param_5 < uVar9) {
        ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14048f4b8;
        goto LAB_1400073ae;
      }
      bVar16 = *(byte *)(param_2 + uVar14);
      *(undefined1 *)(param_4 + uVar8) = *(undefined1 *)(param_1 + 3 + (ulonglong)(bVar16 >> 2));
      bVar1 = *(byte *)(param_2 + 1 + uVar14);
      *(undefined1 *)(param_4 + 1 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)((byte)(bVar1 >> 4 | bVar16 << 4) & 0x3f));
      bVar16 = *(byte *)(param_2 + 2 + uVar14);
      *(undefined1 *)(param_4 + 2 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)((byte)(bVar16 >> 6 | bVar1 << 2) & 0x3f));
      *(undefined1 *)(param_4 + 3 + uVar8) =
           *(undefined1 *)(param_1 + 3 + (ulonglong)(bVar16 & 0x3f));
      uVar8 = uVar9;
      uVar14 = uVar2;
    } while (uVar2 < uVar13);
  }
  if (param_3 % 3 == 1) {
    if (uVar9 < param_5) {
      bVar16 = *(byte *)(param_2 + uVar13);
      *(undefined1 *)(param_4 + uVar9) = *(undefined1 *)(param_1 + 3 + (ulonglong)(bVar16 >> 2));
      uVar14 = uVar9 + 1;
      if (uVar14 < param_5) {
        bVar16 = (bVar16 & 3) << 4;
        lVar15 = 2;
LAB_14000735d:
        *(undefined1 *)(param_4 + uVar14) = *(undefined1 *)(param_1 + 3 + (ulonglong)bVar16);
        return uVar9 + lVar15;
      }
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14048f488;
      uVar9 = uVar14;
    }
    else {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14048f470;
    }
  }
  else {
    if (param_3 % 3 != 2) {
      return uVar9;
    }
    if (uVar9 < param_5) {
      bVar16 = *(byte *)(param_2 + uVar13);
      *(undefined1 *)(param_4 + uVar9) = *(undefined1 *)(param_1 + 3 + (ulonglong)(bVar16 >> 2));
      if (uVar9 + 1 < param_5) {
        bVar1 = *(byte *)(param_2 + 1 + uVar13);
        *(undefined1 *)(param_4 + 1 + uVar9) =
             *(undefined1 *)(param_1 + 3 + (ulonglong)((byte)(bVar16 << 4 | bVar1 >> 4) & 0x3f));
        uVar14 = uVar9 + 2;
        if (uVar14 < param_5) {
          bVar16 = (bVar1 & 0xf) << 2;
          lVar15 = 3;
          goto LAB_14000735d;
        }
        ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14048f458;
        uVar9 = uVar14;
      }
      else {
        ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14048f440;
        uVar9 = uVar9 + 1;
      }
    }
    else {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14048f428;
    }
  }
  FUN_14046c139(uVar9,param_5,ppuVar10);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


