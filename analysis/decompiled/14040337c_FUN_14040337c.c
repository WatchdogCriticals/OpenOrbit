// FUN_14040337c @ 14040337c size=3225

void FUN_14040337c(undefined8 *param_1,undefined8 *param_2,byte *param_3,ulonglong param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  uint *puVar5;
  byte *pbVar6;
  code *pcVar7;
  undefined1 uVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  byte *pbVar13;
  undefined8 uVar14;
  byte *pbVar15;
  longlong lVar16;
  uint *_Buf2;
  byte *pbVar17;
  ulonglong *puVar18;
  uint *puVar19;
  byte **ppbVar20;
  ulonglong uVar21;
  byte *pbVar22;
  byte **ppbVar23;
  byte *pbVar24;
  uint uVar25;
  undefined4 uVar26;
  uint *puVar27;
  byte *pbVar28;
  bool bVar29;
  undefined8 in_stack_fffffffffffffe18;
  undefined **ppuVar30;
  undefined4 uVar31;
  undefined8 in_stack_fffffffffffffe20;
  undefined4 uVar32;
  ulonglong local_180 [4];
  undefined8 local_160;
  undefined8 local_158;
  longlong local_150;
  longlong local_148;
  char local_140;
  byte *local_138;
  uint *local_130;
  undefined1 local_128;
  byte *local_f0;
  uint *local_e8;
  byte *local_e0;
  longlong local_a8;
  byte *local_a0;
  uint *local_98;
  byte *local_90;
  longlong local_88;
  longlong local_70;
  longlong local_68;
  undefined1 local_51 [17];
  
  if ((longlong)param_4 < 0) {
    uVar14 = 0;
LAB_140403399:
    FUN_14046a627(uVar14,param_4);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  if (param_4 == 0) {
    uVar12 = 1;
    local_180[0] = 0;
  }
  else {
    uVar12 = FUN_140361f10(0,param_4);
    local_180[0] = param_4;
    if (uVar12 == 0) {
      uVar14 = 1;
      goto LAB_140403399;
    }
  }
  local_180[3] = param_2[4];
  local_160 = *param_2;
  local_158 = param_2[1];
  lVar16 = param_2[2];
  lVar4 = param_2[3];
  local_180[2] = 0;
  local_140 = '\0';
  pbVar15 = param_3 + param_4;
  pbVar17 = (byte *)0x0;
  pbVar22 = param_3;
  do {
    if (pbVar22 == pbVar15) {
      pbVar24 = (byte *)0x0;
      pbVar13 = (byte *)0x0;
      pbVar28 = pbVar15;
      break;
    }
    bVar1 = *pbVar22;
    uVar10 = (uint)bVar1;
    if ((char)bVar1 < '\0') {
      uVar25 = bVar1 & 0x1f;
      if (bVar1 < 0xe0) {
        pbVar28 = pbVar22 + 2;
        uVar10 = uVar25 << 6 | pbVar22[1] & 0x3f;
      }
      else {
        uVar10 = pbVar22[2] & 0x3f | (pbVar22[1] & 0x3f) << 6;
        if (bVar1 < 0xf0) {
          pbVar28 = pbVar22 + 3;
          uVar10 = uVar10 | uVar25 << 0xc;
        }
        else {
          pbVar28 = pbVar22 + 4;
          uVar10 = pbVar22[3] & 0x3f | uVar10 << 6 | (bVar1 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar28 = pbVar22 + 1;
    }
    pbVar24 = pbVar17 + ((longlong)pbVar28 - (longlong)pbVar22);
    pbVar13 = pbVar17;
    pbVar17 = pbVar24;
    pbVar22 = pbVar28;
  } while (uVar10 < 0x21);
  do {
    pbVar22 = pbVar15;
    if (pbVar28 == pbVar22) goto LAB_14040356d;
    bVar1 = pbVar22[-1];
    if ((char)bVar1 < '\0') {
      bVar2 = pbVar22[-2];
      if ((char)bVar2 < -0x40) {
        bVar3 = pbVar22[-3];
        if ((char)bVar3 < -0x40) {
          pbVar15 = pbVar22 + -4;
          uVar10 = bVar3 & 0x3f | (pbVar22[-4] & 7) << 6;
        }
        else {
          pbVar15 = pbVar22 + -3;
          uVar10 = bVar3 & 0xf;
        }
        uVar10 = bVar2 & 0x3f | uVar10 << 6;
      }
      else {
        pbVar15 = pbVar22 + -2;
        uVar10 = bVar2 & 0x1f;
      }
      uVar10 = (uint)(bVar1 & 0x3f) | uVar10 << 6;
    }
    else {
      pbVar15 = pbVar22 + -1;
      uVar10 = (uint)bVar1;
    }
  } while (uVar10 < 0x21);
  pbVar24 = pbVar22 + ((longlong)pbVar17 - (longlong)pbVar28);
LAB_14040356d:
  pbVar15 = param_3 + (longlong)pbVar13;
  local_180[1] = uVar12;
  local_150 = lVar16;
  local_148 = lVar4;
  if (lVar16 != 0) {
    if ((ulonglong)((longlong)pbVar24 - (longlong)pbVar13) < param_4) {
      (**(code **)(lVar4 + 0x28))(lVar16,CONCAT71((int7)((ulonglong)pbVar28 >> 8),1));
    }
    pbVar17 = pbVar15;
    do {
      if (pbVar17 == param_3 + (longlong)pbVar24) goto LAB_14040363c;
      bVar1 = *pbVar17;
      uVar10 = (uint)bVar1;
      if ((char)bVar1 < '\0') {
        uVar25 = bVar1 & 0x1f;
        pbVar22 = pbVar17 + 1;
        if (bVar1 < 0xe0) {
          pbVar17 = pbVar17 + 2;
          uVar10 = uVar25 << 6 | *pbVar22 & 0x3f;
        }
        else {
          uVar10 = pbVar17[2] & 0x3f | (*pbVar22 & 0x3f) << 6;
          if (bVar1 < 0xf0) {
            pbVar17 = pbVar17 + 3;
            uVar10 = uVar10 | uVar25 << 0xc;
          }
          else {
            pbVar22 = pbVar17 + 3;
            pbVar17 = pbVar17 + 4;
            uVar10 = *pbVar22 & 0x3f | uVar10 << 6 | (bVar1 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar17 = pbVar17 + 1;
      }
    } while ((0xd < uVar10) || ((0x2600U >> (uVar10 & 0x1f) & 1) == 0));
    (**(code **)(lVar4 + 0x28))(lVar16,CONCAT71((int7)((ulonglong)pbVar17 >> 8),9));
  }
LAB_14040363c:
  puVar27 = (uint *)(param_3 + (longlong)pbVar24);
  local_138 = pbVar15;
  local_130 = puVar27;
  local_f0 = pbVar15;
  local_e8 = puVar27;
  uVar10 = FUN_1404003d9();
  if (0x19 < (uVar10 & 0x1fffdf) - 0x41) {
LAB_1404037f4:
    uVar12 = local_180[3];
    if (local_180[3] == 0) {
      uVar8 = 6;
      goto LAB_1404038f4;
    }
    local_138 = pbVar15;
    local_130 = puVar27;
    iVar11 = FUN_1404003d9();
    if (iVar11 == 0x23) {
      puVar18 = local_180;
      ppbVar20 = &local_138;
      for (lVar16 = 9; lVar16 != 0; lVar16 = lVar16 + -1) {
        *ppbVar20 = (byte *)*puVar18;
        puVar18 = puVar18 + 1;
        ppbVar20 = ppbVar20 + 1;
      }
      FUN_140406c79(param_1,&local_138,uVar12,pbVar15,puVar27);
      return;
    }
    uVar10 = *(uint *)(uVar12 + 0x2c);
    pbVar24 = (byte *)(ulonglong)uVar10;
    _Buf2 = *(uint **)(uVar12 + 8);
    pbVar22 = *(byte **)(uVar12 + 0x10);
    pbVar17 = (byte *)(ulonglong)(uVar10 + 1);
    if (uVar10 + 1 != 0) {
      if (pbVar17 < pbVar22) {
        if ((char)*(byte *)((longlong)_Buf2 + (longlong)pbVar17) < -0x40) goto LAB_140403879;
      }
      else if (pbVar22 != pbVar17) {
LAB_140403879:
        ppuVar30 = &PTR_s____cargo_registry_src_index_crat_140572078;
        pbVar28 = pbVar22;
        goto LAB_14040400e;
      }
    }
    uVar8 = 7;
    if ((pbVar22 == pbVar17) || (*(byte *)((longlong)_Buf2 + (longlong)pbVar17) != 0x2f)) {
LAB_1404038f4:
      *(undefined1 *)(param_1 + 1) = uVar8;
      *param_1 = 0xffffffffffffffff;
      FUN_1400011d8(local_180[0],local_180[1],1,1);
      return;
    }
    if (uVar10 == 0) {
LAB_140403bc9:
      cVar9 = FUN_140400c8e(_Buf2,pbVar24);
      lVar16 = 9;
      puVar18 = local_180;
      ppbVar20 = &local_138;
      pbVar17 = pbVar15;
      puVar19 = puVar27;
      if (cVar9 == '\0') {
        for (; lVar16 != 0; lVar16 = lVar16 + -1) {
          *ppbVar20 = (byte *)*puVar18;
          puVar18 = puVar18 + 1;
          ppbVar20 = ppbVar20 + 1;
        }
        goto LAB_140403d05;
      }
      for (; lVar16 != 0; lVar16 = lVar16 + -1) {
        *ppbVar20 = (byte *)*puVar18;
        puVar18 = puVar18 + 1;
        ppbVar20 = ppbVar20 + 1;
      }
      local_88 = uVar12;
      goto LAB_140403c04;
    }
    puVar5 = _Buf2;
    pbVar6 = pbVar22;
    if (pbVar24 < pbVar22) {
      if (-0x41 < (char)*(byte *)((longlong)_Buf2 + (longlong)pbVar24)) goto LAB_140403bc9;
    }
    else if (pbVar22 == pbVar24) goto LAB_140403bc9;
    goto LAB_140403fff;
  }
  uVar21 = 0;
  while( true ) {
    uVar10 = FUN_1404003d9(&local_f0);
    puVar19 = local_e8;
    pbVar17 = local_f0;
    uVar31 = (undefined4)((ulonglong)in_stack_fffffffffffffe18 >> 0x20);
    if (uVar10 == 0xffffffff) break;
    if (((uVar10 - 0x30 < 10 || uVar10 - 0x61 < 0x1a) || (uVar10 - 0x2d < 2)) || (uVar10 == 0x2b)) {
      if (uVar21 == local_180[0]) {
        in_stack_fffffffffffffe18 = 0;
        FUN_14046c962(local_180,uVar21,1,1,1);
        uVar12 = local_180[1];
      }
    }
    else {
      if (uVar10 == 0x3a) goto LAB_14040375e;
      if (0x19 < uVar10 - 0x41) goto LAB_1404037e8;
      if (uVar21 == local_180[0]) {
        in_stack_fffffffffffffe18 = 0;
        FUN_14046c962(local_180,uVar21,1,1,1);
        uVar12 = local_180[1];
      }
      uVar10 = (uint)(byte)((byte)uVar10 | 0x20);
    }
    *(char *)(uVar12 + uVar21) = (char)uVar10;
    uVar21 = uVar21 + 1;
    local_180[2] = uVar21;
  }
  if (local_140 != '\x01') {
LAB_1404037e8:
    local_180[2] = 0;
    goto LAB_1404037f4;
  }
LAB_14040375e:
  puVar18 = local_180;
  ppbVar20 = &local_a0;
  for (lVar16 = 9; pbVar15 = local_90, lVar16 != 0; lVar16 = lVar16 + -1) {
    *ppbVar20 = (byte *)*puVar18;
    puVar18 = puVar18 + 1;
    ppbVar20 = ppbVar20 + 1;
  }
  if ((ulonglong)local_90 >> 0x20 != 0) {
    *(undefined1 *)(param_1 + 1) = 9;
    *param_1 = 0xffffffffffffffff;
    goto LAB_1404037d2;
  }
  switch(local_90) {
  case (byte *)0x2:
    if ((short)*local_98 != 0x7377) goto switchD_1404038ad_default;
LAB_1404039a4:
    cVar9 = '\x01';
    break;
  case (byte *)0x3:
    if (*(byte *)((longlong)local_98 + 2) == 0x73 && (short)*local_98 == 0x7377) goto LAB_1404039a4;
    bVar29 = *(byte *)((longlong)local_98 + 2) == 0x70 && (short)*local_98 == 0x7466;
    goto LAB_140403999;
  case (byte *)0x4:
    if (*local_98 == 0x70747468) goto LAB_1404039a4;
    uVar10 = *local_98;
    uVar10 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18;
    cVar9 = (0x66696c65 < uVar10 != uVar10 < 0x66696c65) * '\x02';
    break;
  case (byte *)0x5:
    bVar29 = (byte)local_98[1] == 0x73 && *local_98 == 0x70747468;
LAB_140403999:
    cVar9 = '\x02' - bVar29;
    break;
  default:
switchD_1404038ad_default:
    cVar9 = '\x02';
  }
  _Buf2 = local_98;
  if (local_a0 == local_90) {
    uVar31 = 0;
    FUN_14046c962(&local_a0,local_90,1,1,1);
    _Buf2 = local_98;
  }
  uVar32 = (undefined4)((ulonglong)in_stack_fffffffffffffe20 >> 0x20);
  *(byte *)((longlong)_Buf2 + (longlong)local_90) = 0x3a;
  pbVar22 = local_90 + 1;
  local_90 = pbVar22;
  if (cVar9 != '\0') {
    pbVar28 = (byte *)((ulonglong)pbVar15 & 0xffffffff);
    if (cVar9 != '\x01') {
      ppbVar20 = &local_a0;
      ppbVar23 = &local_f0;
      for (lVar16 = 9; lVar16 != 0; lVar16 = lVar16 + -1) {
        *ppbVar23 = *ppbVar20;
        ppbVar20 = ppbVar20 + 1;
        ppbVar23 = ppbVar23 + 1;
      }
      local_138 = pbVar17;
      local_130 = puVar19;
      cVar9 = FUN_140404015(&DAT_140571370,2);
      pbVar22 = local_e0;
      puVar27 = local_130;
      pbVar13 = local_138;
      if (cVar9 == '\0') {
        if ((ulonglong)local_e0 >> 0x20 == 0) {
          local_51[0] = 0;
          local_138 = pbVar17;
          local_130 = puVar19;
          iVar11 = FUN_1404003d9();
          puVar27 = local_130;
          pbVar15 = local_138;
          if (iVar11 == 0x2f) {
            if (local_f0 == pbVar22) {
              FUN_14046c962(&local_f0,pbVar22,1,1,1);
            }
            *(byte *)((longlong)local_e8 + (longlong)pbVar22) = 0x2f;
            local_e0 = pbVar22 + 1;
            local_138 = (byte *)((ulonglong)local_138 & 0xffffffffffffff00);
            FUN_1403ff2aa();
            uVar31 = (undefined4)((ulonglong)pbVar15 >> 0x20);
            uVar32 = (undefined4)((ulonglong)puVar27 >> 0x20);
          }
          else {
            FUN_1404007b3(&local_f0,pbVar17,puVar19);
          }
          ppbVar20 = &local_f0;
          ppbVar23 = &local_138;
          for (lVar16 = 9; lVar16 != 0; lVar16 = lVar16 + -1) {
            *ppbVar23 = *ppbVar20;
            ppbVar20 = ppbVar20 + 1;
            ppbVar23 = ppbVar23 + 1;
          }
          uVar26 = SUB84(pbVar22,0);
          FUN_140405abe(param_1,&local_138,CONCAT71((int7)((ulonglong)&local_138 >> 8),2),pbVar28,
                        CONCAT44(uVar31,uVar26),CONCAT44(uVar32,uVar26),uVar26,local_51,0);
          return;
        }
        *(undefined1 *)(param_1 + 1) = 9;
        *param_1 = 0xffffffffffffffff;
        local_a0 = local_f0;
        local_98 = local_e8;
LAB_1404037d2:
        FUN_1400011d8(local_a0,local_98,1,1);
        return;
      }
      ppbVar20 = &local_a0;
      ppbVar23 = &local_138;
      for (lVar16 = 9; lVar16 != 0; lVar16 = lVar16 + -1) {
        *ppbVar23 = *ppbVar20;
        ppbVar20 = ppbVar20 + 1;
        ppbVar23 = ppbVar23 + 1;
      }
      uVar14 = 2;
      goto LAB_140403ed0;
    }
    uVar10 = 0;
    pbVar13 = pbVar17;
    puVar27 = puVar19;
    while( true ) {
      local_138 = pbVar13;
      local_130 = puVar27;
      iVar11 = FUN_1404003d9(&local_138);
      if ((iVar11 != 0x5c) && (iVar11 != 0x2f)) break;
      uVar10 = uVar10 + 1;
      pbVar13 = local_138;
      puVar27 = local_130;
    }
    if (uVar10 < 2 && local_88 != 0) {
      pbVar24 = (byte *)(ulonglong)*(uint *)(local_88 + 0x2c);
      puVar5 = *(uint **)(local_88 + 8);
      if (pbVar24 != (byte *)0x0) {
        pbVar6 = *(byte **)(local_88 + 0x10);
        if (pbVar24 < pbVar6) {
          if (-0x41 < (char)*(byte *)((longlong)puVar5 + (longlong)pbVar24)) goto LAB_140403d15;
        }
        else if (pbVar6 == pbVar24) goto LAB_140403d15;
        goto LAB_140403fff;
      }
LAB_140403d15:
      if (pbVar28 != (byte *)0x0) {
        if (pbVar15 < pbVar28) {
          if (pbVar28 != pbVar22) goto LAB_140403d24;
        }
        else if ((char)*(byte *)((longlong)_Buf2 + (longlong)pbVar28) < -0x40) {
LAB_140403d24:
          ppuVar30 = &PTR_s____cargo_registry_src_index_crat_1405716b8;
          pbVar17 = (byte *)0x0;
          goto LAB_14040400e;
        }
      }
      if (((uint)pbVar15 == *(uint *)(local_88 + 0x2c)) &&
         (iVar11 = memcmp(puVar5,_Buf2,(size_t)pbVar28), iVar11 == 0)) {
        local_90 = (byte *)0x0;
        ppbVar20 = &local_a0;
        ppbVar23 = &local_138;
        for (lVar16 = 9; lVar16 != 0; lVar16 = lVar16 + -1) {
          *ppbVar23 = *ppbVar20;
          ppbVar20 = ppbVar20 + 1;
          ppbVar23 = ppbVar23 + 1;
        }
        cVar9 = '\x01';
LAB_140403c04:
        FUN_1404061a8(param_1,&local_138,pbVar17,puVar19,cVar9,local_88);
        return;
      }
    }
    uVar32 = (undefined4)((ulonglong)in_stack_fffffffffffffe20 >> 0x20);
    if (local_70 != 0) {
      local_a8 = local_68;
      pbVar22 = (byte *)0x0;
      local_f0 = (byte *)0x0;
      local_e8 = (uint *)0x1;
      local_e0 = (byte *)0x0;
      local_138 = pbVar17;
      local_130 = puVar19;
      local_128 = 0;
      puVar19 = (uint *)0x1;
      do {
        iVar11 = FUN_1404003d9(&local_138);
        uVar32 = (undefined4)((ulonglong)in_stack_fffffffffffffe20 >> 0x20);
        if ((iVar11 == 0x2f) || (iVar11 == 0x5c)) {
          if (local_f0 == pbVar22) {
            FUN_14046c962(&local_f0,pbVar22,1,1,1);
            puVar19 = local_e8;
          }
          *(byte *)((longlong)puVar19 + (longlong)pbVar22) = (byte)iVar11;
          pbVar22 = pbVar22 + 1;
          local_e0 = pbVar22;
        }
        else {
          if (iVar11 == -1) break;
          local_128 = 1;
        }
        uVar32 = (undefined4)((ulonglong)in_stack_fffffffffffffe20 >> 0x20);
      } while ((iVar11 == 0x2f) || (iVar11 == 0x5c));
      if (pbVar22 == (byte *)0x2) {
        uVar10 = *local_e8;
        FUN_1400011d8(local_f0,local_e8,1,1);
        if ((short)uVar10 == 0x2f2f) goto LAB_140403ea0;
      }
      else {
        FUN_1400011d8(local_f0,local_e8,1,1);
      }
      (**(code **)(local_a8 + 0x28))(local_70,3);
    }
LAB_140403ea0:
    ppbVar20 = &local_a0;
    ppbVar23 = &local_138;
    for (lVar16 = 9; lVar16 != 0; lVar16 = lVar16 + -1) {
      *ppbVar23 = *ppbVar20;
      ppbVar20 = ppbVar20 + 1;
      ppbVar23 = ppbVar23 + 1;
    }
    uVar14 = 1;
LAB_140403ed0:
    FUN_140404f03(param_1,&local_138,pbVar13,puVar27,uVar14,CONCAT44(uVar32,(uint)pbVar15));
    return;
  }
  if (local_70 != 0) {
    local_138 = pbVar17;
    local_130 = puVar19;
    cVar9 = FUN_140404015(&DAT_140571370,2);
    if (cVar9 == '\0') {
      (**(code **)(local_68 + 0x28))(local_70,4);
    }
  }
  if (local_88 == 0) {
LAB_140403ccf:
    uVar12 = 0;
  }
  else {
    pbVar24 = (byte *)(ulonglong)*(uint *)(local_88 + 0x2c);
    if (pbVar24 == (byte *)0x0) goto LAB_140403ccf;
    puVar5 = *(uint **)(local_88 + 8);
    pbVar6 = *(byte **)(local_88 + 0x10);
    if (pbVar24 < pbVar6) {
      if (-0x41 < (char)*(byte *)((longlong)puVar5 + (longlong)pbVar24)) goto LAB_140403caf;
LAB_140403fff:
      pbVar28 = pbVar24;
      pbVar22 = pbVar6;
      _Buf2 = puVar5;
      ppuVar30 = &PTR_s____cargo_registry_src_index_crat_140572090;
      pbVar17 = (byte *)0x0;
LAB_14040400e:
      FUN_14046c1c0(_Buf2,pbVar22,pbVar17,pbVar28,ppuVar30);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    if (pbVar6 != pbVar24) goto LAB_140403fff;
LAB_140403caf:
    if (*(uint *)(local_88 + 0x2c) != 4) goto LAB_140403ccf;
    iVar11 = memcmp(puVar5,"file",4);
    uVar12 = 0;
    if (iVar11 == 0) {
      uVar12 = local_88;
    }
  }
  local_90 = (byte *)0x0;
  ppbVar20 = &local_a0;
  ppbVar23 = &local_138;
  for (lVar16 = 9; lVar16 != 0; lVar16 = lVar16 + -1) {
    *ppbVar23 = *ppbVar20;
    ppbVar20 = ppbVar20 + 1;
    ppbVar23 = ppbVar23 + 1;
  }
LAB_140403d05:
  FUN_1404040b8(param_1,&local_138,pbVar17,puVar19,uVar12);
  return;
}


