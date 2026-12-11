// FUN_140381ef5 @ 140381ef5 size=920

void FUN_140381ef5(longlong *param_1,longlong *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  code *pcVar4;
  byte *pbVar5;
  ushort *puVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  longlong unaff_RDI;
  ushort uVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  ushort uVar15;
  uint uVar16;
  byte *pbVar17;
  ulonglong uVar18;
  longlong local_58;
  ushort *puStack_50;
  longlong local_48;
  
  pbVar3 = (byte *)*param_2;
  if (pbVar3 == (byte *)0x0) {
LAB_140381fb7:
    uVar15 = *(ushort *)(param_2 + 3);
    if (uVar15 == 2) {
LAB_140381fe0:
      *param_1 = 0;
      param_1[1] = 2;
      param_1[2] = 0;
      return;
    }
    uVar11 = *(ushort *)((longlong)param_2 + 0x1a);
    *(undefined2 *)(param_2 + 3) = 0;
    if ((uVar15 & 1) == 0) goto LAB_140381fe0;
    lVar14 = 4;
    pbVar17 = (byte *)0x0;
    uVar18 = 0;
  }
  else {
    uVar11 = *(ushort *)(param_2 + 2);
    if (uVar11 == 0) {
      pbVar5 = (byte *)param_2[1];
      if (pbVar3 == pbVar5) {
        *param_2 = 0;
        goto LAB_140381fb7;
      }
      pbVar17 = pbVar3 + 1;
      *param_2 = (longlong)pbVar17;
      bVar2 = *pbVar3;
      uVar16 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        uVar8 = bVar2 & 0x1f;
        pbVar17 = pbVar3 + 2;
        *param_2 = (longlong)pbVar17;
        bVar1 = pbVar3[1];
        if (bVar2 < 0xe0) {
          uVar16 = uVar8 << 6 | bVar1 & 0x3f;
        }
        else {
          pbVar17 = pbVar3 + 3;
          *param_2 = (longlong)pbVar17;
          uVar16 = pbVar3[2] & 0x3f | (bVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            uVar16 = uVar16 | uVar8 << 0xc;
          }
          else {
            pbVar17 = pbVar3 + 4;
            *param_2 = (longlong)pbVar17;
            uVar16 = pbVar3[3] & 0x3f | uVar16 << 6 | (bVar2 & 7) << 0x12;
          }
          if (0xffff < uVar16) {
            uVar11 = (short)(uVar16 >> 10) + 0x3fc0U | 0xd800;
            *(ushort *)(param_2 + 2) = (ushort)uVar16 & 0x3ff | 0xdc00;
            lVar14 = 1;
            goto LAB_140382016;
          }
        }
      }
      uVar11 = (ushort)uVar16;
      lVar14 = 0;
    }
    else {
      *(undefined2 *)(param_2 + 2) = 0;
      pbVar5 = (byte *)param_2[1];
      lVar14 = 0;
      pbVar17 = pbVar3;
    }
LAB_140382016:
    uVar18 = (ulonglong)*(ushort *)(param_2 + 3);
    uVar7 = 0xffffffffffffffff;
    if ((ulonglong)((longlong)pbVar5 - (longlong)pbVar17) < 0xfffffffffffffffd) {
      uVar7 = ((longlong)pbVar5 - (longlong)pbVar17) + 3;
    }
    if (uVar18 == 2) {
      uVar18 = 2;
    }
    else {
      lVar14 = lVar14 + uVar18;
    }
    uVar10 = lVar14 + (uVar7 >> 2);
    uVar7 = 3;
    if (3 < uVar10) {
      uVar7 = uVar10;
    }
    if (0x3ffffffffffffffe < uVar10) {
      uVar9 = 0;
      goto LAB_140382066;
    }
    lVar14 = uVar7 + 1;
  }
  unaff_RDI = lVar14 * 2;
  puVar6 = (ushort *)FUN_140361f10(0,unaff_RDI);
  if (puVar6 != (ushort *)0x0) {
    *puVar6 = uVar11;
    local_48 = 1;
    pbVar3 = (byte *)param_2[1];
    uVar11 = *(ushort *)((longlong)param_2 + 0x1a);
    uVar16 = (uint)*(ushort *)(param_2 + 2);
    local_58 = lVar14;
    puStack_50 = puVar6;
    do {
      lVar14 = local_48;
      if (pbVar17 == (byte *)0x0) {
LAB_1403820df:
        if ((uVar18 & 0xfffd) == 0) {
          param_1[2] = local_48;
          *param_1 = local_58;
          param_1[1] = (longlong)puStack_50;
          return;
        }
        uVar18 = 0;
        pbVar17 = (byte *)0x0;
        lVar12 = 0;
        uVar15 = uVar11;
        if (local_48 == local_58) goto LAB_1403821db;
      }
      else {
        uVar15 = (ushort)uVar16;
        if (uVar15 == 0) {
          if (pbVar17 == pbVar3) goto LAB_1403820df;
          bVar2 = *pbVar17;
          uVar16 = (uint)bVar2;
          if ((char)bVar2 < '\0') {
            uVar8 = bVar2 & 0x1f;
            pbVar5 = pbVar17 + 1;
            if (bVar2 < 0xe0) {
              pbVar17 = pbVar17 + 2;
              uVar16 = uVar8 << 6 | *pbVar5 & 0x3f;
            }
            else {
              uVar16 = pbVar17[2] & 0x3f | (*pbVar5 & 0x3f) << 6;
              if (bVar2 < 0xf0) {
                pbVar17 = pbVar17 + 3;
                uVar16 = uVar16 | uVar8 << 0xc;
              }
              else {
                pbVar5 = pbVar17 + 3;
                pbVar17 = pbVar17 + 4;
                uVar16 = *pbVar5 & 0x3f | uVar16 << 6 | (bVar2 & 7) << 0x12;
              }
              if (0xffff < uVar16) {
                uVar15 = (short)(uVar16 >> 10) + 0x3fc0U | 0xd800;
                uVar16 = uVar16 & 0x3ff | 0xdc00;
                goto LAB_140382180;
              }
            }
          }
          else {
            pbVar17 = pbVar17 + 1;
          }
          uVar15 = (ushort)uVar16;
          uVar16 = 0;
        }
        else {
          uVar16 = 0;
        }
LAB_140382180:
        if (local_48 == local_58) {
          uVar7 = (longlong)pbVar3 - (longlong)pbVar17;
          uVar13 = (ulonglong)((short)uVar16 != 0);
          uVar10 = uVar7 + 3;
          if (0xfffffffffffffffc < uVar7) {
            uVar10 = 0xffffffffffffffff;
          }
          if ((short)uVar18 == 2) {
            uVar18 = 2;
          }
          else {
            uVar13 = uVar13 + uVar18;
          }
          lVar12 = uVar13 + (uVar10 >> 2);
LAB_1403821db:
          FUN_14046c962(&local_58,local_48,lVar12 + 1,2,2);
          puVar6 = puStack_50;
        }
        else {
        }
      }
      puVar6[lVar14] = uVar15;
      local_48 = lVar14 + 1;
    } while( true );
  }
  uVar9 = 2;
LAB_140382066:
  FUN_14046a627(uVar9,unaff_RDI);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


