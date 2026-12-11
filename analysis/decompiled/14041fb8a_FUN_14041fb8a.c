// FUN_14041fb8a @ 14041fb8a size=686

void FUN_14041fb8a(undefined4 param_1,byte *param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  code *pcVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort uVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  byte *pbVar12;
  uint uVar13;
  ulonglong uVar14;
  byte *pbVar15;
  longlong lVar16;
  longlong unaff_R14;
  ulonglong local_58;
  ushort *local_50;
  ulonglong local_48;
  
  pbVar15 = param_2 + param_3;
  bVar2 = *param_2;
  uVar13 = (uint)bVar2;
  if ((char)bVar2 < '\0') {
    uVar9 = bVar2 & 0x1f;
    if (bVar2 < 0xe0) {
      pbVar12 = param_2 + 2;
      uVar13 = uVar9 << 6 | param_2[1] & 0x3f;
    }
    else {
      uVar13 = param_2[2] & 0x3f | (param_2[1] & 0x3f) << 6;
      if (bVar2 < 0xf0) {
        pbVar12 = param_2 + 3;
        uVar13 = uVar13 | uVar9 << 0xc;
      }
      else {
        pbVar12 = param_2 + 4;
        uVar13 = param_2[3] & 0x3f | uVar13 << 6 | (bVar2 & 7) << 0x12;
      }
      if (0xffff < uVar13) {
        uVar8 = (short)(uVar13 >> 10) + 0x3fc0U | 0xd800;
        uVar13 = uVar13 & 0x3ff | 0xdc00;
        lVar16 = 1;
        goto LAB_14041fc25;
      }
    }
  }
  else {
    pbVar12 = param_2 + 1;
  }
  uVar8 = (ushort)uVar13;
  uVar13 = 0;
  lVar16 = 0;
LAB_14041fc25:
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)pbVar15 - (longlong)pbVar12;
  uVar11 = (ulonglong)((longlong)pbVar15 - (longlong)pbVar12) / 3 + lVar16 +
           (ulonglong)(0x5555555555555555 < SUB168(auVar3 * ZEXT816(0xaaaaaaaaaaaaaaab),0));
  uVar14 = 3;
  if (3 < uVar11) {
    uVar14 = uVar11;
  }
  if (uVar11 < 0x3fffffffffffffff) {
    unaff_R14 = (uVar14 + 1) * 2;
    puVar7 = (ushort *)FUN_140361f10(0,unaff_R14);
    if (puVar7 != (ushort *)0x0) {
      *puVar7 = uVar8;
      local_48 = 1;
      local_58 = uVar14 + 1;
      local_50 = puVar7;
      do {
        uVar11 = local_48;
        puVar6 = local_50;
        uVar14 = local_58;
        if ((short)uVar13 == 0) {
          if (pbVar12 == pbVar15) {
            RoOriginateErrorW(param_1,local_48 & 0xffffffff,local_50);
            FUN_1400011d8(uVar14,puVar6,2,2);
            return;
          }
          bVar2 = *pbVar12;
          uVar13 = (uint)bVar2;
          if (-1 < (char)bVar2) {
            pbVar12 = pbVar12 + 1;
            goto LAB_14041fd38;
          }
          uVar9 = bVar2 & 0x1f;
          pbVar1 = pbVar12 + 1;
          if (bVar2 < 0xe0) {
            pbVar12 = pbVar12 + 2;
            uVar13 = uVar9 << 6 | *pbVar1 & 0x3f;
            goto LAB_14041fd38;
          }
          uVar13 = pbVar12[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            pbVar12 = pbVar12 + 3;
            uVar13 = uVar13 | uVar9 << 0xc;
          }
          else {
            pbVar1 = pbVar12 + 3;
            pbVar12 = pbVar12 + 4;
            uVar13 = *pbVar1 & 0x3f | uVar13 << 6 | (bVar2 & 7) << 0x12;
          }
          if (uVar13 < 0x10000) goto LAB_14041fd38;
          uVar8 = (short)(uVar13 >> 10) + 0x3fc0U | 0xd800;
          uVar13 = uVar13 & 0x3ff | 0xdc00;
        }
        else {
LAB_14041fd38:
          uVar8 = (ushort)uVar13;
          uVar13 = 0;
        }
        if (local_48 == local_58) {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = (longlong)pbVar15 - (longlong)pbVar12;
          FUN_14047ca14(&local_58,local_48,
                        (((ulonglong)((longlong)pbVar15 - (longlong)pbVar12) / 3 +
                         (ulonglong)
                         (0x5555555555555555 < SUB168(auVar4 * ZEXT816(0xaaaaaaaaaaaaaaab),0))) -
                        (ulonglong)((short)uVar13 == 0)) + 2,2,2);
          puVar7 = local_50;
        }
        puVar7[uVar11] = uVar8;
        local_48 = uVar11 + 1;
      } while( true );
    }
    uVar10 = 2;
  }
  else {
    uVar10 = 0;
  }
  FUN_14046a627(uVar10,unaff_R14);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


