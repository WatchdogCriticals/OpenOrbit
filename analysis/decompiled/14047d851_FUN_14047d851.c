// FUN_14047d851 @ 14047d851 size=1000

undefined8 FUN_14047d851(longlong *param_1,longlong *param_2)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  code *pcVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined8 uVar9;
  byte bVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  byte bVar14;
  int iVar15;
  ulonglong uVar16;
  short local_68;
  ushort local_66;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  uVar3 = param_1[1];
  uVar11 = param_1[2];
  if (uVar3 < uVar11) {
LAB_14047dbf5:
    FUN_14046c060(uVar11,uVar3,uVar3,&PTR_s____cargo_registry_src_index_crat_140559128);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if (uVar3 - uVar11 < 4) {
    param_1[2] = uVar3;
    local_58 = 4;
    FUN_14047d338(&local_68,param_1);
    uVar16 = uVar3;
  }
  else {
    lVar12 = *param_1;
    bVar14 = *(byte *)(lVar12 + uVar11);
    bVar10 = *(byte *)(lVar12 + 1 + uVar11);
    bVar1 = *(byte *)(lVar12 + 2 + uVar11);
    bVar2 = *(byte *)(lVar12 + 3 + uVar11);
    uVar16 = uVar11 + 4;
    param_1[2] = uVar16;
    uVar6 = (int)(short)(*(ushort *)(&DAT_140558958 + (ulonglong)bVar10 * 2) |
                        *(ushort *)(&DAT_140558b58 + (ulonglong)bVar14 * 2)) << 8 |
            (int)*(short *)(&DAT_140558b58 + (ulonglong)bVar1 * 2) |
            (int)*(short *)(&DAT_140558958 + (ulonglong)bVar2 * 2);
    if ((int)uVar6 < 0) {
      local_58 = 0xc;
      FUN_14047d338(&local_68,param_1);
    }
    else {
      local_66 = (ushort)uVar6;
      local_68 = 0;
    }
  }
  uVar5 = local_66;
  if (local_68 == 1) {
    return local_60;
  }
  uVar6 = (uint)local_66;
  if ((local_66 & 0xfc00) == 0xdc00) {
LAB_14047db83:
    local_58 = 0x14;
  }
  else {
    if ((ushort)(local_66 + 0x2400) < 0xfc00) {
      bVar14 = (byte)local_66;
      if (local_66 < 0x80) {
        lVar12 = param_2[2];
        if (lVar12 == *param_2) {
          FUN_14046a7b0(param_2);
        }
        *(byte *)(param_2[1] + lVar12) = bVar14;
        param_2[2] = lVar12 + 1;
        return 0;
      }
      lVar12 = param_2[2];
      if ((ulonglong)(*param_2 - lVar12) < 4) {
        FUN_14047d18d(param_2,lVar12,4);
        lVar12 = param_2[2];
      }
      pbVar8 = (byte *)(param_2[1] + lVar12);
      if (uVar5 < 0x800) {
        bVar10 = (byte)(uVar5 >> 6) | 0xc0;
        lVar13 = 2;
      }
      else {
        bVar10 = (byte)(uVar5 >> 0xc) | 0xe0;
        pbVar8[1] = (byte)(uVar5 >> 6) & 0x3f | 0x80;
        lVar13 = 3;
      }
      *pbVar8 = bVar10;
      pbVar8[lVar13 + -1] = bVar14 & 0x3f | 0x80;
      lVar12 = lVar12 + lVar13;
      goto LAB_14047da01;
    }
    lVar12 = *param_1;
    FUN_140352b09(&local_58,param_1);
    if ((char)local_58 == '\x01') {
      return local_50;
    }
    param_1[2] = uVar16 + 1;
    if (local_58._1_1_ == '\\') {
      FUN_140352b09(&local_58,param_1);
      if ((char)local_58 == '\x01') {
        return local_50;
      }
      uVar11 = uVar16 + 2;
      if (local_58._1_1_ == 'u') {
        if (uVar3 < uVar11) goto LAB_14047dbf5;
        if (uVar3 - uVar11 < 4) {
          param_1[2] = uVar3;
          local_58 = 4;
LAB_14047dbd9:
          FUN_14047d338(&local_68,param_1);
        }
        else {
          bVar14 = *(byte *)(lVar12 + 2 + uVar16);
          bVar10 = *(byte *)(lVar12 + 3 + uVar16);
          bVar1 = *(byte *)(lVar12 + 4 + uVar16);
          bVar2 = *(byte *)(lVar12 + 5 + uVar16);
          param_1[2] = uVar16 + 6;
          uVar7 = (int)(short)(*(ushort *)(&DAT_140558958 + (ulonglong)bVar10 * 2) |
                              *(ushort *)(&DAT_140558b58 + (ulonglong)bVar14 * 2)) << 8 |
                  (int)*(short *)(&DAT_140558b58 + (ulonglong)bVar1 * 2) |
                  (int)*(short *)(&DAT_140558958 + (ulonglong)bVar2 * 2);
          if ((int)uVar7 < 0) {
            local_58 = 0xc;
            goto LAB_14047dbd9;
          }
          local_66 = (ushort)uVar7;
          local_68 = 0;
        }
        uVar5 = local_66;
        if (local_68 == 1) {
          return local_60;
        }
        if (0xfbff < (ushort)(local_66 + 0x2000)) {
          iVar15 = (uVar6 + 0x2800 & 0xffff) * 0x400;
          uVar6 = local_66 + 0x2400 & 0xffff;
          uVar7 = iVar15 + uVar6 + 0x10000;
          lVar12 = param_2[2];
          if ((ulonglong)(*param_2 - lVar12) < 4) {
            FUN_14047d18d(param_2,lVar12,4);
            lVar12 = param_2[2];
          }
          lVar13 = param_2[1];
          *(byte *)(lVar13 + lVar12) = (byte)(uVar7 >> 0x12) | 0xf0;
          *(byte *)(lVar13 + 1 + lVar12) = (byte)(uVar7 >> 0xc) & 0x3f | 0x80;
          *(byte *)(lVar13 + 2 + lVar12) = (byte)(iVar15 + uVar6 >> 6) & 0x3f | 0x80;
          *(byte *)(lVar13 + 3 + lVar12) = (byte)uVar5 & 0x3f | 0x80;
          lVar12 = lVar12 + 4;
LAB_14047da01:
          param_2[2] = lVar12;
          return 0;
        }
        goto LAB_14047db83;
      }
      param_1[2] = uVar11;
    }
    local_58 = 0x17;
  }
  uVar9 = FUN_14047d30a(param_1);
  return uVar9;
}


