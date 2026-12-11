// FUN_1403ba9e3 @ 1403ba9e3 size=80

longlong FUN_1403ba9e3(longlong *param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  ushort uVar3;
  longlong lVar4;
  undefined1 (*pauVar5) [16];
  
  uVar3 = *(ushort *)(param_1 + 3);
  lVar4 = *param_1;
  if (uVar3 == 0) {
    pauVar5 = (undefined1 (*) [16])param_1[1];
    do {
      auVar1 = *pauVar5;
      lVar4 = lVar4 + -0x1800;
      pauVar5 = pauVar5 + 1;
      uVar3 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
              (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
    } while (uVar3 == 0);
    param_1[1] = (longlong)pauVar5;
    *param_1 = lVar4;
  }
  uVar2 = 0;
  if (uVar3 != 0) {
    for (; (uVar3 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
    }
  }
  *(ushort *)(param_1 + 3) = uVar3 - 1 & uVar3;
  return (ulonglong)uVar2 * -0x180 + lVar4;
}


