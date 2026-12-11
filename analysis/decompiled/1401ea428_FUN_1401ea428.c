// FUN_1401ea428 @ 1401ea428 size=842

void FUN_1401ea428(longlong param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 (*pauVar12) [16];
  undefined1 *puVar13;
  undefined1 (*pauVar14) [16];
  longlong lVar15;
  ushort uVar16;
  uint uVar17;
  ulonglong uVar18;
  undefined8 local_360;
  undefined8 local_358;
  undefined8 local_350;
  ulonglong local_348;
  undefined1 *local_340;
  ulonglong local_338;
  longlong local_1e0 [7];
  int local_1a8 [90];
  
  while( true ) {
    FUN_14037b490(0x3c,0);
    lVar8 = FUN_1400c4d56(*(undefined8 *)(param_1 + 0x14b8));
    FUN_140193de0(&local_348,lVar8 + 0x68);
    cVar2 = local_340[2];
    FUN_1400246e3(local_340,local_338 & 0xff);
    FUN_140193de0(&local_348,lVar8 + 0x30);
    uVar18 = local_338;
    puVar7 = local_340;
    lVar15 = *(longlong *)(local_340 + 0x20);
    if (lVar15 != 0) break;
LAB_1401ea537:
    FUN_1400246e3(puVar7,uVar18 & 0xff);
    puVar13 = (undefined1 *)0x1;
    uVar9 = 0;
LAB_1401ea748:
    FUN_1400011d8(uVar9,puVar13,1,1);
  }
  pauVar14 = *(undefined1 (**) [16])(local_340 + 8);
  auVar1 = *pauVar14;
  uVar17 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
  pauVar12 = pauVar14 + 1;
LAB_1401ea4da:
  uVar16 = (ushort)uVar17;
  while (uVar16 == 0) {
    auVar1 = *pauVar12;
    pauVar14 = pauVar14 + -0x18;
    pauVar12 = pauVar12 + 1;
    uVar16 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
    uVar17 = (uint)uVar16;
  }
  uVar4 = 0;
  if (uVar17 != 0) {
    for (; (uVar17 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
    }
  }
  uVar11 = (ulonglong)uVar4;
  uVar17 = uVar17 - 1 & uVar17;
  lVar15 = lVar15 + -1;
  if ((cVar2 == *(char *)((longlong)pauVar14 + uVar11 * -0x18 + -0x18)) ||
     (uVar9 = FUN_140364840(*(undefined8 *)((longlong)pauVar14 + uVar11 * -0x18 + -0x10),
                            *(undefined4 *)((longlong)pauVar14 + uVar11 * -0x18 + -8)), uVar9 < 0xf0
     )) goto LAB_1401ea532;
  uVar3 = *(undefined1 *)((longlong)pauVar14 + uVar11 * -0x18 + -0x18);
  puVar13 = (undefined1 *)FUN_140361f10(0,8);
  if (puVar13 == (undefined1 *)0x0) {
    FUN_14046a627(1,8);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  *puVar13 = uVar3;
  local_348 = 8;
  local_338 = 1;
  local_340 = puVar13;
  while (uVar11 = local_338, lVar15 != 0) {
    while( true ) {
      uVar16 = (ushort)uVar17;
      while (uVar16 == 0) {
        auVar1 = *pauVar12;
        pauVar14 = pauVar14 + -0x18;
        pauVar12 = pauVar12 + 1;
        uVar16 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
        uVar17 = (uint)uVar16;
      }
      uVar4 = 0;
      if (uVar17 != 0) {
        for (; (uVar17 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
        }
      }
      uVar9 = (ulonglong)uVar4;
      uVar17 = uVar17 - 1 & uVar17;
      lVar15 = lVar15 + -1;
      if ((cVar2 != *(char *)((longlong)pauVar14 + uVar9 * -0x18 + -0x18)) &&
         (uVar10 = FUN_140364840(*(undefined8 *)((longlong)pauVar14 + uVar9 * -0x18 + -0x10),
                                 *(undefined4 *)((longlong)pauVar14 + uVar9 * -0x18 + -8)),
         0xef < uVar10)) break;
      if (lVar15 == 0) goto LAB_1401ea64d;
    }
    uVar3 = *(undefined1 *)((longlong)pauVar14 + uVar9 * -0x18 + -0x18);
    if (uVar11 == local_348) {
      FUN_14046c962(&local_348,uVar11,1,1,1);
      puVar13 = local_340;
    }
    puVar13[uVar11] = uVar3;
    local_338 = uVar11 + 1;
  }
LAB_1401ea64d:
  puVar13 = local_340;
  uVar9 = local_348;
  FUN_1400246e3(puVar7,uVar18 & 0xff);
  uVar18 = 0;
  do {
    pauVar12 = (undefined1 (*) [16])CONCAT71((int7)((ulonglong)pauVar12 >> 8),puVar13[uVar18]);
    FUN_1401939ed(&local_360,(ulonglong)pauVar12 & 0xffffffff);
    uVar6 = local_358;
    FUN_140087626(local_1a8,param_1 + 0x10,local_358,local_350);
    if (local_1a8[0] != -1) {
      FUN_140469a10(&local_348,local_1a8,0x168);
      FUN_14016988d(local_1e0,&local_348);
      if (local_1e0[0] != -1) {
        FUN_1400827b6(local_1e0);
      }
      FUN_140084d02(local_1a8);
    }
    FUN_1400011d8(local_360,uVar6,1,1);
    FUN_140193de0(&local_348,lVar8 + 0x30);
    puVar7 = local_340;
    uVar10 = CONCAT71((int7)((ulonglong)uVar6 >> 8),(undefined1)local_338);
    FUN_140198521(local_340 + 8,(ulonglong)pauVar12 & 0xffffffff);
    FUN_1400246e3(puVar7,uVar10 & 0xffffffff);
    uVar18 = uVar18 + 1;
  } while (uVar11 != uVar18);
  goto LAB_1401ea748;
LAB_1401ea532:
  if (lVar15 == 0) goto LAB_1401ea537;
  goto LAB_1401ea4da;
}


