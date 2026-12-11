// FUN_1403c4027 @ 1403c4027 size=240

void FUN_1403c4027(longlong *param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 (*pauVar8) [16];
  ushort uVar9;
  
  lVar7 = param_1[7];
  if (lVar7 != 0) {
    uVar5 = (uint)*(ushort *)(param_1 + 6);
    lVar6 = param_1[3];
    pauVar8 = (undefined1 (*) [16])param_1[4];
    do {
      if ((short)uVar5 == 0) {
        do {
          auVar2 = *pauVar8;
          lVar6 = lVar6 + -0x380;
          pauVar8 = pauVar8 + 1;
          uVar9 = ((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar2[0xf] >> 7) << 0xf) ^ 0xffff;
          uVar5 = (uint)uVar9;
        } while (uVar9 == 0);
        param_1[4] = (longlong)pauVar8;
        param_1[3] = lVar6;
      }
      uVar4 = 0;
      if (uVar5 != 0) {
        for (; (uVar5 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
        }
      }
      uVar5 = uVar5 - 1 & uVar5;
      *(short *)(param_1 + 6) = (short)uVar5;
      lVar1 = lVar6 + (ulonglong)uVar4 * -0x38;
      lVar7 = lVar7 + -1;
      param_1[7] = lVar7;
      lVar3 = *(longlong *)(lVar6 + -0x38 + (ulonglong)uVar4 * -0x38);
      if (lVar3 != -1) {
        FUN_1400011d8(lVar3,*(undefined8 *)(lVar1 + -0x30),1,1);
      }
      FUN_1400011d8(*(undefined8 *)(lVar1 + -0x18),*(undefined8 *)(lVar1 + -0x10),8,0x10);
    } while (lVar7 != 0);
  }
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    return;
  }
  FUN_140006e1f(param_1[2]);
  return;
}


