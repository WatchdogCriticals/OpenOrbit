// FUN_1403efc55 @ 1403efc55 size=861

void FUN_1403efc55(longlong *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  byte *pbVar4;
  ushort *puVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ushort uVar10;
  longlong unaff_RDI;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  ushort uVar14;
  uint uVar15;
  byte *pbVar16;
  ulonglong uVar17;
  longlong local_58;
  ushort *puStack_50;
  longlong local_48;
  
  pbVar16 = (byte *)*param_2;
  if (pbVar16 == (byte *)0x0) {
LAB_1403efd03:
    if (*(short *)(param_2 + 3) != 1) {
      *param_1 = 0;
      param_1[1] = 2;
      param_1[2] = 0;
      return;
    }
    uVar10 = *(ushort *)((longlong)param_2 + 0x1a);
    lVar13 = 4;
    pbVar16 = (byte *)0x0;
    uVar17 = 0;
  }
  else {
    uVar15 = (uint)*(ushort *)(param_2 + 2);
    if (*(ushort *)(param_2 + 2) != 0) {
      *(undefined2 *)(param_2 + 2) = 0;
      pbVar4 = (byte *)param_2[1];
      goto LAB_1403efc8a;
    }
    pbVar4 = (byte *)param_2[1];
    if (pbVar16 == pbVar4) goto LAB_1403efd03;
    bVar2 = *pbVar16;
    uVar15 = (uint)bVar2;
    if ((char)bVar2 < '\0') {
      uVar7 = bVar2 & 0x1f;
      pbVar1 = pbVar16 + 1;
      if (bVar2 < 0xe0) {
        pbVar16 = pbVar16 + 2;
        uVar15 = uVar7 << 6 | *pbVar1 & 0x3f;
        goto LAB_1403efc8a;
      }
      uVar15 = pbVar16[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
      if (bVar2 < 0xf0) {
        pbVar16 = pbVar16 + 3;
        uVar15 = uVar15 | uVar7 << 0xc;
      }
      else {
        pbVar1 = pbVar16 + 3;
        pbVar16 = pbVar16 + 4;
        uVar15 = *pbVar1 & 0x3f | uVar15 << 6 | (bVar2 & 7) << 0x12;
      }
      if (uVar15 < 0x10000) goto LAB_1403efc8a;
      uVar10 = (short)(uVar15 >> 10) + 0x3fc0U | 0xd800;
      *(ushort *)(param_2 + 2) = (ushort)uVar15 & 0x3ff | 0xdc00;
      lVar13 = 1;
    }
    else {
      pbVar16 = pbVar16 + 1;
LAB_1403efc8a:
      uVar10 = (ushort)uVar15;
      lVar13 = 0;
    }
    uVar17 = (ulonglong)*(ushort *)(param_2 + 3);
    uVar6 = 0xffffffffffffffff;
    if ((ulonglong)((longlong)pbVar4 - (longlong)pbVar16) < 0xfffffffffffffffd) {
      uVar6 = ((longlong)pbVar4 - (longlong)pbVar16) + 3;
    }
    if (uVar17 == 2) {
      uVar17 = 2;
    }
    else {
      lVar13 = lVar13 + uVar17;
    }
    uVar8 = lVar13 + (uVar6 >> 2);
    uVar6 = 3;
    if (3 < uVar8) {
      uVar6 = uVar8;
    }
    if (0x3ffffffffffffffe < uVar8) {
      uVar9 = 0;
      goto LAB_1403efcdc;
    }
    lVar13 = uVar6 + 1;
  }
  unaff_RDI = lVar13 * 2;
  puVar5 = (ushort *)FUN_140361f10(0,unaff_RDI);
  if (puVar5 != (ushort *)0x0) {
    *puVar5 = uVar10;
    local_48 = 1;
    pbVar4 = (byte *)param_2[1];
    uVar10 = *(ushort *)((longlong)param_2 + 0x1a);
    uVar15 = (uint)*(ushort *)(param_2 + 2);
    local_58 = lVar13;
    puStack_50 = puVar5;
    do {
      lVar13 = local_48;
      if (pbVar16 == (byte *)0x0) {
LAB_1403efda1:
        if ((uVar17 & 0xfffd) == 0) {
          param_1[2] = local_48;
          *param_1 = local_58;
          param_1[1] = (longlong)puStack_50;
          return;
        }
        uVar17 = 0;
        pbVar16 = (byte *)0x0;
        lVar11 = 0;
        uVar14 = uVar10;
        if (local_48 == local_58) goto LAB_1403efe9d;
      }
      else {
        uVar14 = (ushort)uVar15;
        if (uVar14 == 0) {
          if (pbVar16 == pbVar4) goto LAB_1403efda1;
          bVar2 = *pbVar16;
          uVar15 = (uint)bVar2;
          if ((char)bVar2 < '\0') {
            uVar7 = bVar2 & 0x1f;
            pbVar1 = pbVar16 + 1;
            if (bVar2 < 0xe0) {
              pbVar16 = pbVar16 + 2;
              uVar15 = uVar7 << 6 | *pbVar1 & 0x3f;
            }
            else {
              uVar15 = pbVar16[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
              if (bVar2 < 0xf0) {
                pbVar16 = pbVar16 + 3;
                uVar15 = uVar15 | uVar7 << 0xc;
              }
              else {
                pbVar1 = pbVar16 + 3;
                pbVar16 = pbVar16 + 4;
                uVar15 = *pbVar1 & 0x3f | uVar15 << 6 | (bVar2 & 7) << 0x12;
              }
              if (0xffff < uVar15) {
                uVar14 = (short)(uVar15 >> 10) + 0x3fc0U | 0xd800;
                uVar15 = uVar15 & 0x3ff | 0xdc00;
                goto LAB_1403efe42;
              }
            }
          }
          else {
            pbVar16 = pbVar16 + 1;
          }
          uVar14 = (ushort)uVar15;
          uVar15 = 0;
        }
        else {
          uVar15 = 0;
        }
LAB_1403efe42:
        if (local_48 == local_58) {
          uVar6 = (longlong)pbVar4 - (longlong)pbVar16;
          uVar12 = (ulonglong)((short)uVar15 != 0);
          uVar8 = uVar6 + 3;
          if (0xfffffffffffffffc < uVar6) {
            uVar8 = 0xffffffffffffffff;
          }
          if ((short)uVar17 == 2) {
            uVar17 = 2;
          }
          else {
            uVar12 = uVar12 + uVar17;
          }
          lVar11 = uVar12 + (uVar8 >> 2);
LAB_1403efe9d:
          FUN_14046c962(&local_58,local_48,lVar11 + 1,2,2);
          puVar5 = puStack_50;
        }
        else {
        }
      }
      puVar5[lVar13] = uVar14;
      local_48 = lVar13 + 1;
    } while( true );
  }
  uVar9 = 2;
LAB_1403efcdc:
  FUN_14046a627(uVar9,unaff_RDI);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


