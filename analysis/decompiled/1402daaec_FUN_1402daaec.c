// FUN_1402daaec @ 1402daaec size=3517

/* WARNING: Type propagation algorithm not settling */

void FUN_1402daaec(undefined8 *param_1,longlong param_2,byte *param_3)

{
  byte bVar1;
  code *pcVar2;
  longlong *plVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  undefined8 uVar7;
  byte *pbVar8;
  uint uVar9;
  longlong lVar10;
  byte *pbVar11;
  ulonglong uVar12;
  undefined **ppuVar13;
  byte *pbVar14;
  byte *pbVar15;
  bool bVar16;
  undefined4 local_144;
  byte *local_140;
  byte *local_138;
  undefined2 local_12a;
  byte *local_128;
  byte *local_120;
  byte *local_118;
  byte *local_110;
  undefined8 *local_108;
  byte *local_100;
  byte *local_f8;
  byte *local_f0;
  byte *local_e8;
  byte *local_e0;
  byte *local_d8;
  byte *local_d0;
  undefined8 local_c8;
  longlong *local_c0;
  byte *local_b8;
  byte *local_b0;
  ulonglong local_a8;
  byte *local_a0;
  byte *local_98;
  byte *local_90;
  byte *local_88;
  longlong local_80;
  undefined2 local_78;
  undefined6 uStack_76;
  ulonglong local_70;
  byte *local_68;
  byte *local_60;
  byte *local_58;
  undefined2 *local_50;
  code *local_48;
  
  if (*(char *)(param_2 + 0x60) != '\0') {
LAB_1402db7a9:
    *param_1 = 0xffffffffffffffff;
    return;
  }
  local_c0 = *(longlong **)(param_2 + 0x68);
  local_c8 = 0;
  local_144 = SUB84(local_c0,0);
  local_108 = param_1;
LAB_1402dab40:
  *(undefined8 *)(param_2 + 0x28) = 0;
  local_f8 = (byte *)0x0;
  pbVar15 = (byte *)0xfffffffffffffffe;
LAB_1402dab5b:
  *(undefined8 *)(param_2 + 0x10) = 0;
  pbVar11 = (byte *)0x0;
  do {
    while (FUN_1402db908(&local_f0,param_2 + 0x30), pbVar14 = local_e8, local_f0 == (byte *)0x0) {
      uVar12 = (ulonglong)local_e8 & 3;
      uVar9 = (uint)local_e8 & 3;
      pbVar6 = local_f0;
      switch(uVar9) {
      case 0:
        bVar4 = local_e8[0x10];
        break;
      case 1:
        bVar4 = local_e8[0x1f];
        break;
      case 2:
        bVar4 = (**(code **)(PTR_PTR_1405c96e8 + 8))((ulonglong)local_e8 >> 0x20);
        break;
      case 3:
        bVar4 = (byte)((ulonglong)local_e8 >> 0x20);
      }
      if (bVar4 != 0x23) {
        local_a0 = (byte *)0x3;
        local_98 = pbVar14;
        uVar12 = 1;
        goto LAB_1402db415;
      }
      if ((1 < uVar9 - 2) && (uVar12 != 0)) {
        (**(code **)(pbVar14 + 0x17))(pbVar14 + -1);
      }
    }
    pbVar8 = local_f0;
    if (local_e8 != (byte *)0x0) {
      lVar10 = 0;
      pbVar6 = local_f0;
      do {
        param_3 = pbVar6 + 1;
        if ((*pbVar6 == 10) || (*pbVar6 == 0xd)) {
          pbVar14 = (byte *)-lVar10;
          if (local_e8 <= pbVar14) {
            ppuVar13 = &PTR_s____cargo_registry_src_index_crat_140557088;
            uVar7 = 0;
            goto LAB_1402db859;
          }
          FUN_140348900(param_2);
          uVar12 = (*(longlong *)(param_2 + 0x40) - lVar10) + 1;
          if (*(ulonglong *)(param_2 + 0x48) <= uVar12) {
            uVar12 = *(ulonglong *)(param_2 + 0x48);
          }
          *(ulonglong *)(param_2 + 0x40) = uVar12;
          pbVar11 = pbVar11 + (1 - lVar10);
          goto LAB_1402dac6c;
        }
        lVar10 = lVar10 + -1;
        pbVar6 = param_3;
      } while (local_e8 + lVar10 != (byte *)0x0);
    }
    param_3 = local_f0 + (longlong)local_e8;
    FUN_140348900(param_2);
    pbVar6 = pbVar14 + *(longlong *)(param_2 + 0x40);
    if (*(byte **)(param_2 + 0x48) <= pbVar14 + *(longlong *)(param_2 + 0x40)) {
      pbVar6 = *(byte **)(param_2 + 0x48);
    }
    pbVar11 = pbVar11 + (longlong)pbVar14;
    *(byte **)(param_2 + 0x40) = pbVar6;
  } while (pbVar14 != (byte *)0x0);
LAB_1402dac6c:
  pbVar6 = *(byte **)(param_2 + 8);
  if (pbVar11 != (byte *)0x0) {
    pbVar11 = *(byte **)(param_2 + 0x10);
    if ((&DAT_0000000a < pbVar11) &&
       (pbVar8 = (byte *)0x204e494745422d2d,
       *(longlong *)(pbVar6 + 3) == 0x204e494745422d2d && *(longlong *)pbVar6 == 0x4745422d2d2d2d2d)
       ) {
      pbVar8 = pbVar6 + (longlong)pbVar11;
      iVar5 = 0;
      pbVar14 = pbVar11;
LAB_1402dad1c:
      param_3 = pbVar8 + ~(ulonglong)pbVar6;
      pbVar8 = pbVar8 + -1;
      do {
        bVar4 = *pbVar8;
        if (bVar4 < 0x20) {
          if ((bVar4 != 10) && (bVar4 != 0xd)) goto LAB_1402dad61;
        }
        else if (bVar4 != 0x20) goto LAB_1402dad52;
        param_3 = param_3 + -1;
        bVar16 = pbVar8 == pbVar6;
        pbVar8 = pbVar8 + -1;
        if (bVar16) goto LAB_1402dad61;
      } while( true );
    }
    if (pbVar15 == (byte *)0xfffffffffffffffe) {
LAB_1402dacbd:
      pbVar14 = (byte *)0xfffffffffffffffe;
LAB_1402dae63:
      pbVar11 = (byte *)0xfffffffffffffffe;
    }
    else {
      if ((pbVar11 < &DAT_00000009) ||
         (pbVar6[8] != 0x20 || *(longlong *)pbVar6 != 0x444e452d2d2d2d2d)) {
LAB_1402dae36:
        param_3 = pbVar11 + (longlong)pbVar6;
        FUN_140348900(param_2 + 0x18);
        if ((byte *)0x10000000 < *(byte **)(param_2 + 0x28)) {
          local_144 = 5;
          pbVar8 = local_120;
          pbVar11 = local_b0;
          goto LAB_1402db5e2;
        }
        pbVar8 = pbVar6;
        pbVar14 = pbVar15;
        local_f8 = *(byte **)(param_2 + 0x28);
        goto LAB_1402dae63;
      }
      if (pbVar15 == (byte *)0xffffffffffffffff) {
        pbVar8 = &DAT_14057a840 + *(int *)(&DAT_14057a840 + ((ulonglong)local_140 & 0xff) * 4);
        pbVar14 = (byte *)(ulonglong)(byte)(&DAT_14057a860)[(ulonglong)local_140 & 0xff];
      }
      else {
        pbVar14 = local_100;
        pbVar8 = local_140;
      }
      if (pbVar11 + -9 < pbVar14) goto LAB_1402dae36;
      local_b8 = pbVar14;
      local_70 = (longlong)(pbVar11 + -9) - (longlong)pbVar14;
      iVar5 = memcmp(pbVar6 + 9,pbVar8,(size_t)pbVar14);
      param_3 = local_f8;
      if (((iVar5 != 0) || (local_70 < 5)) ||
         ((pbVar6 + 0xd)[(longlong)local_b8] != 0x2d ||
          *(int *)(pbVar6 + 9 + (longlong)local_b8) != 0x2d2d2d2d)) goto LAB_1402dae36;
      if (pbVar15 != (byte *)0xffffffffffffffff) {
        param_3 = (byte *)0x1;
        pbVar8 = local_140;
        FUN_1400011d8(pbVar15,local_140,1,1);
        *(undefined8 *)(param_2 + 0x28) = 0;
        local_f8 = (byte *)0x0;
        goto LAB_1402dacbd;
      }
      FUN_1400012cd(&local_68,((ulonglong)(local_f8 + 3) >> 2) * 3);
      local_138 = local_58;
      pbVar6 = local_60;
      pbVar8 = *(byte **)(param_2 + 0x20);
      if ((byte)((char)local_140 - 2U) < 3) {
        FUN_14034917f(&local_80,pbVar8,param_3,local_60,local_58);
      }
      else {
        FUN_140348f21(&local_80,pbVar8,param_3,local_60,local_58);
      }
      if (local_80 == 0) {
        local_12a = local_78;
        local_50 = &local_12a;
        local_48 = FUN_14034955e;
        FUN_140004220(&local_e8,&DAT_140574e6c,&local_50);
        pbVar14 = local_e0;
        pbVar11 = local_e8;
        local_138 = local_d8;
        param_3 = (byte *)0x1;
        FUN_1400011d8(local_68,pbVar6,1,1);
        pbVar15 = (byte *)0xffffffffffffffff;
        local_144 = 2;
        local_128 = pbVar14;
        pbVar8 = local_120;
        goto LAB_1402db5e2;
      }
      local_128 = pbVar6;
      if ((byte *)CONCAT62(uStack_76,local_78) < local_138) {
        local_138 = (byte *)CONCAT62(uStack_76,local_78);
      }
      pbVar14 = (byte *)0xffffffffffffffff;
      local_144 = SUB84(local_140,0);
      pbVar11 = local_68;
      local_58 = local_138;
    }
    goto LAB_1402dae67;
  }
  if (pbVar15 == (byte *)0xfffffffffffffffe) {
    pbVar14 = (byte *)0xfffffffffffffffe;
    pbVar11 = (byte *)0xffffffffffffffff;
    goto LAB_1402db4a2;
  }
  if (pbVar15 != (byte *)0xffffffffffffffff) {
    if ((longlong)local_100 < 0) goto LAB_1402db87c;
    pbVar6 = local_140;
    pbVar11 = local_100;
    if (local_100 != (byte *)0x0) goto LAB_1402db511;
    local_128 = (byte *)0x1;
    pbVar11 = (byte *)0x0;
LAB_1402db544:
    param_3 = (byte *)0x1;
    pbVar6 = local_140;
    FUN_1400011d8(pbVar15,local_140,1,1);
    pbVar15 = (byte *)0xfffffffffffffffe;
    local_144 = 0;
    pbVar8 = local_128;
    local_138 = pbVar11;
    goto LAB_1402db5e2;
  }
  pbVar6 = &DAT_14057a868 + *(int *)(&DAT_14057a868 + ((ulonglong)local_140 & 0xff) * 4);
  pbVar11 = (byte *)(ulonglong)(byte)(&DAT_14057a888)[(ulonglong)local_140 & 0xff];
LAB_1402db511:
  pbVar8 = (byte *)FUN_140361f10(0,pbVar11);
  if (pbVar8 == (byte *)0x0) {
    local_c8 = 1;
    local_120 = pbVar11;
LAB_1402db87c:
    uVar7 = local_c8;
    pbVar14 = local_120;
    goto LAB_1402db889;
  }
  param_3 = pbVar11;
  FUN_140469a10(pbVar8);
  local_128 = pbVar8;
  if (pbVar15 != (byte *)0xffffffffffffffff) goto LAB_1402db544;
  local_144 = 0;
  pbVar15 = (byte *)0xfffffffffffffffe;
  local_138 = pbVar11;
  goto LAB_1402db5e2;
LAB_1402dad52:
  if (bVar4 != 0x2d) goto LAB_1402dad61;
  iVar5 = iVar5 + 1;
  pbVar14 = param_3;
  if (pbVar8 == pbVar6) goto code_r0x0001402dad5f;
  goto LAB_1402dad1c;
code_r0x0001402dad5f:
  pbVar14 = (byte *)0x0;
LAB_1402dad61:
  if (iVar5 != 5) {
    if ((longlong)pbVar11 < 0) {
      uVar7 = 0;
    }
    else {
      pbVar14 = (byte *)FUN_140361f10(0,pbVar11);
      if (pbVar14 != (byte *)0x0) {
        param_3 = pbVar11;
        FUN_140469a10(pbVar14);
        local_144 = 1;
        pbVar8 = local_120;
        local_138 = pbVar11;
        local_128 = pbVar14;
        local_d0 = pbVar14;
LAB_1402db5e2:
        uVar12 = 1;
        local_120 = pbVar8;
        goto LAB_1402db5ec;
      }
      uVar7 = 1;
      local_d0 = pbVar11;
    }
    pbVar14 = local_d0;
    goto LAB_1402db889;
  }
  if ((pbVar14 < &DAT_0000000b) || (pbVar11 < pbVar14)) {
    ppuVar13 = &PTR_s____cargo_registry_src_index_crat_1405573a8;
    uVar7 = 0xb;
    local_e8 = pbVar11;
LAB_1402db859:
    FUN_14046c060(uVar7,pbVar14,local_e8,ppuVar13);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  pbVar14 = pbVar14 + -0xb;
  pbVar11 = pbVar6 + 0xb;
  switch(pbVar14) {
  case (byte *)0x0:
    local_110 = (byte *)0x1;
    goto LAB_1402db2f3;
  case (byte *)0x8:
    if ((((*pbVar11 == 0x58) && (pbVar6[0xc] == 0x35)) && (pbVar6[0xd] == 0x30)) &&
       (((pbVar6[0xe] == 0x39 && (pbVar6[0xf] == 0x20)) &&
        ((pbVar6[0x10] == 0x43 && ((pbVar6[0x11] == 0x52 && (bVar4 = 5, pbVar6[0x12] == 0x4c))))))))
    {
LAB_1402db2a8:
      local_110 = (byte *)((ulonglong)local_110 & 0xffffffffffffff00 | (ulonglong)bVar4);
      pbVar14 = (byte *)0xffffffffffffffff;
      goto LAB_1402db2f6;
    }
    break;
  case (byte *)0x9:
    if ((((((*pbVar11 == 0x45) && (pbVar6[0xc] == 0x43)) && (pbVar6[0xd] == 0x48)) &&
         ((pbVar6[0xe] == 0x43 && (pbVar6[0xf] == 0x4f)))) &&
        ((pbVar6[0x10] == 0x4e && ((pbVar6[0x11] == 0x46 && (pbVar6[0x12] == 0x49)))))) &&
       (bVar4 = 7, pbVar6[0x13] == 0x47)) goto LAB_1402db2a8;
    break;
  case (byte *)0xa:
    if (((((*pbVar11 == 0x50) && (pbVar6[0xc] == 0x55)) && (pbVar6[0xd] == 0x42)) &&
        (((pbVar6[0xe] == 0x4c && (pbVar6[0xf] == 0x49)) &&
         ((pbVar6[0x10] == 0x43 && ((pbVar6[0x11] == 0x20 && (pbVar6[0x12] == 0x4b)))))))) &&
       (pbVar6[0x13] == 0x45)) {
      bVar4 = 1;
      bVar1 = pbVar6[0x14];
joined_r0x0001402db004:
      if (bVar1 == 0x59) goto LAB_1402db2a8;
    }
    break;
  case (byte *)0xb:
    if (*pbVar11 == 0x50) {
      if ((((((pbVar6[0xc] == 0x52) && (pbVar6[0xd] == 0x49)) && (pbVar6[0xe] == 0x56)) &&
           ((pbVar6[0xf] == 0x41 && (pbVar6[0x10] == 0x54)))) &&
          ((pbVar6[0x11] == 0x45 && ((pbVar6[0x12] == 0x20 && (pbVar6[0x13] == 0x4b)))))) &&
         (pbVar6[0x14] == 0x45)) {
        bVar4 = 3;
        bVar1 = pbVar6[0x15];
        goto joined_r0x0001402db004;
      }
    }
    else if ((((((*pbVar11 == 0x43) && (pbVar6[0xc] == 0x45)) && (pbVar6[0xd] == 0x52)) &&
              ((pbVar6[0xe] == 0x54 && (pbVar6[0xf] == 0x49)))) &&
             (((pbVar6[0x10] == 0x46 && ((pbVar6[0x11] == 0x49 && (pbVar6[0x12] == 0x43)))) &&
              (pbVar6[0x13] == 0x41)))) && ((pbVar6[0x14] == 0x54 && (pbVar6[0x15] == 0x45)))) {
      bVar4 = 0;
      goto LAB_1402db2a8;
    }
    break;
  case (byte *)0xe:
    if (((((*pbVar11 == 0x45) && (pbVar6[0xc] == 0x43)) &&
         ((pbVar6[0xd] == 0x20 &&
          (((pbVar6[0xe] == 0x50 && (pbVar6[0xf] == 0x52)) && (pbVar6[0x10] == 0x49)))))) &&
        ((pbVar6[0x11] == 0x56 && (pbVar6[0x12] == 0x41)))) &&
       ((pbVar6[0x13] == 0x54 &&
        (((pbVar6[0x14] == 0x45 && (pbVar6[0x15] == 0x20)) &&
         ((pbVar6[0x16] == 0x4b && (pbVar6[0x17] == 0x45)))))))) {
      bVar4 = 4;
      bVar1 = pbVar6[0x18];
      goto joined_r0x0001402db004;
    }
    break;
  case (byte *)0xf:
    if ((((((((*pbVar11 == 0x52) && (pbVar6[0xc] == 0x53)) && (pbVar6[0xd] == 0x41)) &&
           ((pbVar6[0xe] == 0x20 && (pbVar6[0xf] == 0x50)))) && (pbVar6[0x10] == 0x52)) &&
         ((pbVar6[0x11] == 0x49 && (pbVar6[0x12] == 0x56)))) &&
        ((pbVar6[0x13] == 0x41 &&
         (((pbVar6[0x14] == 0x54 && (pbVar6[0x15] == 0x45)) && (pbVar6[0x16] == 0x20)))))) &&
       ((pbVar6[0x17] == 0x4b && (pbVar6[0x18] == 0x45)))) {
      bVar4 = 2;
      bVar1 = pbVar6[0x19];
      goto joined_r0x0001402db004;
    }
    break;
  case (byte *)0x13:
    if ((((((((*pbVar11 == 0x43) && (pbVar6[0xc] == 0x45)) && (pbVar6[0xd] == 0x52)) &&
           (((pbVar6[0xe] == 0x54 && (pbVar6[0xf] == 0x49)) &&
            ((pbVar6[0x10] == 0x46 && ((pbVar6[0x11] == 0x49 && (pbVar6[0x12] == 0x43)))))))) &&
          (pbVar6[0x13] == 0x41)) &&
         (((pbVar6[0x14] == 0x54 && (pbVar6[0x15] == 0x45)) && (pbVar6[0x16] == 0x20)))) &&
        (((pbVar6[0x17] == 0x52 && (pbVar6[0x18] == 0x45)) &&
         ((pbVar6[0x19] == 0x51 && ((pbVar6[0x1a] == 0x55 && (pbVar6[0x1b] == 0x45)))))))) &&
       ((pbVar6[0x1c] == 0x53 && (bVar4 = 6, pbVar6[0x1d] == 0x54)))) goto LAB_1402db2a8;
  }
  pbVar6 = (byte *)FUN_140361f10(0,pbVar14);
  if (pbVar6 == (byte *)0x0) {
    uVar7 = 1;
    goto LAB_1402db889;
  }
  param_3 = pbVar14;
  local_110 = pbVar6;
  FUN_140469a10(pbVar6);
  pbVar8 = pbVar11;
LAB_1402db2f3:
  local_100 = pbVar14;
LAB_1402db2f6:
  pbVar11 = (byte *)0xfffffffffffffffe;
  if (pbVar15 < (byte *)0xfffffffffffffffe) {
    param_3 = (byte *)0x1;
    FUN_1400011d8(pbVar15,local_140,1,1);
    pbVar8 = local_140;
  }
  local_140 = local_110;
LAB_1402dae67:
  local_b0 = (byte *)0xfffffffffffffffe;
  pbVar15 = pbVar14;
  if (pbVar11 != (byte *)0xfffffffffffffffe) goto LAB_1402db4a2;
  goto LAB_1402dab5b;
LAB_1402db4a2:
  uVar12 = 0;
  pbVar6 = pbVar8;
  pbVar15 = pbVar14;
LAB_1402db5ec:
  local_a0 = (byte *)(ulonglong)(byte)local_144;
  local_90 = local_128;
  local_88 = local_138;
  local_118 = local_138;
  local_b0 = pbVar11;
  local_98 = pbVar11;
LAB_1402db415:
  local_a8 = uVar12;
  if (pbVar15 < (byte *)0xfffffffffffffffe) {
    param_3 = (byte *)0x1;
    pbVar6 = local_140;
    FUN_1400011d8(pbVar15,local_140,1,1);
  }
  pbVar14 = local_90;
  pbVar11 = local_98;
  plVar3 = local_c0;
  pbVar15 = local_118;
  if (uVar12 == 0) {
    if (local_98 != (byte *)0xffffffffffffffff) {
      if ((char)local_a0 == '\0') goto LAB_1402db6f7;
      param_3 = (byte *)0x1;
      FUN_1400011d8(local_98,local_90,1,1);
      goto LAB_1402dab40;
    }
  }
  else {
    if (local_a0 == (byte *)0x3) {
      *(undefined1 *)(param_2 + 0x60) = 1;
      local_f0 = (byte *)0x3;
      local_e0 = pbVar6;
      local_d8 = param_3;
    }
    else {
      local_f0 = local_a0;
      local_e0 = local_90;
      local_d8 = local_118;
    }
    local_e8 = local_98;
    local_a8 = local_a8 & 0xffffffffffff0000;
    lVar10 = FUN_1402aff65(&local_a8,"invalid certificate encoding",0x1c);
    FUN_1402daa98(&local_f0);
    if (*plVar3 != 0) {
      FUN_1402af2e1(plVar3);
    }
    *plVar3 = lVar10;
  }
  param_1 = local_108;
  goto LAB_1402db7a9;
LAB_1402db6f7:
  local_f0 = (byte *)0xffffffffffffffff;
  local_e8 = local_98;
  local_e0 = local_90;
  local_d8 = local_118;
  if ((longlong)local_118 < 0) {
    uVar7 = 0;
LAB_1402db72b:
    pbVar14 = local_118;
LAB_1402db889:
    FUN_14046a627(uVar7,pbVar14);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (local_118 == (byte *)0x0) {
    lVar10 = 1;
    pbVar6 = (byte *)0x0;
  }
  else {
    lVar10 = FUN_140361f10(0,local_118);
    if (lVar10 == 0) {
      uVar7 = 1;
      goto LAB_1402db72b;
    }
    FUN_140469a10(lVar10,pbVar14,pbVar15);
    pbVar6 = pbVar15;
  }
  FUN_1400011d8(pbVar11,pbVar14,1,1);
  *local_108 = pbVar6;
  local_108[1] = lVar10;
  local_108[2] = pbVar15;
  return;
}


