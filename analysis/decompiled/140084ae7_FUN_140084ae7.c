// FUN_140084ae7 @ 140084ae7 size=438

void FUN_140084ae7(undefined8 *param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  longlong lVar13;
  longlong lVar14;
  undefined1 (*pauVar15) [16];
  undefined1 *local_1c0;
  longlong local_1b8;
  undefined1 local_1a8 [360];
  
  lVar8 = FUN_140084e38(param_2 + 0x11c0);
  uVar2 = *(undefined8 *)(lVar8 + 0x28);
  uVar3 = *(undefined8 *)(lVar8 + 0x30);
  if (*(longlong *)(lVar8 + 0x10) == 0) {
    local_1c0 = &DAT_140576b30;
    lVar14 = 0;
    uVar9 = 0;
    local_1b8 = 0;
  }
  else {
    FUN_140011f1d(&local_1c0,0x180,*(longlong *)(lVar8 + 0x10) + 1);
    pauVar4 = *(undefined1 (**) [16])(lVar8 + 8);
    pauVar11 = pauVar4;
    FUN_140469a10(local_1c0,pauVar4,local_1b8 + 0x11);
    lVar14 = *(longlong *)(lVar8 + 0x20);
    if (lVar14 != 0) {
      auVar1 = *pauVar4;
      uVar7 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
      pauVar12 = pauVar4 + 1;
      lVar13 = lVar14;
      pauVar15 = pauVar4;
      do {
        uVar6 = (ushort)uVar7;
        while (uVar6 == 0) {
          auVar1 = *pauVar12;
          pauVar15 = pauVar15 + -0x180;
          pauVar12 = pauVar12 + 1;
          uVar6 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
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
          uVar7 = (uint)uVar6;
        }
        uVar5 = 0;
        if (uVar7 != 0) {
          for (; (uVar7 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
        uVar10 = (ulonglong)uVar5;
        uVar7 = uVar7 - 1 & uVar7;
        pauVar11 = (undefined1 (*) [16])&local_1c0;
        FUN_140004610(pauVar11,*(undefined8 *)(pauVar15[uVar10 * -0x18 + -0x18] + 8),
                      *(undefined8 *)pauVar15[uVar10 * -0x18 + -0x17]);
        FUN_140084eba(local_1a8,pauVar15[uVar10 * -0x18 + -0x17] + 8);
        FUN_140469a10(local_1c0 + (uVar10 * -0x180 - (longlong)pauVar4) + -0x180 +
                      (longlong)*pauVar15,pauVar11,0x180);
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
    }
    uVar9 = *(undefined8 *)(lVar8 + 0x18);
    param_2 = CONCAT71((int7)((ulonglong)pauVar11 >> 8),(char)param_2);
  }
  *param_1 = local_1c0;
  param_1[1] = local_1b8;
  param_1[2] = uVar9;
  param_1[3] = lVar14;
  param_1[4] = uVar2;
  param_1[5] = uVar3;
  FUN_1400246e3(lVar8,param_2 & 0xffffffffffffff01);
  return;
}


