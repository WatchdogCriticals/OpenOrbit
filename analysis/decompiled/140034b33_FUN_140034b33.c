// FUN_140034b33 @ 140034b33 size=352

undefined8 FUN_140034b33(longlong param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  bool bVar10;
  undefined **ppuVar11;
  bool bVar12;
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    uVar8 = *(ulonglong *)(param_1 + 0x28);
    uVar9 = *(ulonglong *)(*(longlong *)(param_1 + 0x20) + 0x28);
    if (uVar9 <= uVar8) {
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404c1b18;
      goto LAB_140034c8c;
    }
    lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x20) + uVar8 * 0x68 + 0x18;
  }
  else {
    if ((int)*(longlong *)(param_1 + 0x10) == 2) {
      return 0;
    }
    uVar8 = *(ulonglong *)(param_1 + 0x18);
    uVar9 = *(ulonglong *)(*(longlong *)(param_1 + 0x20) + 0x40);
    if (uVar9 <= uVar8) {
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404c1b30;
LAB_140034c8c:
      FUN_14046c139(uVar8,uVar9,ppuVar11);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x38) + uVar8 * 0x48 + 0x20;
  }
  lVar7 = *(longlong *)(lVar5 + 8);
  if (*(longlong *)(lVar5 + 0x10) != 0) {
    lVar6 = 0;
    bVar4 = false;
    do {
      bVar10 = bVar4;
      bVar12 = *(char *)(lVar7 + lVar6) != '\t' && (byte)(*(char *)(lVar7 + lVar6) + 0x81U) < 0xa1;
      lVar6 = lVar6 + 1;
      bVar4 = (bool)(bVar10 | bVar12);
    } while (*(longlong *)(lVar5 + 0x10) != lVar6);
    if (bVar10 || bVar12) {
      return 0;
    }
  }
  lVar5 = FUN_14002e124();
  if (lVar5 == 0) {
    return 0;
  }
  lVar5 = FUN_1403fad23();
  if (lVar7 == 7) {
    lVar7 = 0;
    do {
      if (lVar7 == 7) {
        return 1;
      }
      pbVar1 = (byte *)(lVar5 + lVar7);
      pbVar2 = (byte *)("c" + lVar7);
      lVar7 = lVar7 + 1;
    } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
             (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2));
  }
  return 0;
}


