// FUN_140400951 @ 140400951 size=829

byte * FUN_140400951(longlong param_1,char param_2,uint param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined *puVar7;
  byte *pbVar8;
  char *_Buf2;
  longlong lVar9;
  uint uVar10;
  byte *pbVar11;
  undefined **ppuVar12;
  byte *local_a0;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char local_80;
  byte *local_78;
  byte *local_70;
  undefined *local_68;
  longlong local_60;
  byte *local_58;
  undefined *local_50;
  undefined *local_48;
  
  local_80 = *(char *)(param_1 + 0x40) == '\0';
  local_90 = *(undefined4 *)(param_1 + 0x30);
  uStack_8c = *(undefined4 *)(param_1 + 0x34);
  uStack_88 = *(undefined4 *)(param_1 + 0x38);
  uStack_84 = *(undefined4 *)(param_1 + 0x3c);
  puVar7 = &DAT_140571628;
  if (param_2 == '\x02') {
    puVar7 = &DAT_140571618;
  }
  lVar9 = *(longlong *)(param_1 + 0x20);
  if ((lVar9 == 0) || (param_3 == 0)) {
LAB_140400a1e:
    lVar9 = 0;
  }
  else {
    local_60 = *(longlong *)(param_1 + 0x28);
    pbVar6 = (byte *)(ulonglong)param_3;
    pbVar8 = *(byte **)(param_1 + 8);
    pbVar11 = *(byte **)(param_1 + 0x10);
    if (pbVar6 < pbVar11) {
      if ((char)pbVar8[(longlong)pbVar6] < -0x40) goto LAB_1404009d1;
    }
    else if (pbVar11 != pbVar6) {
LAB_1404009d1:
      ppuVar12 = &PTR_s____cargo_registry_src_index_crat_140571358;
LAB_140400c87:
      FUN_14046c1c0(pbVar8,pbVar11,0,pbVar6,ppuVar12);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if (param_3 == 3) {
      _Buf2 = "ftp";
    }
    else if (param_3 == 5) {
      _Buf2 = "http";
    }
    else {
      if (param_3 != 4) goto LAB_140400a1e;
      iVar4 = memcmp(pbVar8,"http",4);
      if (iVar4 == 0) goto LAB_140400a45;
      _Buf2 = "file";
    }
    iVar4 = memcmp(pbVar8,_Buf2,(size_t)pbVar6);
    if (iVar4 != 0) {
      lVar9 = 0;
    }
  }
LAB_140400a45:
  pbVar8 = param_4;
  do {
    pbVar11 = param_5 + -(longlong)pbVar8;
    if (pbVar11 == (byte *)0x0) {
      return (byte *)0x0;
    }
    local_a0 = pbVar8;
    do {
      bVar1 = *local_a0;
      uVar10 = (uint)bVar1;
      pbVar6 = local_a0 + 1;
      if ((char)bVar1 < '\0') {
        uVar5 = bVar1 & 0x1f;
        if (bVar1 < 0xe0) {
          uVar10 = uVar5 << 6 | local_a0[1] & 0x3f;
          pbVar6 = local_a0 + 2;
        }
        else {
          uVar10 = local_a0[2] & 0x3f | (local_a0[1] & 0x3f) << 6;
          if (bVar1 < 0xf0) {
            uVar10 = uVar10 | uVar5 << 0xc;
            pbVar6 = local_a0 + 3;
          }
          else {
            uVar10 = local_a0[3] & 0x3f | uVar10 << 6 | (bVar1 & 7) << 0x12;
            pbVar6 = local_a0 + 4;
          }
        }
      }
      local_a0 = pbVar6;
      if (uVar10 == 0x23) {
        if (local_80 == '\x01') {
          bVar3 = true;
          pbVar6 = local_a0 + ~(ulonglong)param_5 + (longlong)pbVar11;
          if (pbVar6 == (byte *)0x0) {
            pbVar6 = (byte *)0x0;
            goto LAB_140400b91;
          }
          if (pbVar6 < pbVar11) {
            if (-0x41 < (char)pbVar8[(longlong)pbVar6]) goto LAB_140400b91;
          }
          else if (local_a0 + ~(ulonglong)param_5 == (byte *)0x0) goto LAB_140400b91;
          ppuVar12 = &PTR_s____cargo_registry_src_index_crat_140571c10;
          goto LAB_140400c87;
        }
      }
      else if ((uVar10 - 9 < 2) || (uVar10 == 0xd)) {
        pbVar6 = local_a0 + ~(ulonglong)param_5 + (longlong)pbVar11;
        if (pbVar6 == (byte *)0x0) {
          pbVar6 = (byte *)0x0;
        }
        else if (pbVar6 < pbVar11) {
          if ((char)pbVar8[(longlong)pbVar6] < -0x40) goto LAB_140400c6f;
        }
        else if (local_a0 + ~(ulonglong)param_5 != (byte *)0x0) {
LAB_140400c6f:
          ppuVar12 = &PTR_s____cargo_registry_src_index_crat_140571bf8;
          goto LAB_140400c87;
        }
        bVar3 = false;
        goto LAB_140400b91;
      }
      if (CONCAT44(uStack_8c,local_90) != 0) {
        FUN_140400015(&local_90,&LAB_14007aaf2,uVar10,local_a0,param_5);
      }
    } while (local_a0 != param_5);
    bVar3 = false;
    pbVar6 = pbVar11;
LAB_140400b91:
    if (lVar9 == 0) {
      local_78 = pbVar8;
      local_70 = pbVar6;
      local_68 = puVar7;
      FUN_1402adc9f(&local_78,param_1);
    }
    else {
      (**(code **)(local_60 + 0x28))(&local_78,lVar9,pbVar8,pbVar6);
      pbVar8 = local_70;
      local_58 = local_70;
      local_50 = local_68;
      local_48 = puVar7;
      FUN_1402adc9f(&local_58,param_1);
      if (local_78 != (byte *)0xffffffffffffffff) {
        FUN_1400011d8(local_78,pbVar8,1,1);
      }
    }
    pbVar8 = local_a0;
    if (bVar3) {
      return local_a0;
    }
  } while( true );
}


