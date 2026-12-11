// FUN_1404204a3 @ 1404204a3 size=751

void FUN_1404204a3(longlong *param_1,longlong *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  code *pcVar6;
  ushort *puVar7;
  ushort uVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong unaff_RDI;
  longlong lVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  longlong local_58;
  ushort *puStack_50;
  longlong local_48;
  
  uVar8 = *(ushort *)(param_2 + 2);
  if (uVar8 == 0) {
    pbVar1 = (byte *)*param_2;
    pbVar15 = (byte *)param_2[1];
    if (pbVar1 == pbVar15) {
      *param_1 = 0;
      param_1[1] = 2;
      param_1[2] = 0;
      return;
    }
    pbVar16 = pbVar1 + 1;
    *param_2 = (longlong)pbVar16;
    bVar2 = *pbVar1;
    uVar8 = (ushort)bVar2;
    if ((char)bVar2 < '\0') {
      uVar14 = bVar2 & 0x1f;
      pbVar16 = pbVar1 + 2;
      *param_2 = (longlong)pbVar16;
      bVar3 = pbVar1[1];
      if (bVar2 < 0xe0) {
        uVar8 = (ushort)(uVar14 << 6) | (ushort)(bVar3 & 0x3f);
      }
      else {
        pbVar16 = pbVar1 + 3;
        *param_2 = (longlong)pbVar16;
        uVar9 = pbVar1[2] & 0x3f | (bVar3 & 0x3f) << 6;
        if (bVar2 < 0xf0) {
          uVar9 = uVar9 | uVar14 << 0xc;
        }
        else {
          pbVar16 = pbVar1 + 4;
          *param_2 = (longlong)pbVar16;
          uVar9 = pbVar1[3] & 0x3f | uVar9 << 6 | (bVar2 & 7) << 0x12;
        }
        uVar8 = (ushort)uVar9;
        if (0xffff < uVar9) {
          uVar8 = (short)(uVar9 >> 10) + 0x3fc0U | 0xd800;
          uVar14 = uVar9 & 0x3ff | 0xdc00;
          *(short *)(param_2 + 2) = (short)uVar14;
          lVar13 = 1;
          goto LAB_1404204d3;
        }
      }
    }
  }
  else {
    *(undefined2 *)(param_2 + 2) = 0;
    pbVar16 = (byte *)*param_2;
    pbVar15 = (byte *)param_2[1];
  }
  uVar14 = 0;
  lVar13 = 0;
LAB_1404204d3:
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)pbVar15 - (longlong)pbVar16;
  uVar11 = (ulonglong)((longlong)pbVar15 - (longlong)pbVar16) / 3 + lVar13 +
           (ulonglong)(0x5555555555555555 < SUB168(auVar4 * ZEXT816(0xaaaaaaaaaaaaaaab),0));
  uVar12 = 3;
  if (3 < uVar11) {
    uVar12 = uVar11;
  }
  if (uVar11 < 0x3fffffffffffffff) {
    unaff_RDI = (uVar12 + 1) * 2;
    puVar7 = (ushort *)FUN_140361f10(0,unaff_RDI);
    if (puVar7 != (ushort *)0x0) {
      *puVar7 = uVar8;
      local_48 = 1;
      local_58 = uVar12 + 1;
      puStack_50 = puVar7;
      do {
        lVar13 = local_48;
        if ((short)uVar14 == 0) {
          if (pbVar16 == pbVar15) {
            param_1[2] = local_48;
            *param_1 = local_58;
            param_1[1] = (longlong)puStack_50;
            return;
          }
          bVar2 = *pbVar16;
          uVar14 = (uint)bVar2;
          if (-1 < (char)bVar2) {
            pbVar16 = pbVar16 + 1;
            goto LAB_1404205f6;
          }
          uVar9 = bVar2 & 0x1f;
          pbVar1 = pbVar16 + 1;
          if (bVar2 < 0xe0) {
            pbVar16 = pbVar16 + 2;
            uVar14 = uVar9 << 6 | *pbVar1 & 0x3f;
            goto LAB_1404205f6;
          }
          uVar14 = pbVar16[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            pbVar16 = pbVar16 + 3;
            uVar14 = uVar14 | uVar9 << 0xc;
          }
          else {
            pbVar1 = pbVar16 + 3;
            pbVar16 = pbVar16 + 4;
            uVar14 = *pbVar1 & 0x3f | uVar14 << 6 | (bVar2 & 7) << 0x12;
          }
          if (uVar14 < 0x10000) goto LAB_1404205f6;
          uVar8 = (short)(uVar14 >> 10) + 0x3fc0U | 0xd800;
          uVar14 = uVar14 & 0x3ff | 0xdc00;
        }
        else {
LAB_1404205f6:
          uVar8 = (ushort)uVar14;
          uVar14 = 0;
        }
        if (local_48 == local_58) {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = (longlong)pbVar15 - (longlong)pbVar16;
          FUN_14046c962(&local_58,local_48,
                        (((ulonglong)((longlong)pbVar15 - (longlong)pbVar16) / 3 +
                         (ulonglong)
                         (0x5555555555555555 < SUB168(auVar5 * ZEXT816(0xaaaaaaaaaaaaaaab),0))) -
                        (ulonglong)((short)uVar14 == 0)) + 2,2,2);
          puVar7 = puStack_50;
        }
        puVar7[lVar13] = uVar8;
        local_48 = lVar13 + 1;
      } while( true );
    }
    uVar10 = 2;
  }
  else {
    uVar10 = 0;
  }
  FUN_14046a627(uVar10,unaff_RDI);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


