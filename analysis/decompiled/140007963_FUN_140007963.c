// FUN_140007963 @ 140007963 size=513

uint FUN_140007963(byte *param_1,ulonglong param_2,uint param_3,uint param_4)

{
  byte bVar1;
  code *pcVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined **ppuVar5;
  int iVar6;
  uint uVar7;
  
  if (param_2 == 0) {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404b00f0;
    uVar3 = 0;
    param_2 = 0;
    goto LAB_140007b2e;
  }
  bVar1 = *param_1;
  if ((char)bVar1 < '\0') {
    uVar7 = 1;
    if (0xbf < bVar1) {
      iVar6 = ((param_4 & 0x7fff) - (param_4 & 0x8000)) + 0x1000000;
      if (bVar1 < 0xe0) {
        if (1 < param_3) {
          if (param_2 == 1) {
            ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404b0138;
            uVar3 = 1;
            param_2 = 1;
            goto LAB_140007b2e;
          }
          uVar7 = (uint)bVar1 * 0x40 + iVar6 + (param_1[1] & 0x3f);
          *param_1 = (byte)(uVar7 >> 6) & 0x1f | 0xc0;
          param_1[1] = (byte)uVar7 & 0x3f | param_1[1] & 0xc0;
          uVar7 = 2;
        }
      }
      else if (bVar1 < 0xf0) {
        uVar7 = param_3;
        if (2 < param_3) {
          if (param_2 < 3) {
            ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404b0120;
            uVar3 = 2;
LAB_140007b2e:
            FUN_14046c139(uVar3,param_2,ppuVar5);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          iVar6 = (uint)bVar1 * 0x1000 + iVar6 + (param_1[2] & 0x3f);
          uVar7 = (param_1[1] & 0x3f) * 0x40 + iVar6;
          *param_1 = (byte)(uVar7 >> 0xc) & 0xf | 0xe0;
          param_1[1] = (byte)(uVar7 >> 6) & 0x3f | param_1[1] & 0xc0;
          param_1[2] = (byte)iVar6 & 0x3f | param_1[2] & 0xc0;
          uVar7 = 3;
        }
      }
      else if ((bVar1 < 0xf8) && (uVar7 = param_3, 3 < param_3)) {
        if (param_2 < 4) {
          ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404b0108;
          uVar3 = 3;
          goto LAB_140007b2e;
        }
        iVar6 = (uint)bVar1 * 0x40000 + iVar6 + (param_1[3] & 0x3f);
        uVar4 = (param_1[2] & 0x3f) * 0x40 + iVar6;
        uVar7 = (param_1[1] & 0x3f) * 0x1000 + uVar4;
        *param_1 = (byte)(uVar7 >> 0x12) & 7 | 0xf0;
        param_1[1] = (byte)(uVar7 >> 0xc) & 0x3f | param_1[1] & 0xc0;
        param_1[2] = (byte)(uVar4 >> 6) & 0x3f | param_1[2] & 0xc0;
        param_1[3] = (byte)iVar6 & 0x3f | param_1[3] & 0xc0;
        uVar7 = 4;
      }
    }
  }
  else {
    *param_1 = (char)param_4 + bVar1 & 0x7f;
    uVar7 = 1;
  }
  return uVar7;
}


