// FUN_1403c61f7 @ 1403c61f7 size=1452

void FUN_1403c61f7(uint *param_1,uint *param_2,uint *param_3)

{
  void *_Buf1;
  void *_Buf2;
  longlong lVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  void *pvVar5;
  void *pvVar6;
  short sVar7;
  undefined *puVar8;
  char *pcVar9;
  void *pvVar10;
  uint *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 local_d8;
  undefined2 local_d4;
  undefined8 local_c8;
  char *local_c0;
  undefined8 local_b8;
  uint *local_b0;
  short local_a8;
  undefined4 uStack_a6;
  undefined2 uStack_a2;
  undefined8 local_a0;
  char *local_98;
  undefined8 local_90;
  uint *local_80;
  uint *local_78;
  void *local_70;
  void *local_68;
  uint *local_60;
  short *local_58;
  undefined8 *local_50;
  void *local_48;
  
  _Buf1 = *(void **)(param_2 + 0x10);
  puVar11 = *(uint **)(param_2 + 0x12);
  pvVar10 = *(void **)(param_2 + 8);
  puVar3 = *(uint **)(param_2 + 10);
  puVar4 = puVar11;
  pvVar6 = _Buf1;
  if (_Buf1 == (void *)0x0) {
    puVar4 = puVar3;
    pvVar6 = pvVar10;
  }
  _Buf2 = *(void **)(param_3 + 0x10);
  if (_Buf2 == (void *)0x0) {
    if (_Buf1 == (void *)0x0) goto LAB_1403c62a5;
LAB_1403c6513:
    FUN_140001770(&local_a8,pvVar6,puVar4);
    local_50 = &DAT_1400058a5;
    local_58 = &local_a8;
    FUN_140004220(&local_c8,&DAT_140563f5b);
LAB_1403c654d:
    lVar1 = CONCAT26(uStack_a2,CONCAT42(uStack_a6,local_a8));
    if (lVar1 != -1) {
      FUN_1400011d8(lVar1,local_a0,1,1);
    }
    pcVar9 = local_c0;
    uVar12 = local_c8;
    uVar13 = local_b8;
LAB_1403c657b:
    sVar7 = 1;
  }
  else {
    if (((_Buf1 == (void *)0x0) || (puVar11 != *(uint **)(param_3 + 0x12))) ||
       (local_b0 = param_1, local_80 = param_3, iVar2 = memcmp(_Buf1,_Buf2,(size_t)puVar11),
       param_3 = local_80, param_1 = local_b0, iVar2 != 0)) goto LAB_1403c6513;
LAB_1403c62a5:
    if ((*param_3 & *param_2) == 0) {
      if (*param_3 == 0 && *param_2 == 0) goto LAB_1403c62bd;
      goto LAB_1403c6513;
    }
    if (param_2[1] != param_3[1]) goto LAB_1403c6513;
LAB_1403c62bd:
    uVar12 = 0xffffffffffffffff;
    pcVar9 = &DAT_140563ef6;
    uVar13 = 0x65;
    sVar7 = 1;
    if (puVar3 != *(uint **)(param_3 + 10)) goto LAB_1403c657f;
    pvVar6 = *(void **)(param_3 + 8);
    local_b0 = puVar3;
    local_80 = puVar11;
    local_68 = pvVar10;
    iVar2 = memcmp(pvVar10,pvVar6,(size_t)puVar3);
    if (iVar2 != 0) goto LAB_1403c657b;
    pvVar10 = *(void **)(param_2 + 0xc);
    puVar11 = *(uint **)(param_2 + 0xe);
    if ((_Buf1 == (void *)0x0) || (*(char *)((longlong)param_2 + 0x5b) == '\0')) {
LAB_1403c6394:
      pvVar5 = *(void **)(param_3 + 0xc);
      local_60 = *(uint **)(param_3 + 0xe);
      puVar3 = *(uint **)(param_3 + 0x12);
      if ((_Buf2 != (void *)0x0) && (*(char *)((longlong)param_3 + 0x5b) != '\0')) {
        puVar4 = local_60;
        if (pvVar5 == (void *)0x0) {
          puVar4 = local_b0;
        }
        pcVar9 = 
        "header inconsistency detected: UnicodePath (0x7075) does not match UTF-8 file name";
        uVar13 = 0x52;
        sVar7 = 1;
        if (puVar4 == puVar3) {
          if (pvVar5 != (void *)0x0) {
            pvVar6 = pvVar5;
          }
          local_78 = puVar11;
          local_70 = pvVar10;
          local_48 = pvVar5;
          iVar2 = memcmp(pvVar6,_Buf2,(size_t)puVar3);
          pvVar5 = local_48;
          pvVar10 = local_70;
          puVar11 = local_78;
          sVar7 = 1;
          if (iVar2 == 0) goto LAB_1403c6441;
        }
        goto LAB_1403c657f;
      }
LAB_1403c6441:
      if ((((_Buf1 != (void *)0x0) && (pvVar10 != (void *)0x0)) &&
          (FUN_140435929(&local_a8,pvVar10,puVar11,_Buf1,local_80,
                         *(byte *)((longlong)param_3 + 0x5a) & *(byte *)((longlong)param_2 + 0x5a)),
          local_a8 != -1)) ||
         (((_Buf2 != (void *)0x0 && (pvVar5 != (void *)0x0)) &&
          (FUN_140435929(&local_a8,pvVar5,local_60,_Buf2,puVar3,
                         *(byte *)((longlong)param_3 + 0x5a) & *(byte *)((longlong)param_2 + 0x5a)),
          local_a8 != -1)))) {
        local_d4 = uStack_a2;
        local_d8 = uStack_a6;
        pcVar9 = local_98;
        uVar12 = local_a0;
        uVar13 = local_90;
        sVar7 = local_a8;
        goto LAB_1403c657f;
      }
      sVar7 = 1;
      if (*(short *)((longlong)param_2 + 0x56) != *(short *)((longlong)param_3 + 0x56)) {
        pcVar9 = &DAT_140563e99;
        uVar13 = 0x5d;
        goto LAB_1403c657f;
      }
      if ((char)param_2[0x17] == (char)param_3[0x17]) {
        if (*(char *)((longlong)param_2 + 0x5d) == *(char *)((longlong)param_3 + 0x5d)) {
          if ((short)param_2[0x16] == (short)param_3[0x16]) {
            if ((ushort)((ushort)param_3[0x14] & (ushort)param_2[0x14]) == 0) {
              if ((ushort)param_3[0x14] != 0 || (ushort)param_2[0x14] != 0) goto LAB_1403c6732;
            }
            else if ((*(short *)((longlong)param_2 + 0x52) != *(short *)((longlong)param_3 + 0x52))
                    || ((short)param_2[0x15] != (short)param_3[0x15])) {
LAB_1403c6732:
              FUN_140001770(&local_a8,local_68,local_b0);
              puVar8 = &DAT_140563d87;
              goto LAB_1403c675c;
            }
            if (param_2[6] == param_3[6]) {
LAB_1403c6648:
              if (*(longlong *)(param_2 + 2) != *(longlong *)(param_3 + 2)) {
                pcVar9 = 
                "header inconsistency detected: compressed size mismatch (does not match central directory)"
                ;
                uVar12 = 0x5a;
                if ((*(longlong *)(param_2 + 2) != 0) || ((char)param_2[7] == '\0'))
                goto LAB_1403c678a;
              }
              if (*(longlong *)(param_2 + 4) == *(longlong *)(param_3 + 4)) {
                sVar7 = -1;
                goto LAB_1403c659b;
              }
              pcVar9 = 
              "header inconsistency detected: uncompressed size mismatch (does not match central directory)"
              ;
              uVar12 = 0x5c;
              if ((*(longlong *)(param_2 + 4) == 0) && (sVar7 = -1, (char)param_2[7] != '\0'))
              goto LAB_1403c659b;
            }
            else {
              pcVar9 = 
              "header inconsistency detected: CRC32 checksum mismatch (does not match central directory)~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\zip-9.7.0\\src\\read\\mod.rs"
              ;
              uVar12 = 0x59;
              if ((param_2[6] == 0) && ((char)param_2[7] != '\0')) goto LAB_1403c6648;
            }
LAB_1403c678a:
            param_1[2] = 0xffffffff;
            param_1[3] = 0xffffffff;
            *(char **)(param_1 + 4) = pcVar9;
            *(undefined8 *)(param_1 + 6) = uVar12;
            sVar7 = 1;
            goto LAB_1403c659b;
          }
          FUN_140001770(&local_a8,local_68,local_b0);
          puVar8 = &DAT_140563dcc;
        }
        else {
          FUN_140001770(&local_a8,local_68,local_b0);
          puVar8 = &DAT_140563e10;
        }
      }
      else {
        FUN_140001770(&local_a8,local_68,local_b0);
        puVar8 = &DAT_140563e57;
      }
LAB_1403c675c:
      local_50 = &DAT_1400058a5;
      local_58 = &local_a8;
      FUN_14004282d(&local_c8,puVar8);
      goto LAB_1403c654d;
    }
    puVar3 = puVar11;
    if (pvVar10 == (void *)0x0) {
      puVar3 = local_b0;
    }
    pcVar9 = "header inconsistency detected: UnicodePath (0x7075) does not match UTF-8 file name";
    uVar13 = 0x52;
    sVar7 = 1;
    if (puVar3 == local_80) {
      pvVar5 = pvVar10;
      if (pvVar10 == (void *)0x0) {
        pvVar5 = local_68;
      }
      local_78 = puVar11;
      local_70 = pvVar10;
      iVar2 = memcmp(pvVar5,_Buf1,(size_t)local_80);
      pvVar10 = local_70;
      puVar11 = local_78;
      sVar7 = 1;
      if (iVar2 == 0) goto LAB_1403c6394;
    }
  }
LAB_1403c657f:
  *(undefined2 *)((longlong)param_1 + 6) = local_d4;
  *(undefined4 *)((longlong)param_1 + 2) = local_d8;
  *(undefined8 *)(param_1 + 2) = uVar12;
  *(char **)(param_1 + 4) = pcVar9;
  *(undefined8 *)(param_1 + 6) = uVar13;
LAB_1403c659b:
  *(short *)param_1 = sVar7;
  return;
}


