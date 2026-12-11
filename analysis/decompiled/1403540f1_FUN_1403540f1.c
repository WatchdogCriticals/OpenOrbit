// FUN_1403540f1 @ 1403540f1 size=905

void FUN_1403540f1(undefined8 *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  byte *pbVar7;
  ulonglong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined **ppuVar15;
  byte *local_68;
  longlong lStack_60;
  byte *local_58;
  byte *local_50;
  undefined8 *local_48;
  
  pbVar12 = param_3 + 0xe;
  if ((longlong)pbVar12 < 0) {
    uVar6 = 0;
LAB_14035410c:
    FUN_14046a627(uVar6,pbVar12);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  local_50 = param_2;
  local_48 = param_1;
  if (pbVar12 == (byte *)0x0) {
    local_68 = (byte *)0x0;
    lStack_60 = 1;
  }
  else {
    lStack_60 = FUN_140361f10(0,pbVar12);
    if (lStack_60 == 0) {
      uVar6 = 1;
      goto LAB_14035410c;
    }
    local_68 = pbVar12;
    if ((byte *)0xb < pbVar12) {
      local_58 = (byte *)0x0;
      goto LAB_140354161;
    }
  }
  local_58 = (byte *)0x0;
  FUN_14047d18d(&local_68,0,0xc);
LAB_140354161:
  *(undefined8 *)(lStack_60 + (longlong)local_58) = 0x7261702e4e4f534a;
  *(undefined4 *)(lStack_60 + 8 + (longlong)local_58) = 0x27286573;
  local_58 = (byte *)((longlong)local_58 + 0xc);
  pbVar1 = local_50 + (longlong)param_3;
  pbVar9 = (byte *)0x0;
  pbVar7 = local_50;
  pbVar12 = local_50;
  pbVar14 = (byte *)0x0;
  do {
    pbVar13 = pbVar12;
    do {
      pbVar10 = pbVar9;
      if (pbVar13 == pbVar1) {
        if (pbVar14 == (byte *)0x0) {
LAB_140354328:
          uVar8 = (longlong)param_3 - (longlong)pbVar14;
          if ((ulonglong)((longlong)local_68 - (longlong)local_58) < uVar8) {
            FUN_14047d18d(&local_68,local_58,uVar8);
            pbVar7 = local_50;
          }
          pbVar12 = local_58;
          if (param_3 != pbVar14) {
            FUN_140469a10(local_58 + lStack_60,pbVar7 + (longlong)pbVar14,uVar8);
          }
          pbVar12 = pbVar12 + uVar8;
          if (local_68 == pbVar12) {
            local_58 = pbVar12;
            FUN_14047d18d(&local_68,pbVar12,1);
          }
          puVar4 = local_48;
          pbVar12[lStack_60] = 0x27;
          local_58 = pbVar12 + 1;
          if (local_68 == local_58) {
            FUN_14047d18d(&local_68,local_68,1);
          }
          pbVar12[lStack_60 + 1] = 0x29;
          puVar4[2] = pbVar12 + 2;
          *puVar4 = local_68;
          puVar4[1] = lStack_60;
          return;
        }
        if (pbVar14 < param_3) {
          if (-0x41 < (char)pbVar7[(longlong)pbVar14]) goto LAB_140354328;
        }
        else if (param_3 == pbVar14) goto LAB_140354328;
        ppuVar15 = &PTR_s____cargo_registry_src_index_crat_140559308;
        pbVar10 = param_3;
        goto LAB_140354469;
      }
      bVar2 = *pbVar13;
      uVar5 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        uVar11 = bVar2 & 0x1f;
        if (bVar2 < 0xe0) {
          pbVar12 = pbVar13 + 2;
          uVar5 = uVar11 << 6 | pbVar13[1] & 0x3f;
        }
        else {
          uVar5 = pbVar13[2] & 0x3f | (pbVar13[1] & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            pbVar12 = pbVar13 + 3;
            uVar5 = uVar5 | uVar11 << 0xc;
          }
          else {
            pbVar12 = pbVar13 + 4;
            uVar5 = pbVar13[3] & 0x3f | uVar5 << 6 | (bVar2 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar12 = pbVar13 + 1;
      }
      pbVar9 = pbVar12 + ((longlong)pbVar10 - (longlong)pbVar13);
    } while ((uVar5 != 0x5c) && (pbVar13 = pbVar12, uVar5 != 0x27));
    uVar8 = (longlong)pbVar10 - (longlong)pbVar14;
    if (((pbVar10 < pbVar14) || (param_3 < pbVar10)) ||
       ((param_3 != pbVar14 &&
        (((pbVar14 != (byte *)0x0 && ((char)pbVar7[(longlong)pbVar14] < -0x40)) ||
         ((pbVar10 != param_3 && ((char)pbVar7[(longlong)pbVar10] < -0x40)))))))) {
      ppuVar15 = &PTR_s____cargo_registry_src_index_crat_140559320;
LAB_140354469:
      FUN_14046c1c0(pbVar7,param_3,pbVar14,pbVar10,ppuVar15);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if ((ulonglong)((longlong)local_68 - (longlong)local_58) < uVar8) {
      FUN_14047d18d(&local_68,local_58,uVar8);
      pbVar7 = local_50;
    }
    pbVar13 = local_58;
    if (pbVar10 != pbVar14) {
      FUN_140469a10(local_58 + lStack_60,pbVar7 + (longlong)pbVar14,uVar8);
      pbVar7 = local_50;
    }
    pbVar13 = pbVar13 + uVar8;
    if (local_68 == pbVar13) {
      local_58 = pbVar13;
      FUN_14047d18d(&local_68,pbVar13,1);
      pbVar7 = local_50;
    }
    pbVar13[lStack_60] = 0x5c;
    local_58 = pbVar13 + 1;
    pbVar14 = pbVar10;
  } while( true );
}


