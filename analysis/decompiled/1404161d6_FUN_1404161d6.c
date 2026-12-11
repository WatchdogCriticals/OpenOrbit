// FUN_1404161d6 @ 1404161d6 size=866

LPVOID FUN_1404161d6(byte *param_1,longlong param_2)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  ushort *puVar4;
  LPVOID pvVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong unaff_RBX;
  SIZE_T cb;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  ushort uVar16;
  ushort uVar17;
  uint uVar18;
  bool bVar19;
  longlong local_58;
  ushort *local_50;
  longlong local_48;
  
  if (param_2 == 0) {
    return (LPVOID)0x0;
  }
  pbVar11 = param_1 + param_2;
  bVar2 = *param_1;
  uVar10 = (uint)bVar2;
  if ((char)bVar2 < '\0') {
    uVar18 = bVar2 & 0x1f;
    if (bVar2 < 0xe0) {
      pbVar12 = param_1 + 2;
      uVar10 = uVar18 << 6 | param_1[1] & 0x3f;
    }
    else {
      uVar10 = param_1[2] & 0x3f | (param_1[1] & 0x3f) << 6;
      if (bVar2 < 0xf0) {
        pbVar12 = param_1 + 3;
        uVar10 = uVar10 | uVar18 << 0xc;
      }
      else {
        pbVar12 = param_1 + 4;
        uVar10 = param_1[3] & 0x3f | uVar10 << 6 | (bVar2 & 7) << 0x12;
      }
      if (0xffff < uVar10) {
        uVar16 = (short)(uVar10 >> 10) + 0x3fc0U | 0xd800;
        uVar8 = (ulonglong)((longlong)pbVar11 - (longlong)pbVar12) / 3;
        bVar19 = (longlong)pbVar11 - (longlong)pbVar12 != uVar8 * 3;
        uVar17 = (ushort)uVar10 & 0x3ff | 0xdc00;
        uVar10 = (uint)uVar17;
        lVar6 = (ulonglong)(uVar17 != 0) + 1;
        goto LAB_140416298;
      }
    }
  }
  else {
    pbVar12 = param_1 + 1;
  }
  uVar16 = (ushort)uVar10;
  uVar8 = (ulonglong)((longlong)pbVar11 - (longlong)pbVar12) / 3;
  bVar19 = (longlong)pbVar11 - (longlong)pbVar12 != uVar8 * 3;
  lVar6 = 1;
  uVar10 = 0;
LAB_140416298:
  uVar9 = uVar8 + lVar6 + (ulonglong)bVar19;
  uVar8 = 3;
  if (3 < uVar9) {
    uVar8 = uVar9;
  }
  if (uVar9 < 0x3fffffffffffffff) {
    unaff_RBX = (uVar8 + 1) * 2;
    puVar4 = (ushort *)FUN_140361f10(0,unaff_RBX);
    if (puVar4 != (ushort *)0x0) {
      *puVar4 = uVar16;
      local_48 = 1;
      lVar14 = 1;
      cb = 2;
      lVar6 = 2;
      local_58 = uVar8 + 1;
      local_50 = puVar4;
      do {
        lVar15 = lVar6;
        lVar13 = local_58;
        uVar16 = (ushort)uVar10;
        lVar6 = lVar15 + -1;
        if (pbVar12 == (byte *)0x0) {
LAB_140416341:
          if ((short)lVar14 == 0) {
            pvVar5 = CoTaskMemAlloc(cb);
            lVar6 = 0;
            do {
              *(undefined2 *)((longlong)pvVar5 + lVar6) = *(undefined2 *)((longlong)puVar4 + lVar6);
              lVar6 = lVar6 + 2;
              cb = cb - 2;
            } while (cb != 0);
            FUN_1400011d8(lVar13,puVar4,2,2);
            return pvVar5;
          }
          pbVar12 = (byte *)0x0;
          lVar14 = 0;
          if (lVar6 == local_58) {
            lVar13 = 1;
            uVar16 = 0;
            goto LAB_14041641e;
          }
          uVar16 = 0;
        }
        else {
          if (uVar16 != 0) goto LAB_14041631a;
          if (pbVar12 == pbVar11) goto LAB_140416341;
          bVar2 = *pbVar12;
          uVar16 = (ushort)bVar2;
          if ((char)bVar2 < '\0') {
            uVar10 = bVar2 & 0x1f;
            pbVar1 = pbVar12 + 1;
            if (bVar2 < 0xe0) {
              pbVar12 = pbVar12 + 2;
              uVar16 = (ushort)(uVar10 << 6) | (ushort)(*pbVar1 & 0x3f);
              goto LAB_14041631a;
            }
            uVar18 = pbVar12[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar2 < 0xf0) {
              pbVar12 = pbVar12 + 3;
              uVar18 = uVar18 | uVar10 << 0xc;
            }
            else {
              pbVar1 = pbVar12 + 3;
              pbVar12 = pbVar12 + 4;
              uVar18 = *pbVar1 & 0x3f | uVar18 << 6 | (bVar2 & 7) << 0x12;
            }
            uVar16 = (ushort)uVar18;
            if (uVar18 < 0x10000) goto LAB_14041631a;
            uVar16 = (short)(uVar18 >> 10) + 0x3fc0U | 0xd800;
            uVar10 = uVar18 & 0x3ff | 0xdc00;
          }
          else {
            pbVar12 = pbVar12 + 1;
LAB_14041631a:
            uVar10 = 0;
          }
          if (lVar6 == local_58) {
            uVar8 = (ulonglong)((longlong)pbVar11 - (longlong)pbVar12) / 3;
            lVar13 = (ulonglong)((longlong)pbVar11 - (longlong)pbVar12 != uVar8 * 3) +
                     (lVar14 - (ulonglong)((short)uVar10 == 0)) + uVar8 + 2;
LAB_14041641e:
            FUN_14046c962(&local_58,lVar6,lVar13,2,2);
            puVar4 = local_50;
          }
        }
        *(ushort *)((longlong)puVar4 + cb) = uVar16;
        cb = cb + 2;
        lVar6 = lVar15 + 1;
        local_48 = lVar15;
      } while( true );
    }
    uVar7 = 2;
  }
  else {
    uVar7 = 0;
  }
  FUN_14046a627(uVar7,unaff_RBX);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


