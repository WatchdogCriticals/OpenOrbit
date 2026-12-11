// FUN_14041f0f3 @ 14041f0f3 size=973

void FUN_14041f0f3(longlong *param_1,longlong *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  code *pcVar6;
  byte *pbVar7;
  ushort *puVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined8 uVar11;
  longlong lVar12;
  ushort uVar13;
  longlong unaff_RDI;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ushort uVar17;
  uint uVar18;
  byte *pbVar19;
  ulonglong uVar20;
  longlong local_58;
  ushort *puStack_50;
  longlong local_48;
  
  pbVar3 = (byte *)*param_2;
  if (pbVar3 == (byte *)0x0) {
LAB_14041f1b6:
    uVar17 = *(ushort *)(param_2 + 3);
    if (uVar17 == 2) {
LAB_14041f1df:
      *param_1 = 0;
      param_1[1] = 2;
      param_1[2] = 0;
      return;
    }
    uVar13 = *(ushort *)((longlong)param_2 + 0x1a);
    *(undefined2 *)(param_2 + 3) = 0;
    if ((uVar17 & 1) == 0) goto LAB_14041f1df;
    lVar16 = 4;
    pbVar19 = (byte *)0x0;
    uVar20 = 0;
  }
  else {
    uVar13 = *(ushort *)(param_2 + 2);
    if (uVar13 == 0) {
      pbVar7 = (byte *)param_2[1];
      if (pbVar3 == pbVar7) {
        *param_2 = 0;
        goto LAB_14041f1b6;
      }
      pbVar19 = pbVar3 + 1;
      *param_2 = (longlong)pbVar19;
      bVar2 = *pbVar3;
      uVar18 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        uVar10 = bVar2 & 0x1f;
        pbVar19 = pbVar3 + 2;
        *param_2 = (longlong)pbVar19;
        bVar1 = pbVar3[1];
        if (bVar2 < 0xe0) {
          uVar18 = uVar10 << 6 | bVar1 & 0x3f;
        }
        else {
          pbVar19 = pbVar3 + 3;
          *param_2 = (longlong)pbVar19;
          uVar18 = pbVar3[2] & 0x3f | (bVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            uVar18 = uVar18 | uVar10 << 0xc;
          }
          else {
            pbVar19 = pbVar3 + 4;
            *param_2 = (longlong)pbVar19;
            uVar18 = pbVar3[3] & 0x3f | uVar18 << 6 | (bVar2 & 7) << 0x12;
          }
          if (0xffff < uVar18) {
            uVar13 = (short)(uVar18 >> 10) + 0x3fc0U | 0xd800;
            *(ushort *)(param_2 + 2) = (ushort)uVar18 & 0x3ff | 0xdc00;
            lVar16 = 1;
            goto LAB_14041f216;
          }
        }
      }
      uVar13 = (ushort)uVar18;
      lVar16 = 0;
    }
    else {
      *(undefined2 *)(param_2 + 2) = 0;
      pbVar7 = (byte *)param_2[1];
      lVar16 = 0;
      pbVar19 = pbVar3;
    }
LAB_14041f216:
    uVar20 = (ulonglong)*(ushort *)(param_2 + 3);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (longlong)pbVar7 - (longlong)pbVar19;
    if (uVar20 == 2) {
      uVar20 = 2;
    }
    else {
      lVar16 = lVar16 + uVar20;
    }
    uVar14 = (ulonglong)((longlong)pbVar7 - (longlong)pbVar19) / 3 + lVar16 +
             (ulonglong)(0x5555555555555555 < SUB168(auVar4 * ZEXT816(0xaaaaaaaaaaaaaaab),0));
    uVar9 = 3;
    if (3 < uVar14) {
      uVar9 = uVar14;
    }
    if (0x3ffffffffffffffe < uVar14) {
      uVar11 = 0;
      goto LAB_14041f27e;
    }
    lVar16 = uVar9 + 1;
  }
  unaff_RDI = lVar16 * 2;
  puVar8 = (ushort *)FUN_140361f10(0,unaff_RDI);
  if (puVar8 != (ushort *)0x0) {
    *puVar8 = uVar13;
    local_48 = 1;
    pbVar3 = (byte *)param_2[1];
    uVar13 = *(ushort *)((longlong)param_2 + 0x1a);
    uVar18 = (uint)*(ushort *)(param_2 + 2);
    local_58 = lVar16;
    puStack_50 = puVar8;
    do {
      lVar16 = local_48;
      if (pbVar19 == (byte *)0x0) {
LAB_14041f2f7:
        if ((uVar20 & 0xfffd) == 0) {
          param_1[2] = local_48;
          *param_1 = local_58;
          param_1[1] = (longlong)puStack_50;
          return;
        }
        uVar20 = 0;
        pbVar19 = (byte *)0x0;
        lVar12 = 0;
        uVar17 = uVar13;
        if (local_48 == local_58) goto LAB_14041f40f;
      }
      else {
        uVar17 = (ushort)uVar18;
        if (uVar17 == 0) {
          if (pbVar19 == pbVar3) goto LAB_14041f2f7;
          bVar2 = *pbVar19;
          uVar18 = (uint)bVar2;
          if ((char)bVar2 < '\0') {
            uVar10 = bVar2 & 0x1f;
            pbVar7 = pbVar19 + 1;
            if (bVar2 < 0xe0) {
              pbVar19 = pbVar19 + 2;
              uVar18 = uVar10 << 6 | *pbVar7 & 0x3f;
            }
            else {
              uVar18 = pbVar19[2] & 0x3f | (*pbVar7 & 0x3f) << 6;
              if (bVar2 < 0xf0) {
                pbVar19 = pbVar19 + 3;
                uVar18 = uVar18 | uVar10 << 0xc;
              }
              else {
                pbVar7 = pbVar19 + 3;
                pbVar19 = pbVar19 + 4;
                uVar18 = *pbVar7 & 0x3f | uVar18 << 6 | (bVar2 & 7) << 0x12;
              }
              if (0xffff < uVar18) {
                uVar17 = (short)(uVar18 >> 10) + 0x3fc0U | 0xd800;
                uVar18 = uVar18 & 0x3ff | 0xdc00;
                goto LAB_14041f398;
              }
            }
          }
          else {
            pbVar19 = pbVar19 + 1;
          }
          uVar17 = (ushort)uVar18;
          uVar18 = 0;
        }
        else {
          uVar18 = 0;
        }
LAB_14041f398:
        if (local_48 == local_58) {
          uVar9 = (longlong)pbVar3 - (longlong)pbVar19;
          uVar14 = (ulonglong)((short)uVar18 != 0);
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uVar9;
          uVar9 = uVar9 / 3;
          uVar15 = (ulonglong)(0x5555555555555555 < SUB168(auVar5 * ZEXT816(0xaaaaaaaaaaaaaaab),0));
          if ((short)uVar20 == 2) {
            lVar12 = uVar9 + uVar14 + uVar15;
            uVar20 = 2;
          }
          else {
            lVar12 = uVar14 + uVar20 + uVar9 + uVar15;
          }
LAB_14041f40f:
          FUN_14046c962(&local_58,local_48,lVar12 + 1,2,2);
          puVar8 = puStack_50;
        }
        else {
        }
      }
      puVar8[lVar16] = uVar17;
      local_48 = lVar16 + 1;
    } while( true );
  }
  uVar11 = 2;
LAB_14041f27e:
  FUN_14046a627(uVar11,unaff_RDI);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


