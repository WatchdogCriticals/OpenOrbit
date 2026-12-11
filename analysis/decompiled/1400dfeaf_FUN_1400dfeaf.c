// FUN_1400dfeaf @ 1400dfeaf size=1010

void FUN_1400dfeaf(longlong *param_1,undefined8 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  uint uVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  longlong lVar19;
  longlong lVar20;
  uint uVar21;
  undefined1 *puVar22;
  bool bVar23;
  char local_92 [7];
  undefined2 uStack_8b;
  undefined1 uStack_89;
  undefined2 uStack_88;
  undefined1 auStack_86 [2];
  undefined1 auStack_84 [2];
  undefined1 auStack_82 [2];
  undefined1 auStack_80 [2];
  undefined1 auStack_7e [9];
  char acStack_75 [5];
  undefined2 uStack_70;
  undefined1 uStack_6e;
  undefined2 auStack_6d [2];
  longlong local_68;
  undefined1 *local_60;
  undefined8 local_58;
  char local_50;
  ulonglong local_4f;
  
  puVar4 = (ulonglong *)*param_1;
  uVar5 = *puVar4;
  uVar9 = (uint)puVar4[1];
  uVar21 = uVar9 & 0x1ff;
  uVar10 = ((uVar9 >> 9 & 1) != 0) + 0x3b;
  bVar1 = *(byte *)((longlong)puVar4 + 0xc);
  bVar23 = uVar10 < uVar21;
  if (!bVar23) {
    uVar10 = 0;
  }
  uVar8 = (uVar21 - uVar10) * 0x10c + 0x1f5c >> 0xd;
  local_92[0] = ((char)(puVar4[1] >> 0x18) >> 7) * -2 + '+';
  bVar2 = *(byte *)((longlong)puVar4 + 0xd);
  bVar3 = *(byte *)((longlong)puVar4 + 0xe);
  uVar7 = -((int)uVar9 >> 10);
  if ((int)uVar7 < 0) {
    uVar7 = (int)uVar9 >> 10;
  }
  iVar16 = uVar7 + (uint)((ulonglong)uVar7 * 0x1a36e3 >> 0x22) * -10000;
  lVar20 = (2 - (ulonglong)(uVar7 < 100000)) - (ulonglong)(uVar7 < 10000);
  uVar13 = (uint)(iVar16 * 0x147b) >> 0x13;
  local_58 = param_2;
  FUN_140469a10(local_92 + (uint)-((int)uVar9 >> 0x1f),
                &UNK_140578202 + (((ulonglong)uVar7 * 0x1a36e3 >> 0x22) * 2 - lVar20),lVar20);
  lVar20 = lVar20 + (ulonglong)(uint)-((int)uVar9 >> 0x1f);
  *(undefined2 *)(local_92 + lVar20) =
       *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar13 & 0x7f) * 2);
  *(undefined2 *)(local_92 + lVar20 + 2) =
       *(undefined2 *)(&DAT_140578200 + (((uVar13 * 0x9c + iVar16) * 0x100 | uVar13) >> 7 & 0xfe));
  local_92[lVar20 + 4] = '-';
  *(undefined2 *)(auStack_86 + lVar20 + -7) =
       *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar8 + (uint)bVar23 * 2 & 0xff) * 2);
  auStack_86[lVar20 + -5] = 0x2d;
  *(undefined2 *)(auStack_86 + lVar20 + -4) =
       *(undefined2 *)
        (&DAT_140578200 + (ulonglong)((uVar21 - uVar10) - (uVar8 * 0xf4d + 0x70e6 >> 7) & 0xff) * 2)
  ;
  auStack_86[lVar20 + -2] = 0x20;
  uVar9 = (uint)(uVar5 >> 0x20);
  bVar23 = (byte)(uVar5 >> 0x30) < 10;
  puVar14 = (undefined2 *)(auStack_84 + lVar20 + -2);
  if (!bVar23) {
    puVar14 = (undefined2 *)(auStack_84 + lVar20 + -1);
  }
  puVar12 = (undefined2 *)(auStack_82 + lVar20 + -2);
  if (bVar23) {
    puVar12 = (undefined2 *)(auStack_84 + lVar20 + -1);
  }
  puVar11 = (undefined2 *)(auStack_82 + lVar20 + -1);
  if (!bVar23) {
    puVar11 = (undefined2 *)(auStack_80 + lVar20 + -2);
  }
  puVar15 = (undefined2 *)(auStack_80 + lVar20 + -1);
  if (bVar23) {
    puVar15 = (undefined2 *)(auStack_80 + lVar20 + -2);
  }
  puVar22 = auStack_7e + lVar20 + -2;
  if (!bVar23) {
    puVar22 = auStack_7e + lVar20 + -1;
  }
  local_60 = auStack_7e + lVar20;
  if (bVar23) {
    local_60 = auStack_7e + lVar20 + -1;
  }
  local_68 = 2 - (ulonglong)bVar23;
  FUN_140469a10(auStack_86 + lVar20 + -1,
                &DAT_140578200 + (ulonglong)bVar23 + (ulonglong)(uVar9 >> 0xf & 0x3e));
  *(undefined1 *)puVar14 = 0x3a;
  *puVar12 = *(undefined2 *)(&DAT_140578200 + (uVar9 >> 7 & 0x7e));
  *(undefined1 *)puVar11 = 0x3a;
  *puVar15 = *(undefined2 *)(&DAT_140578200 + ((uint)(uVar5 >> 0x1f) & 0x7e));
  *puVar22 = 0x2e;
  uVar17 = (uVar5 & 0xffffffff) / 10000;
  iVar16 = (int)uVar17;
  iVar18 = (int)uVar5 + iVar16 * -10000;
  iVar16 = iVar16 + (int)(uVar17 / 10000) * -10000;
  uVar10 = (uint)(iVar16 * 0x147b) >> 0x13;
  uVar9 = ((uVar10 * 0x9c + iVar16) * 0x100 | uVar10) >> 7 & 0xfe;
  uVar7 = (uint)(iVar18 * 0x147b) >> 0x13;
  uVar21 = ((uVar7 * 0x9c + iVar18) * 0x100 | uVar7) >> 7 & 0xfe;
  local_50 = "0123456789yearday"[(uVar5 & 0xffffffff) / 100000000];
  local_4f = CONCAT17((&DAT_140578201)[uVar21],
                      CONCAT16((&DAT_140578200)[uVar21],
                               CONCAT15((&DAT_140578201)[(ulonglong)(uVar7 & 0x7f) * 2],
                                        CONCAT14((&DAT_140578200)[(ulonglong)(uVar7 & 0x7f) * 2],
                                                 CONCAT13((&DAT_140578201)[uVar9],
                                                          CONCAT12((&DAT_140578200)[uVar9],
                                                                   *(undefined2 *)
                                                                    (&DAT_140578200 +
                                                                    (ulonglong)(uVar10 & 0x7f) * 2))
                                                         )))));
  lVar6 = 0x3f;
  if ((local_4f ^ 0x3030303030303030) != 0) {
    for (; (local_4f ^ 0x3030303030303030) >> lVar6 == 0; lVar6 = lVar6 + -1) {
    }
  }
  lVar19 = 9 - (ulonglong)(((uint)lVar6 ^ 0x38) >> 3);
  FUN_140469a10(local_60,&local_50,lVar19);
  lVar20 = local_68 + lVar20;
  lVar6 = lVar20 + lVar19;
  acStack_75[lVar6 + -0xb] = ' ';
  acStack_75[lVar6 + -10] = ((byte)(bVar2 | bVar1 | bVar3) >> 6 & 2) + 0x2b;
  acStack_75[lVar6 + -7] = ':';
  *(undefined1 *)((longlong)auStack_6d + lVar6 + -0xc) = 0x3a;
  *(undefined2 *)(acStack_75 + lVar6 + -9) =
       *(undefined2 *)
        (&DAT_140578200 + (ulonglong)(byte)((bVar3 ^ (char)bVar3 >> 7) - ((char)bVar3 >> 7)) * 2);
  *(undefined2 *)((longlong)auStack_6d + lVar6 + -0xe) =
       *(undefined2 *)
        (&DAT_140578200 + (ulonglong)(byte)((bVar2 ^ (char)bVar2 >> 7) - ((char)bVar2 >> 7)) * 2);
  *(undefined2 *)((longlong)auStack_6d + lVar6 + -0xb) =
       *(undefined2 *)
        (&DAT_140578200 + (ulonglong)(byte)((bVar1 ^ (char)bVar1 >> 7) - ((char)bVar1 >> 7)) * 2);
  FUN_140013360(local_58,local_92,lVar19 + lVar20 + 0x1c);
  return;
}


