// FUN_140369e60 @ 140369e60 size=1062

void FUN_140369e60(ulonglong *param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte *pbVar5;
  longlong lVar6;
  code *pcVar7;
  bool bVar8;
  longlong lVar9;
  ushort *puVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ushort uVar16;
  uint uVar17;
  byte *pbVar18;
  bool bVar19;
  ulonglong local_68;
  ushort *puStack_60;
  ulonglong local_58;
  ushort local_4a;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  pbVar5 = *(byte **)(param_2 + 8);
  if (pbVar5 == (byte *)0x0) {
LAB_140369f3f:
    if ((*param_2 != 1) || (*(longlong *)(param_2 + 4) == *(longlong *)(param_2 + 2))) {
      *param_1 = 0;
      param_1[1] = 2;
      param_1[2] = 0;
      return;
    }
    param_2[2] = 1;
    param_2[3] = 0;
    uVar16 = *(ushort *)(param_2 + 6);
    lVar9 = *(longlong *)(param_2 + 4) + -1;
    bVar8 = true;
    pbVar18 = (byte *)0x0;
  }
  else {
    uVar16 = *(ushort *)(param_2 + 0xc);
    if (uVar16 == 0) {
      if (pbVar5 == *(byte **)(param_2 + 10)) {
        param_2[8] = 0;
        param_2[9] = 0;
        goto LAB_140369f3f;
      }
      pbVar18 = pbVar5 + 1;
      *(byte **)(param_2 + 8) = pbVar18;
      bVar4 = *pbVar5;
      uVar11 = (uint)bVar4;
      if ((char)bVar4 < '\0') {
        uVar17 = bVar4 & 0x1f;
        pbVar18 = pbVar5 + 2;
        *(byte **)(param_2 + 8) = pbVar18;
        bVar2 = pbVar5[1];
        if (bVar4 < 0xe0) {
          uVar11 = uVar17 << 6 | bVar2 & 0x3f;
        }
        else {
          pbVar18 = pbVar5 + 3;
          *(byte **)(param_2 + 8) = pbVar18;
          uVar11 = pbVar5[2] & 0x3f | (bVar2 & 0x3f) << 6;
          if (bVar4 < 0xf0) {
            uVar11 = uVar11 | uVar17 << 0xc;
          }
          else {
            pbVar18 = pbVar5 + 4;
            *(byte **)(param_2 + 8) = pbVar18;
            uVar11 = pbVar5[3] & 0x3f | uVar11 << 6 | (bVar4 & 7) << 0x12;
          }
          if (0xffff < uVar11) {
            uVar16 = (short)(uVar11 >> 10) + 0x3fc0U | 0xd800;
            *(ushort *)(param_2 + 0xc) = (ushort)uVar11 & 0x3ff | 0xdc00;
            lVar9 = 1;
            cVar3 = (char)*param_2;
            goto joined_r0x00014036a00f;
          }
        }
      }
      uVar16 = (ushort)uVar11;
      lVar9 = 0;
      cVar3 = (char)*param_2;
    }
    else {
      *(undefined2 *)(param_2 + 0xc) = 0;
      lVar9 = 0;
      cVar3 = (char)*param_2;
      pbVar18 = pbVar5;
    }
joined_r0x00014036a00f:
    if (cVar3 == '\0') {
      uVar14 = 0xffffffffffffffff;
      if ((ulonglong)(*(longlong *)(param_2 + 10) - (longlong)pbVar18) < 0xfffffffffffffffd) {
        uVar14 = (*(longlong *)(param_2 + 10) - (longlong)pbVar18) + 3;
      }
      lVar9 = (uVar14 >> 2) + lVar9;
      bVar8 = false;
    }
    else {
      uVar14 = (*(longlong *)(param_2 + 10) - (longlong)pbVar18) + 3;
      if (0xfffffffffffffffc < (ulonglong)(*(longlong *)(param_2 + 10) - (longlong)pbVar18)) {
        uVar14 = 0xffffffffffffffff;
      }
      uVar14 = (uVar14 >> 2) + lVar9;
      lVar9 = (*(longlong *)(param_2 + 4) - *(longlong *)(param_2 + 2)) + uVar14;
      if (CARRY8(*(longlong *)(param_2 + 4) - *(longlong *)(param_2 + 2),uVar14)) {
        lVar9 = -1;
      }
      bVar8 = true;
    }
  }
  uVar14 = 0xffffffffffffffff;
  if (lVar9 + 1U != 0) {
    uVar14 = lVar9 + 1U;
  }
  uVar12 = 4;
  if (4 < uVar14) {
    uVar12 = uVar14;
  }
  uVar14 = uVar12 * 2;
  if ((longlong)uVar12 < 0 || 0x7ffffffffffffffe < uVar14) {
    FUN_14046a660();
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  puVar10 = (ushort *)FUN_140361f10(0,uVar14);
  if (puVar10 == (ushort *)0x0) {
    FUN_14046a627(2,uVar14);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  *puVar10 = uVar16;
  local_58 = 1;
  lVar9 = *(longlong *)(param_2 + 2);
  lVar6 = *(longlong *)(param_2 + 4);
  local_4a = *(ushort *)(param_2 + 6);
  pbVar5 = *(byte **)(param_2 + 10);
  uVar11 = (uint)*(ushort *)(param_2 + 0xc);
  local_68 = uVar12;
  puStack_60 = puVar10;
  do {
    uVar14 = local_58;
    uVar16 = (ushort)uVar11;
    if (pbVar18 == (byte *)0x0) {
LAB_14036a150:
      if (!(bool)(bVar8 & lVar6 != lVar9)) {
        param_1[2] = local_58;
        *param_1 = local_68;
        param_1[1] = (ulonglong)puStack_60;
        return;
      }
      lVar9 = 1;
      pbVar18 = (byte *)0x0;
      uVar12 = lVar6 - 1;
      uVar16 = local_4a;
      if (local_58 == local_68) goto LAB_14036a184;
    }
    else {
      if (uVar16 == 0) {
        if (pbVar18 == pbVar5) goto LAB_14036a150;
        bVar4 = *pbVar18;
        uVar16 = (ushort)bVar4;
        if ((char)bVar4 < '\0') {
          uVar11 = bVar4 & 0x1f;
          pbVar1 = pbVar18 + 1;
          if (bVar4 < 0xe0) {
            pbVar18 = pbVar18 + 2;
            uVar16 = (ushort)(uVar11 << 6) | (ushort)(*pbVar1 & 0x3f);
            uVar11 = 0;
          }
          else {
            uVar17 = pbVar18[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar4 < 0xf0) {
              pbVar18 = pbVar18 + 3;
              uVar17 = uVar17 | uVar11 << 0xc;
            }
            else {
              pbVar1 = pbVar18 + 3;
              pbVar18 = pbVar18 + 4;
              uVar17 = *pbVar1 & 0x3f | uVar17 << 6 | (bVar4 & 7) << 0x12;
            }
            if (uVar17 < 0x10000) {
              uVar16 = (ushort)uVar17;
              uVar11 = 0;
            }
            else {
              uVar16 = (short)(uVar17 >> 10) + 0x3fc0U | 0xd800;
              uVar11 = uVar17 & 0x3ff | 0xdc00;
            }
          }
        }
        else {
          pbVar18 = pbVar18 + 1;
          uVar11 = 0;
        }
      }
      else {
        uVar11 = 0;
      }
      if (local_58 == local_68) {
        uVar12 = (longlong)pbVar5 - (longlong)pbVar18;
        uVar13 = uVar12 + 3;
        if (0xfffffffffffffffc < uVar12) {
          uVar13 = 0xffffffffffffffff;
        }
        uVar12 = ((uVar13 >> 2) + 1) - (ulonglong)((short)uVar11 == 0);
        if (bVar8) {
          bVar19 = CARRY8(uVar12,lVar6 - lVar9);
          uVar13 = uVar12 + (lVar6 - lVar9);
          uVar12 = 0xffffffffffffffff;
          if (!bVar19) {
            uVar12 = uVar13;
          }
        }
        else {
        }
LAB_14036a184:
        lVar15 = -1;
        if (uVar12 + 1 != 0) {
          lVar15 = uVar12 + 1;
        }
        FUN_14047e490(&local_68,local_58,lVar15,2,2);
        puVar10 = puStack_60;
      }
      else {
      }
    }
    puVar10[uVar14] = uVar16;
    local_58 = uVar14 + 1;
  } while( true );
}


