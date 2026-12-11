// FUN_14018c708 @ 14018c708 size=275

undefined8 FUN_14018c708(char *param_1,longlong param_2)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  
  if ((param_2 == 7) && (*param_1 == '#')) {
    if (param_1[1] < -0x40) {
      FUN_14046c1c0(param_1,7,1,7,&DAT_140541808);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    pbVar6 = (byte *)(param_1 + 1);
    do {
      if (pbVar6 == (byte *)(param_1 + 7)) {
        return CONCAT71((int7)((ulonglong)pbVar6 >> 8),1);
      }
      bVar2 = *pbVar6;
      uVar7 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        uVar8 = bVar2 & 0x1f;
        pbVar1 = pbVar6 + 1;
        if (bVar2 < 0xe0) {
          pbVar6 = pbVar6 + 2;
          uVar7 = uVar8 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar7 = pbVar6[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            pbVar6 = pbVar6 + 3;
            uVar7 = uVar7 | uVar8 << 0xc;
          }
          else {
            pbVar1 = pbVar6 + 3;
            pbVar6 = pbVar6 + 4;
            uVar7 = *pbVar1 & 0x3f | uVar7 << 6 | (bVar2 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar6 = pbVar6 + 1;
      }
      bVar5 = uVar7 - 0x3a < 0xfffffff6;
      if (0x40 < uVar7) {
        bVar5 = 0x46 < uVar7;
      }
      bVar4 = 0x66 < uVar7;
      if (uVar7 < 0x61) {
        bVar4 = bVar5;
      }
    } while (!bVar4);
  }
  return 0;
}


