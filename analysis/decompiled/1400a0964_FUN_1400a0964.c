// FUN_1400a0964 @ 1400a0964 size=177

undefined1 (*) [16] FUN_1400a0964(undefined8 *param_1,ulonglong param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  ulonglong uVar3;
  uint uVar4;
  ushort uVar5;
  longlong lVar6;
  byte bVar7;
  undefined1 (*pauVar8) [16];
  byte bVar9;
  ulonglong uVar10;
  uint uVar11;
  
  pauVar2 = (undefined1 (*) [16])*param_1;
  uVar3 = param_1[1];
  uVar10 = uVar3 & param_2;
  auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar10);
  uVar5 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 | (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3
          | (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 | (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6
          | (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 | (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9
          | (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar1[0xf] >> 7) << 0xf;
  uVar11 = (uint)uVar5;
  if (uVar5 == 0) {
    lVar6 = 0x10;
    do {
      uVar10 = uVar10 + lVar6 & uVar3;
      auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar10);
      lVar6 = lVar6 + 0x10;
      uVar11 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
    } while (uVar11 == 0);
  }
  uVar4 = 0;
  if (uVar11 != 0) {
    for (; (uVar11 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
    }
  }
  uVar10 = uVar4 + uVar10 & uVar3;
  bVar9 = (*pauVar2)[uVar10];
  if (-1 < (char)bVar9) {
    auVar1 = *pauVar2;
    uVar5 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar1[0xf] >> 7) << 0xf;
    uVar11 = 0;
    if (uVar5 != 0) {
      for (; (uVar5 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
      }
    }
    uVar10 = (ulonglong)uVar11;
    bVar9 = (*pauVar2)[uVar10];
  }
  bVar7 = (byte)(param_2 >> 0x39);
  (*pauVar2)[uVar10] = bVar7;
  pauVar2[1][uVar10 - 0x10 & uVar3] = bVar7;
  param_1[2] = param_1[2] - (ulonglong)(bVar9 & 1);
  pauVar8 = pauVar2 + uVar10 * -5 + -5;
  for (lVar6 = 10; lVar6 != 0; lVar6 = lVar6 + -1) {
    *(undefined8 *)*pauVar8 = *param_3;
    param_3 = param_3 + 1;
    pauVar8 = (undefined1 (*) [16])(*pauVar8 + 8);
  }
  param_1[3] = param_1[3] + 1;
  return pauVar2 + uVar10 * -5;
}


