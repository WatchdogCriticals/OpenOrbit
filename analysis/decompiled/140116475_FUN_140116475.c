// FUN_140116475 @ 140116475 size=971

void FUN_140116475(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  void *pvVar3;
  longlong lVar4;
  uint unaff_EBP;
  undefined8 *puVar5;
  void **ppvVar6;
  void *_Buf1;
  undefined8 uVar7;
  undefined4 unaff_R12D;
  void *pvVar8;
  void *pvVar9;
  undefined1 local_199;
  byte local_198;
  undefined4 uStack_197;
  undefined3 uStack_193;
  void *local_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  void *local_178;
  void *pvStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  void *local_138;
  void *pvStack_130;
  void *local_128;
  undefined8 uStack_120;
  void *local_118;
  void *pvStack_110;
  void *pvStack_108;
  undefined4 local_100;
  uint local_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  void *local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined1 local_50 [8];
  undefined8 local_48;
  
  FUN_1400f38c2(&local_d0);
  if ((byte)local_d0 == 0xff) goto LAB_140116507;
  uStack_193 = (undefined3)((ulonglong)local_d0 >> 0x28);
  uStack_197 = local_d0._1_4_;
  local_188 = uStack_c0;
  uStack_184 = uStack_bc;
  uStack_180 = uStack_b8;
  uStack_17c = uStack_b4;
  local_198 = (byte)local_d0;
  local_190 = local_c8;
  switch((byte)local_d0) {
  case 0xc:
    pvVar3 = (void *)CONCAT44(uStack_bc,uStack_c0);
    uVar7 = CONCAT44(uStack_b4,uStack_b8);
    break;
  case 0xd:
    uVar7 = CONCAT44(uStack_bc,uStack_c0);
    pvVar3 = local_c8;
    break;
  case 0xe:
    local_48 = (void *)CONCAT44(uStack_bc,uStack_c0);
    goto LAB_14011653f;
  case 0xf:
    local_48 = local_c8;
LAB_14011653f:
    local_50[0] = 6;
    local_c8 = (void *)FUN_14047d48c(local_50,&local_199,&DAT_140564758);
    goto LAB_140116606;
  default:
    local_c8 = (void *)FUN_1404738f1(&local_198,&local_199,&DAT_140564758);
    goto LAB_140116606;
  }
  FUN_1403d1992(&local_d0,pvVar3,uVar7);
  if (local_d0 == -1) {
LAB_140116606:
    local_128 = (void *)0xfffffffffffffffe;
    uStack_120 = local_c8;
LAB_14011661a:
    FUN_140116840(&local_128);
    FUN_1400b8ae5(&local_128,&local_198);
    if (local_128 == (void *)0xffffffffffffffff) {
      local_c8 = uStack_120;
      local_d0 = 0xfffffffffffffffe;
      FUN_140116840();
      pvVar3 = (void *)FUN_14047d27a("data did not match any variant of untagged enum WebviewUrlDeserializer"
                                     ,0x46);
      FUN_1400b84af(&local_198);
      local_c8 = pvVar3;
LAB_140116507:
      param_1[1] = local_c8;
      *param_1 = 0xffffffffffffffff;
      return;
    }
    local_c8 = local_128;
    uStack_c0 = (undefined4)uStack_120;
    uStack_bc = uStack_120._4_4_;
    local_138 = local_118;
    pvStack_130 = pvStack_110;
    pvVar3 = uStack_120;
    _Buf1 = local_128;
    pvVar9 = (void *)0xffffffffffffffff;
  }
  else {
    puVar5 = &local_d0;
    ppvVar6 = &local_128;
    for (lVar4 = 0xb; lVar4 != 0; lVar4 = lVar4 + -1) {
      *ppvVar6 = (void *)*puVar5;
      puVar5 = puVar5 + 1;
      ppvVar6 = ppvVar6 + 1;
    }
    if (local_128 == (void *)0xfffffffffffffffe) goto LAB_14011661a;
    local_138 = pvStack_110;
    pvStack_130 = pvStack_108;
    local_78 = local_f8;
    uStack_70 = uStack_f0;
    local_68 = local_e8;
    uStack_64 = uStack_e4;
    uStack_60 = uStack_e0;
    uStack_5c = uStack_dc;
    local_58 = local_d8;
    pvVar3 = local_118;
    _Buf1 = uStack_120;
    pvVar9 = local_128;
    unaff_R12D = local_100;
    unaff_EBP = local_fc;
  }
  FUN_1400b84af(&local_198);
  local_178 = local_138;
  pvStack_170 = pvStack_130;
  local_158 = CONCAT44(uStack_64,local_68);
  uStack_150 = CONCAT44(uStack_5c,uStack_60);
  local_168 = local_78;
  uStack_160 = uStack_70;
  local_148 = local_58;
  if (pvVar9 == (void *)0xffffffffffffffff) {
    param_1[3] = local_138;
    param_1[4] = pvStack_130;
    *param_1 = 1;
    param_1[1] = _Buf1;
    param_1[2] = pvVar3;
    return;
  }
  if (unaff_EBP == 0) {
LAB_14011675f:
    param_1[4] = local_178;
    param_1[5] = pvStack_170;
    param_1[7] = local_168;
    param_1[8] = uStack_160;
    param_1[9] = local_158;
    param_1[10] = uStack_150;
    param_1[0xb] = local_148;
    *param_1 = 2;
  }
  else {
    pvVar8 = (void *)(ulonglong)unaff_EBP;
    if (pvVar8 < pvVar3) {
      if (*(char *)((longlong)_Buf1 + (longlong)pvVar8) < -0x40) goto LAB_140116723;
    }
    else if (pvVar3 != pvVar8) goto LAB_140116723;
    if ((unaff_EBP != 5) || (iVar2 = memcmp(_Buf1,"http",5), iVar2 != 0)) {
      if (pvVar8 < pvVar3) {
        if (*(char *)((longlong)_Buf1 + (longlong)pvVar8) < -0x40) goto LAB_140116723;
      }
      else if (pvVar3 != pvVar8) {
LAB_140116723:
        FUN_14046c1c0(_Buf1,pvVar3,0,pvVar8,&PTR_s____cargo_registry_src_index_crat_140572090);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      if ((unaff_EBP != 4) || (iVar2 = memcmp(_Buf1,"http",4), iVar2 != 0)) goto LAB_14011675f;
    }
    param_1[4] = local_178;
    param_1[5] = pvStack_170;
    param_1[7] = local_168;
    param_1[8] = uStack_160;
    param_1[9] = local_158;
    param_1[10] = uStack_150;
    param_1[0xb] = local_148;
    *param_1 = 0;
  }
  param_1[1] = pvVar9;
  param_1[2] = _Buf1;
  param_1[3] = pvVar3;
  *(undefined4 *)(param_1 + 6) = unaff_R12D;
  *(uint *)((longlong)param_1 + 0x34) = unaff_EBP;
  return;
}


