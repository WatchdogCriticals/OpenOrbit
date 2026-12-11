// FUN_140435929 @ 140435929 size=2270

void FUN_140435929(undefined2 *param_1,longlong param_2,ulonglong param_3,longlong param_4,
                  ulonglong param_5,char param_6)

{
  byte *pbVar1;
  undefined1 *puVar2;
  char cVar3;
  byte bVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  void *_Buf2;
  void *_Buf2_00;
  undefined1 *puVar10;
  undefined1 *_Buf1;
  undefined1 *puVar11;
  undefined1 *puVar12;
  longlong lVar13;
  undefined1 *_Size;
  undefined1 *_Size_00;
  undefined1 *puVar14;
  undefined1 *puVar15;
  char *pcVar16;
  longlong lVar17;
  byte *pbVar18;
  undefined8 uVar19;
  uint uVar20;
  longlong lVar21;
  uint uVar22;
  undefined **ppuVar23;
  undefined1 *local_120;
  longlong local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  longlong local_b8;
  longlong local_b0;
  undefined8 local_a8;
  longlong local_a0;
  longlong local_98;
  char local_90 [8];
  byte *local_88;
  longlong local_80;
  
  if (param_3 < 0x10) {
    if (param_3 != 0) {
      uVar9 = 0;
      do {
        if (*(char *)(param_2 + uVar9) == '\0') goto LAB_1404359ad;
        uVar9 = uVar9 + 1;
      } while (param_3 != uVar9);
    }
  }
  else {
    uVar9 = FUN_140017b30(0,param_2,param_3);
    if ((uVar9 & 1) != 0) goto LAB_1404359ad;
  }
  if (param_5 < 0x10) {
    if (param_5 != 0) {
      uVar9 = 0;
      do {
        if (*(char *)(param_4 + uVar9) == '\0') goto LAB_1404359ad;
        uVar9 = uVar9 + 1;
      } while (param_5 != uVar9);
      goto LAB_1404359d2;
    }
    if (param_3 == 0) goto LAB_140435a53;
    cVar6 = *(char *)(param_2 + -1 + param_3);
LAB_140435a05:
    if ((cVar6 == '/') || (cVar6 == '\\')) {
LAB_140435a0f:
      *param_1 = 1;
      *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
      *(char **)(param_1 + 8) =
           "header inconsistency detected: UnicodePath (0x7075) directory status differs from file name"
      ;
      *(undefined8 *)(param_1 + 0xc) = 0x5b;
      return;
    }
  }
  else {
    uVar9 = FUN_140017b30(0,param_4,param_5);
    if ((uVar9 & 1) != 0) {
LAB_1404359ad:
      *param_1 = 1;
      *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
      *(char **)(param_1 + 8) = "header inconsistency detected: filename contains null byte";
      *(undefined8 *)(param_1 + 0xc) = 0x3a;
      return;
    }
LAB_1404359d2:
    if (param_3 == 0) {
      cVar6 = *(char *)(param_4 + -1 + param_5);
      goto LAB_140435a05;
    }
    cVar6 = *(char *)(param_2 + -1 + param_3);
    if (cVar6 == '/') {
      cVar6 = *(char *)(param_4 + -1 + param_5);
      if (cVar6 != '/') goto joined_r0x000140435a40;
    }
    else {
      cVar3 = *(char *)(param_4 + -1 + param_5);
      if (cVar3 == '/') {
joined_r0x000140435a40:
        if (cVar6 != '\\') goto LAB_140435a0f;
      }
      else if ((cVar3 == '\\') != (cVar6 == '\\')) goto LAB_140435a0f;
    }
  }
LAB_140435a53:
  FUN_140001770(&local_d8,param_2,param_3);
  FUN_140014410(local_90,param_4,param_5);
  uVar19 = local_d0;
  if (local_90[0] == '\0') {
    pbVar18 = local_88;
    do {
      if (pbVar18 == local_88 + local_80) {
        FUN_1403fe9ea(local_90,local_d0);
        FUN_140436207(&local_c0,local_90);
        FUN_1403fe9ea(local_90,local_88,local_80);
        FUN_140436207(&local_a8,local_90);
        if (local_b0 != local_98) {
          _Size = &DAT_00000055;
          pcVar16 = 
          "header inconsistency detected: UnicodePath (0x7075) changes file name path components";
          goto LAB_14043600e;
        }
        if (local_b0 == 0) goto LAB_140436060;
        lVar21 = 0;
        goto LAB_140435ca7;
      }
      bVar4 = *pbVar18;
      uVar20 = (uint)bVar4;
      if ((char)bVar4 < '\0') {
        uVar22 = bVar4 & 0x1f;
        pbVar1 = pbVar18 + 1;
        if (bVar4 < 0xe0) {
          pbVar18 = pbVar18 + 2;
          uVar20 = uVar22 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar20 = pbVar18[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar4 < 0xf0) {
            pbVar18 = pbVar18 + 3;
            uVar20 = uVar20 | uVar22 << 0xc;
          }
          else {
            pbVar1 = pbVar18 + 3;
            pbVar18 = pbVar18 + 4;
            uVar20 = *pbVar1 & 0x3f | uVar20 << 6 | (bVar4 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar18 = pbVar18 + 1;
      }
      if (uVar20 < 0x2215) {
        if (((uVar20 - 0x202a < 0x40) &&
            ((0xf00000000400001fU >> ((ulonglong)(uVar20 - 0x202a) & 0x3f) & 1) != 0)) ||
           (uVar20 == 0x7f)) break;
      }
      else if (((uVar20 - 0xff0e < 0x2f) &&
               ((0x400000000003U >> ((ulonglong)(uVar20 - 0xff0e) & 0x3f) & 1) != 0)) ||
              (uVar20 == 0x2215)) break;
    } while (0x1f < uVar20);
    *param_1 = 1;
    *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
    *(char **)(param_1 + 8) =
         "header inconsistency detected: UnicodePath (0x7075) contains illegal control or homoglyph character"
    ;
    *(undefined8 *)(param_1 + 0xc) = 99;
  }
  else {
    *param_1 = 1;
    *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
    *(undefined **)(param_1 + 8) = &DAT_140576e08;
    *(undefined8 *)(param_1 + 0xc) = 0x46;
  }
  goto LAB_140435bbe;
LAB_140435ca7:
  lVar17 = lVar21 * 0x38;
  uVar20 = *(uint *)(local_b8 + lVar17);
  uVar22 = *(uint *)(local_a0 + lVar17);
  if (uVar20 < 6) {
    uVar20 = 5;
  }
  if (uVar22 < 6) {
    uVar22 = 5;
  }
  _Size = &DAT_00000055;
  if (uVar20 == uVar22) {
    lVar21 = lVar21 + 1;
    _Buf2 = (void *)FUN_1403fef29(local_b8 + lVar17);
    _Size_00 = _Size;
    _Buf2_00 = (void *)FUN_1403fef29(lVar17 + local_a0);
    puVar12 = _Size;
    puVar10 = (undefined1 *)FUN_14043074c(_Buf2,_Size,0x200000002e);
    puVar14 = _Size_00;
    _Buf1 = (undefined1 *)FUN_14043074c(_Buf2_00,_Size_00,0x200000002e);
    puVar11 = puVar12;
    if (puVar12 == _Size) {
      iVar7 = memcmp(puVar10,_Buf2,(size_t)_Size);
      if (puVar14 == _Size_00) {
        iVar8 = memcmp(_Buf1,_Buf2_00,(size_t)_Size_00);
        if ((iVar8 != 0) == (iVar7 != 0)) goto LAB_140435dc7;
        goto LAB_140436168;
      }
      if (iVar7 == 0) goto LAB_140436168;
LAB_140435dc7:
      do {
        puVar15 = puVar10;
        lVar17 = FUN_140017c10(0x2e,puVar10,puVar11);
        if (lVar17 != 1) break;
        if (puVar10[(longlong)puVar15] == '.') {
          puVar11 = puVar10;
          goto LAB_140435def;
        }
        puVar11 = puVar15;
      } while (puVar15 <= puVar12);
      puVar15 = puVar11;
      puVar11 = (undefined1 *)0x0;
LAB_140435def:
      if (puVar11 == (undefined1 *)0x0) {
        puVar11 = puVar10;
        puVar15 = puVar12;
      }
      if ((undefined1 *)0xfffffffffffffff7 < puVar15 + -9) {
        puVar12 = (undefined1 *)0x0;
        do {
          if (puVar11[(longlong)puVar12] == '~') {
            puVar12 = puVar15;
            goto LAB_140435e20;
          }
          puVar12 = puVar12 + 1;
        } while (puVar15 != puVar12);
      }
      goto LAB_140435f05;
    }
    if ((puVar14 != _Size_00) || (iVar7 = memcmp(_Buf1,_Buf2_00,(size_t)_Size_00), iVar7 != 0))
    goto LAB_140435dc7;
LAB_140436168:
    _Size = &DAT_00000059;
    pcVar16 = 
    "header inconsistency detected: UnicodePath (0x7075) has divergent trailing dots or spaces";
  }
  else {
    pcVar16 = 
    "header inconsistency detected: UnicodePath (0x7075) changes file name path components";
  }
  goto LAB_14043600e;
  while( true ) {
    if (puVar11[(longlong)puVar10] == '~') {
      puVar12 = puVar15 + -(longlong)puVar10;
      if (puVar15 < puVar10) {
        ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576ec0;
        uVar19 = 0;
      }
      else {
        puVar2 = puVar11 + (longlong)puVar10;
        if (puVar12 < (undefined1 *)0x2) {
          if (puVar12 == (undefined1 *)0x1) break;
          ppuVar23 = (undefined **)&DAT_1405774a0;
          uVar19 = 1;
          puVar15 = (undefined1 *)0x0;
          puVar10 = (undefined1 *)0x0;
          puVar11 = puVar2;
        }
        else {
          if (-0x41 < (char)puVar2[1]) {
            if (puVar10 != (undefined1 *)0x0) {
              pbVar18 = puVar2 + 1;
              goto LAB_140435e7e;
            }
            break;
          }
          ppuVar23 = (undefined **)&DAT_1405774a0;
          uVar19 = 1;
          puVar11 = puVar2;
          puVar15 = puVar12;
          puVar10 = puVar12;
        }
      }
      FUN_14046c1c0(puVar11,puVar15,uVar19,puVar10,ppuVar23);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    puVar12 = puVar10;
    if (puVar15 < puVar10) break;
LAB_140435e20:
    puVar10 = puVar11;
    lVar17 = FUN_140017c10(0x7e,puVar11,puVar12);
    if (lVar17 != 1) break;
  }
  goto LAB_140435f05;
  while( true ) {
    bVar4 = *pbVar18;
    uVar20 = (uint)bVar4;
    if ((char)bVar4 < '\0') {
      uVar22 = bVar4 & 0x1f;
      pbVar1 = pbVar18 + 1;
      if (bVar4 < 0xe0) {
        pbVar18 = pbVar18 + 2;
        uVar20 = uVar22 << 6 | *pbVar1 & 0x3f;
      }
      else {
        uVar20 = pbVar18[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (bVar4 < 0xf0) {
          pbVar18 = pbVar18 + 3;
          uVar20 = uVar20 | uVar22 << 0xc;
        }
        else {
          pbVar1 = pbVar18 + 3;
          pbVar18 = pbVar18 + 4;
          uVar20 = *pbVar1 & 0x3f | uVar20 << 6 | (bVar4 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar18 = pbVar18 + 1;
    }
    if (uVar20 - 0x3a < 0xfffffff6) break;
LAB_140435e7e:
    if (pbVar18 == puVar15 + (longlong)puVar11) {
      puVar12 = puVar14;
      goto LAB_140435f99;
    }
  }
  goto LAB_140435f05;
  while( true ) {
    if (_Buf1[(longlong)puVar15] == '.') {
      puVar12 = _Buf1;
      goto LAB_140435fc4;
    }
    puVar12 = puVar15;
    if (puVar14 < puVar15) break;
LAB_140435f99:
    puVar15 = _Buf1;
    lVar17 = FUN_140017c10(0x2e,_Buf1,puVar12);
    if (lVar17 != 1) break;
  }
  puVar12 = (undefined1 *)0x0;
  puVar15 = local_120;
LAB_140435fc4:
  if (puVar12 != (undefined1 *)0x0) {
    puVar14 = puVar15;
    _Buf1 = puVar12;
  }
  cVar6 = FUN_140436ad2(puVar11,puVar10,_Buf1,puVar14);
  local_120 = puVar15;
  if (cVar6 != '\0') goto LAB_140435f6c;
LAB_140435f05:
  cVar6 = FUN_140436a34(_Buf2,_Size);
  if ((cVar6 == '\0') || (cVar6 = FUN_140436a34(_Buf2_00,_Size_00), cVar6 == '\0')) {
    cVar6 = FUN_140436ad2(_Buf2_00,_Size_00,_Buf2,_Size);
    if (cVar6 != '\0') goto LAB_140435f6c;
    cVar6 = FUN_140436ad2(_Buf2,_Size,_Buf2_00,_Size_00);
  }
  else {
    cVar6 = FUN_14002e811(_Buf2,_Size,_Buf2_00,_Size_00);
  }
  if (cVar6 == '\0') {
    pcVar16 = 
    "header inconsistency detected: UnicodePath (0x7075) changes file name path components";
    _Size = &DAT_00000055;
    goto LAB_14043600e;
  }
LAB_140435f6c:
  if (lVar21 == local_b0) goto LAB_140436060;
  goto LAB_140435ca7;
LAB_140436060:
  if (param_6 != '\0') {
LAB_14043606a:
    *param_1 = 0xffff;
    FUN_1400011d8(local_a8,local_a0,8,0x38);
    FUN_1400011d8(local_c0,local_b8,8,0x38);
    if (local_d8 == -1) {
      return;
    }
    goto LAB_140435be0;
  }
  lVar21 = local_80;
  lVar17 = FUN_140436375(local_88,local_80);
  lVar13 = FUN_140436375(uVar19,local_c8);
  if (lVar13 == 0) {
    if (lVar17 == 0) goto LAB_14043606a;
    _Size = &DAT_00000059;
    pcVar16 = 
    "header inconsistency detected: UnicodePath (0x7075) file extension differs from file name";
  }
  else {
    _Size = &DAT_00000059;
    pcVar16 = 
    "header inconsistency detected: UnicodePath (0x7075) file extension differs from file name";
    if (lVar17 != 0) {
      cVar6 = FUN_14002e811(lVar13,local_c8,lVar17,lVar21);
      if ((cVar6 != '\0') ||
         ((cVar6 = FUN_140436a34(lVar13,local_c8), cVar6 != '\0' &&
          (cVar6 = FUN_140436a34(lVar17,lVar21), cVar6 == '\0')))) goto LAB_14043606a;
      _Size = &DAT_00000059;
    }
  }
LAB_14043600e:
  *param_1 = 1;
  *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
  *(char **)(param_1 + 8) = pcVar16;
  *(undefined1 **)(param_1 + 0xc) = _Size;
  FUN_1400011d8(local_a8,local_a0,8,0x38);
  FUN_1400011d8(local_c0,local_b8,8,0x38);
LAB_140435bbe:
  if (local_d8 == -1) {
    return;
  }
  uVar19 = local_d0;
LAB_140435be0:
  FUN_1400011d8(local_d8,uVar19,1,1);
  return;
}


