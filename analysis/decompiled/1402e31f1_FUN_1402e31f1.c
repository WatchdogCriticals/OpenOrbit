// FUN_1402e31f1 @ 1402e31f1 size=1805

void FUN_1402e31f1(longlong param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined **ppuVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  void *pvVar8;
  void *_Buf2;
  void *_Buf1;
  short sVar9;
  longlong **_Size;
  longlong **pplVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  short sVar14;
  longlong lVar15;
  undefined1 local_1e1;
  ulonglong local_1e0;
  ulonglong local_1d8;
  undefined8 local_1d0;
  longlong *local_1c8;
  undefined **local_1c0;
  ulonglong local_1b8;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined2 local_1a0;
  undefined2 local_19e;
  undefined4 local_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 local_178;
  undefined8 local_170;
  longlong local_168;
  void *local_160;
  longlong local_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  char local_130;
  longlong local_128;
  void *local_120;
  ulonglong local_118;
  short local_100;
  undefined2 local_fe;
  uint local_fc;
  undefined1 local_d0 [24];
  longlong local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  char local_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char local_48;
  
  local_1c8 = &local_128;
  local_128 = 0;
  local_120 = (void *)0x1;
  local_118 = 0;
  local_1b8 = 0x60000020;
  local_1c0 = &PTR_DAT_14054c100;
  cVar4 = FUN_14002e9a2(param_2 + 0x60);
  pvVar8 = local_120;
  lVar15 = local_128;
  if (cVar4 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_1e1,
                  &DAT_1405494a8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  _Size = &local_1c8;
  local_1a8 = 0;
  local_1c8 = (longlong *)0x0;
  local_1b8 = 0;
  FUN_14040337c(&local_128,_Size,local_120,local_118);
  _Buf1 = local_120;
  if (local_128 == -1) goto LAB_1402e383c;
  local_160 = pvVar8;
  local_158 = lVar15;
  local_168 = local_128;
  local_1e0 = local_118;
  local_1d8 = (ulonglong)local_fc;
  lVar1 = *(longlong *)(param_1 + 0x10);
  lVar15 = *(longlong *)(param_1 + 8) + lVar1 * 0x58;
  lVar13 = *(longlong *)(param_1 + 8) + lVar1 * 0x58 + -0x58;
  if ((lVar1 != 0) && (lVar13 != 0)) {
    local_1d0 = CONCAT62(local_1d0._2_6_,local_fe);
    pvVar8 = (void *)FUN_140407c53();
    pplVar10 = _Size;
    _Buf2 = (void *)FUN_140407c53(lVar13);
    if ((pvVar8 != (void *)0x0) && (_Buf2 != (void *)0x0)) {
      if ((_Size == pplVar10) && (iVar7 = memcmp(pvVar8,_Buf2,(size_t)_Size), iVar7 == 0))
      goto LAB_1402e3355;
LAB_1402e3498:
      FUN_140032264(&local_1c8,param_2,&DAT_1405480f8);
      if ((char)local_1a8 != '\x02') {
        (*(code *)local_1c8[4])(CONCAT44(uStack_1ac,local_1b0),local_1c0,local_1b8);
      }
      FUN_140032264(&local_1c8,param_2,&DAT_14054b2d8);
      if ((char)local_1a8 != '\x02') {
        (*(code *)local_1c8[4])(CONCAT44(uStack_1ac,local_1b0),local_1c0,local_1b8);
      }
      FUN_1403faf84(&local_1c8,"cookie2",7,param_2);
      uVar11 = local_1b8;
      ppuVar3 = local_1c0;
      if (((ulonglong)local_1c8 & 1) != 0) {
        if (*(ulonglong *)(param_2 + 0x28) <= local_1b8) {
          FUN_14046c139(local_1b8,*(ulonglong *)(param_2 + 0x28),
                        &PTR_s____cargo_registry_src_index_crat_140547ad8);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (*(int *)(*(longlong *)(param_2 + 0x20) + local_1b8 * 0x68) == 1) {
          FUN_1400317fa(param_2,*(undefined8 *)
                                 (*(longlong *)(param_2 + 0x20) + local_1b8 * 0x68 + 8));
        }
        FUN_1402d43cd(local_d0,param_2,ppuVar3,uVar11);
        if (local_90 != 0) {
          local_170 = local_a0;
          local_1d0 = local_b0;
          (**(code **)(local_90 + 0x20))(local_78,local_88,local_80);
          local_a0 = local_170;
          local_b0 = local_1d0;
        }
        if (local_98 != '\x02') {
          (**(code **)(local_b8 + 0x20))(local_a0,local_b0,local_a8);
        }
      }
      FUN_140032264(&local_1c8,param_2,&DAT_14054a310);
      if ((char)local_1a8 != '\x02') {
        (*(code *)local_1c8[4])(CONCAT44(uStack_1ac,local_1b0),local_1c0,local_1b8);
      }
      FUN_140032264(&local_1c8,param_2,&DAT_14054b300);
      if ((char)local_1a8 != '\x02') {
        (*(code *)local_1c8[4])(CONCAT44(uStack_1ac,local_1b0),local_1c0,local_1b8);
      }
      goto LAB_1402e364e;
    }
    if (pvVar8 != (void *)0x0 || _Buf2 != (void *)0x0) goto LAB_1402e3498;
LAB_1402e3355:
    if (local_100 != 1) {
      if ((int)local_1d8 == 0) {
LAB_1402e339c:
        uVar11 = local_1d8;
        uVar5 = FUN_1404078bb(_Buf1);
        sVar14 = (short)uVar11;
        goto LAB_1402e33ad;
      }
      if (local_1d8 < local_1e0) {
        if (-0x41 < *(char *)((longlong)_Buf1 + local_1d8)) goto LAB_1402e339c;
      }
      else if (local_1e0 == local_1d8) goto LAB_1402e339c;
      goto LAB_1402e3692;
    }
    uVar5 = 1;
    sVar14 = (short)local_1d0;
LAB_1402e33ad:
    if (*(short *)(lVar15 + -0x30) != 1) {
      uVar11 = (ulonglong)*(uint *)(lVar15 + -0x2c);
      pvVar8 = *(void **)(lVar15 + -0x50);
      if (uVar11 == 0) {
LAB_1402e33e6:
        uVar6 = FUN_1404078bb();
        sVar9 = (short)uVar11;
        goto LAB_1402e33ee;
      }
      uVar12 = *(ulonglong *)(lVar15 + -0x48);
      if (uVar11 < uVar12) {
        if (-0x41 < *(char *)((longlong)pvVar8 + uVar11)) goto LAB_1402e33e6;
      }
      else if (uVar12 == uVar11) goto LAB_1402e33e6;
      goto LAB_1402e3697;
    }
    sVar9 = *(short *)(lVar15 + -0x2e);
    uVar6 = 1;
LAB_1402e33ee:
    if ((uVar6 & uVar5) == 0) {
      if (uVar6 == 0 && uVar5 == 0) goto LAB_1402e3406;
      goto LAB_1402e3498;
    }
    if (sVar14 != sVar9) goto LAB_1402e3498;
LAB_1402e3406:
    if ((uint)local_1d8 != 0) {
      if (local_1d8 < local_1e0) {
        if (*(char *)((longlong)_Buf1 + local_1d8) < -0x40) goto LAB_1402e3423;
      }
      else if (local_1e0 != local_1d8) {
LAB_1402e3423:
        uVar12 = local_1e0;
        uVar11 = local_1d8;
        goto LAB_1402e369a;
      }
    }
    uVar11 = (ulonglong)*(uint *)(lVar15 + -0x2c);
    pvVar8 = *(void **)(lVar15 + -0x50);
    if (uVar11 == 0) {
LAB_1402e347c:
      if (((uint)local_1d8 == *(uint *)(lVar15 + -0x2c)) &&
         (iVar7 = memcmp(_Buf1,pvVar8,local_1d8), iVar7 == 0)) goto LAB_1402e364e;
      goto LAB_1402e3498;
    }
    uVar12 = *(ulonglong *)(lVar15 + -0x48);
    if (uVar11 < uVar12) {
      if (-0x41 < *(char *)((longlong)pvVar8 + uVar11)) goto LAB_1402e347c;
    }
    else if (uVar12 == uVar11) goto LAB_1402e347c;
    goto LAB_1402e3697;
  }
LAB_1402e364e:
  if ((lVar13 != 0 & *(byte *)(param_1 + 0x20) & lVar1 != 0) == 0) {
LAB_1402e3810:
    FUN_1400011d8(local_168,_Buf1,1,1);
    pvVar8 = local_160;
    lVar15 = local_158;
LAB_1402e383c:
    FUN_1400011d8(lVar15,pvVar8,1,1);
    return;
  }
  if ((int)local_1d8 == 0) goto LAB_1402e36c3;
  if (local_1d8 < local_1e0) {
    if (-0x41 < *(char *)((longlong)_Buf1 + local_1d8)) goto LAB_1402e36a3;
LAB_1402e3692:
    pvVar8 = _Buf1;
    uVar12 = local_1e0;
    uVar11 = local_1d8;
  }
  else {
    if (local_1e0 != local_1d8) goto LAB_1402e3692;
LAB_1402e36a3:
    if (((int)local_1d8 != 4) || (iVar7 = memcmp(_Buf1,"http",local_1d8), iVar7 != 0)) {
LAB_1402e36c3:
      FUN_140004610(&local_1c8,*(undefined8 *)(lVar15 + -0x50),*(undefined8 *)(lVar15 + -0x48));
      local_19c = *(undefined4 *)(lVar15 + -0x2c);
      uStack_198 = *(undefined4 *)(lVar15 + -0x28);
      uStack_194 = *(undefined4 *)(lVar15 + -0x24);
      uStack_190 = *(undefined4 *)(lVar15 + -0x20);
      local_188 = *(undefined4 *)(lVar15 + -0x18);
      uStack_184 = *(undefined4 *)(lVar15 + -0x14);
      uStack_180 = *(undefined4 *)(lVar15 + -0x10);
      uStack_17c = *(undefined4 *)(lVar15 + -0xc);
      local_178 = *(undefined1 *)(lVar15 + -8);
      local_1a0 = *(undefined2 *)(lVar15 + -0x30);
      local_19e = *(undefined2 *)(lVar15 + -0x2e);
      local_18c = *(undefined4 *)(lVar15 + -0x1c);
      local_1b0 = *(undefined4 *)(lVar15 + -0x40);
      uStack_1ac = *(undefined4 *)(lVar15 + -0x3c);
      local_1a8 = *(undefined8 *)(lVar15 + -0x38);
      FUN_140408844(&local_1c8,1,0);
      FUN_140408416(&local_1c8,0);
      FUN_140408182(&local_1c8,0);
      FUN_14003037b(&local_150,local_1c0,local_1b8);
      if (local_130 == '\x02') {
        FUN_1400011d8(local_1c8,local_1c0,1,1);
      }
      else {
        local_58 = local_140;
        uStack_54 = uStack_13c;
        uStack_50 = uStack_138;
        uStack_4c = uStack_134;
        local_68 = local_150;
        uStack_64 = uStack_14c;
        uStack_60 = uStack_148;
        uStack_5c = uStack_144;
        FUN_1400011d8(local_1c8,local_1c0,1,1);
        local_48 = local_130;
        FUN_140031d32(&local_1c8,param_2,&DAT_14054bf90,&local_68);
        if ((char)local_1a8 != '\x02') {
          (*(code *)local_1c8[4])(CONCAT44(uStack_1ac,local_1b0),local_1c0,local_1b8);
        }
      }
      goto LAB_1402e3810;
    }
    uVar11 = (ulonglong)*(uint *)(lVar15 + -0x2c);
    if (uVar11 == 0) goto LAB_1402e36c3;
    pvVar8 = *(void **)(lVar15 + -0x50);
    uVar12 = *(ulonglong *)(lVar15 + -0x48);
    if (uVar11 < uVar12) {
      if (-0x41 < *(char *)((longlong)pvVar8 + uVar11)) goto LAB_1402e389c;
    }
    else if (uVar12 == uVar11) {
LAB_1402e389c:
      if ((*(uint *)(lVar15 + -0x2c) == 5) && (iVar7 = memcmp(pvVar8,"http",5), iVar7 == 0))
      goto LAB_1402e3810;
      goto LAB_1402e36c3;
    }
  }
LAB_1402e3697:
  _Buf1 = pvVar8;
LAB_1402e369a:
  FUN_14046c1c0(_Buf1,uVar12,0,uVar11,&PTR_s____cargo_registry_src_index_crat_140572090);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


