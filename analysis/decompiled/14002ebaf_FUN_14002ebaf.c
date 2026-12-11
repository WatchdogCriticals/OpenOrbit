// FUN_14002ebaf @ 14002ebaf size=418

undefined8 FUN_14002ebaf(char *param_1,char *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  ulonglong uVar4;
  longlong lVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  longlong lVar9;
  byte bVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  
  if (*param_1 == '\x01') {
    cVar8 = *param_2;
    if (cVar8 == '\x01') {
      bVar10 = param_2[1];
      lVar9 = 0;
      if (param_1[1] == '\0') {
        if (bVar10 == 0) {
          return 1;
        }
        return 0;
      }
LAB_14002ecd3:
      if (bVar10 == 0) {
        return 0;
      }
      return CONCAT71((int7)((ulonglong)lVar9 >> 8),1);
    }
  }
  else {
    if (*param_1 != '\x02') goto LAB_14002ed37;
    cVar8 = *param_2;
    if (cVar8 == '\x02') {
      uVar4 = *(ulonglong *)(*(longlong *)(param_1 + 8) + 0x10);
      if (uVar4 != *(ulonglong *)(*(longlong *)(param_2 + 8) + 0x10)) {
        return 0;
      }
      lVar9 = *(longlong *)(*(longlong *)(param_1 + 8) + 8);
      lVar5 = *(longlong *)(*(longlong *)(param_2 + 8) + 8);
      if (uVar4 < 0x10) {
        uVar12 = 0;
        while (uVar4 != uVar12) {
          pbVar1 = (byte *)(lVar9 + uVar12);
          pbVar2 = (byte *)(lVar5 + uVar12);
          uVar12 = uVar12 + 1;
          if ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) !=
              (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2)) {
            return 0;
          }
        }
      }
      else {
        uVar12 = 0;
        lVar13 = lVar9;
        lVar14 = lVar5;
        do {
          bVar7 = true;
          lVar11 = 0;
          do {
            bVar7 = (bool)(bVar7 & (byte)(((byte)(*(byte *)(lVar13 + lVar11) + 0xbf) < 0x1a) << 5 |
                                         *(byte *)(lVar13 + lVar11)) ==
                                   (byte)(((byte)(*(byte *)(lVar14 + lVar11) + 0xbf) < 0x1a) << 5 |
                                         *(byte *)(lVar14 + lVar11)));
            lVar11 = lVar11 + 1;
          } while (lVar11 != 0x10);
          if (!bVar7) {
            return 0;
          }
          uVar12 = uVar12 + 1;
          lVar14 = lVar14 + 0x10;
          lVar13 = lVar13 + 0x10;
        } while (uVar12 != uVar4 >> 4);
        if ((uVar4 & 0xf) != 0) {
          lVar9 = lVar9 + uVar4;
          bVar10 = 1;
          lVar13 = -0x10;
          do {
            bVar3 = *(byte *)(lVar5 + uVar4 + lVar13);
            bVar10 = bVar10 & (byte)(((byte)(*(byte *)(lVar9 + lVar13) + 0xbf) < 0x1a) << 5 |
                                    *(byte *)(lVar9 + lVar13)) ==
                              (byte)(((byte)(bVar3 + 0xbf) < 0x1a) << 5 | bVar3);
            lVar13 = lVar13 + 1;
          } while (lVar13 != 0);
          goto LAB_14002ecd3;
        }
      }
      return CONCAT71((int7)((ulonglong)lVar9 >> 8),1);
    }
  }
  if (cVar8 != '\0') {
    return 0;
  }
LAB_14002ed37:
  FUN_14046c120("internal error: entered unreachable code",0x28,
                &PTR_s____cargo_registry_src_index_crat_1404c0880);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


