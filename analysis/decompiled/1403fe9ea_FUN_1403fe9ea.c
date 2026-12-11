// FUN_1403fe9ea @ 1403fe9ea size=1343

void FUN_1403fe9ea(undefined8 *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  char cVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined **ppuVar13;
  bool bVar14;
  bool bVar15;
  byte local_b8;
  undefined4 local_b7;
  undefined2 local_b3;
  undefined1 uStack_b1;
  undefined7 local_b0;
  undefined1 uStack_a9;
  char local_a8;
  byte bStack_a7;
  undefined2 uStack_a6;
  undefined2 uStack_a4;
  undefined1 uStack_a2;
  undefined1 uStack_a1;
  undefined7 uStack_a0;
  undefined1 uStack_99;
  undefined1 uStack_98;
  undefined4 uStack_97;
  undefined2 uStack_93;
  undefined1 uStack_91;
  byte *local_90;
  byte *local_88;
  byte local_78 [7];
  undefined1 local_71;
  undefined7 uStack_70;
  undefined1 local_69;
  undefined4 local_68;
  undefined2 uStack_64;
  undefined1 uStack_62;
  undefined1 uStack_61;
  undefined7 uStack_60;
  byte *local_59;
  
  bVar14 = true;
  if ((byte *)0x3 < param_3) {
    bVar14 = *(int *)param_2 != 0x5c3f5c5c;
  }
  FUN_1403fe61e(&local_b8,param_2,param_3);
  cVar7 = local_a8;
  if (local_a8 == -1) {
    FUN_1403fe86f(&local_b8,param_2,param_3);
    cVar7 = local_a8;
    if (local_a8 == -1) {
      pbVar12 = param_2;
      FUN_1403fe86f(local_78,param_2,param_3);
      if ((char)local_68 != -1) {
LAB_1403fec9f:
        if (param_3 != (byte *)0x0) {
          bVar1 = *param_2;
          if ((bVar1 == 0x5c) || (bVar1 == 0x2f)) {
            if ((((param_3 != (byte *)0x1) &&
                 ((((param_2[1] == 0x5c || (param_2[1] == 0x2f)) && (param_3 != (byte *)0x2)) &&
                  ((param_3 != (byte *)0x3 && (param_2[2] == 0x2e)))))) &&
                ((param_2[3] == 0x5c || (param_2[3] == 0x2f)))) &&
               (pbVar11 = param_3 + -4, pbVar11 != (byte *)0x0)) {
              pbVar8 = param_2 + 4;
              pbVar12 = (byte *)0x0;
              pbVar10 = (byte *)0x0;
              do {
                if ((pbVar8[(longlong)pbVar10] == 0x2f) || (pbVar8[(longlong)pbVar10] == 0x5c)) {
                  if (pbVar10 == (byte *)0x0) goto LAB_1403fecd6;
                  pbVar12 = pbVar11 + -(longlong)pbVar10;
                  if (pbVar11 < pbVar10) goto LAB_1403fef05;
                  cVar7 = '\x03';
                  goto LAB_1403fec69;
                }
                pbVar10 = pbVar10 + 1;
              } while (pbVar11 != pbVar10);
              cVar7 = '\x03';
              pbVar10 = pbVar11;
              goto LAB_1403fec69;
            }
LAB_1403fecd6:
            if ((((bVar1 == 0x5c) || (bVar1 == 0x2f)) && (param_3 != (byte *)0x1)) &&
               (((param_2[1] == 0x5c || (param_2[1] == 0x2f)) &&
                (pbVar11 = param_3 + -2, pbVar11 != (byte *)0x0)))) {
              pbVar10 = (byte *)0x0;
              do {
                bVar2 = (param_2 + 2)[(longlong)pbVar10];
                pbVar12 = (byte *)(ulonglong)bVar2;
                if ((bVar2 == 0x2f) || (bVar2 == 0x5c)) {
                  if (pbVar10 == (byte *)0x0) goto LAB_1403fee15;
                  if (pbVar11 < pbVar10) goto LAB_1403fef05;
                  if (param_3 + -2 != pbVar10) {
                    pbVar12 = param_3 + -(longlong)pbVar10;
                    pbVar8 = param_2 + (longlong)pbVar10 + 2;
                    if ((*pbVar8 == 0x2f) || (*pbVar8 == 0x5c)) {
                      if (param_3 + -3 == pbVar10) goto LAB_1403feddb;
                      pbVar11 = pbVar12 + -3;
                      pbVar8 = param_2 + (longlong)pbVar10 + 3;
                    }
                    else {
                      pbVar11 = pbVar12 + -2;
                    }
                    pbVar9 = (byte *)0x0;
                    goto LAB_1403feea4;
                  }
LAB_1403feddb:
                  pbVar11 = pbVar10;
                  break;
                }
                pbVar10 = pbVar10 + 1;
              } while (param_3 + -2 != pbVar10);
              pbVar10 = pbVar11;
              pbVar8 = (byte *)0x0;
              pbVar11 = pbVar12;
              pbVar12 = (byte *)0x0;
              goto LAB_1403fede4;
            }
          }
LAB_1403fee15:
          if (((((bVar1 & 0xffffffdf) - 0x41 < 0x1a) ||
               ((0xa9 < bVar1 && (cVar7 = FUN_140017e90(bVar1), cVar7 != '\0')))) &&
              (param_3 != (byte *)0x1)) && (param_2[1] == 0x3a)) {
            bStack_a7 = ((byte)(bVar1 + 0x9f) < 0x1a) << 5 ^ bVar1;
            local_b0 = SUB87(param_3 + -2,0);
            uStack_a9 = (undefined1)((ulonglong)(param_3 + -2) >> 0x38);
            cVar7 = '\x05';
            goto LAB_1403fea57;
          }
        }
        cVar7 = -1;
        goto LAB_1403feb3f;
      }
      pbVar12 = param_2;
      FUN_1403fe61e(local_78,param_2,param_3);
      if ((char)local_68 != -1) goto LAB_1403fec9f;
      bVar15 = true;
      if ((byte *)0x3 < param_3) {
        bVar15 = *(int *)param_2 != 0x5c3f5c5c;
      }
      pbVar12 = param_2;
      FUN_1403fe94f(local_78,param_2,param_3);
      if (local_78[0] != 0) goto LAB_1403fec9f;
      pbVar11 = (byte *)CONCAT17(uStack_61,CONCAT16(uStack_62,CONCAT24(uStack_64,local_68)));
      pbVar12 = pbVar11;
      if (pbVar11 == (byte *)0x0) goto LAB_1403fec9f;
      pbVar8 = (byte *)CONCAT17(local_69,uStack_70);
      pbVar12 = (byte *)0x0;
      pbVar9 = (byte *)0x0;
      do {
        if ((pbVar8[(longlong)pbVar9] == 0x5c) ||
           ((bool)(pbVar8[(longlong)pbVar9] == 0x2f & bVar15))) {
          if (pbVar9 == (byte *)0x0) {
            pbVar12 = pbVar11;
            if (!(bool)(bVar15 & *pbVar8 == 0x2f) && *pbVar8 != 0x5c) goto LAB_1403fec9f;
            pbVar8 = (byte *)0x1;
            pbVar10 = (byte *)0x0;
            goto LAB_1403fec66;
          }
          pbVar12 = pbVar11 + -(longlong)pbVar9;
          if (pbVar11 < pbVar9) goto LAB_1403fef18;
          pbVar11 = pbVar9;
          break;
        }
        pbVar9 = pbVar9 + 1;
      } while (pbVar11 != pbVar9);
      pbVar10 = pbVar11;
LAB_1403fec66:
      cVar7 = '\0';
LAB_1403fec69:
      local_b0 = SUB87(pbVar12,0);
      uStack_a9 = (undefined1)((ulonglong)pbVar12 >> 0x38);
      uStack_a0 = SUB87(pbVar8,0);
      uStack_99 = (undefined1)((ulonglong)pbVar8 >> 0x38);
      uStack_98 = SUB81(pbVar10,0);
      uStack_97 = (undefined4)((ulonglong)pbVar10 >> 8);
      uStack_93 = (undefined2)((ulonglong)pbVar10 >> 0x28);
      uStack_91 = (undefined1)((ulonglong)pbVar10 >> 0x38);
    }
  }
  goto LAB_1403fea57;
LAB_1403fef05:
  ppuVar13 = &PTR_s____cargo_registry_src_index_crat_14056bbb0;
  param_3 = pbVar11;
  goto LAB_1403feef0;
LAB_1403fef18:
  ppuVar13 = &PTR_s____cargo_registry_src_index_crat_14056bbb0;
  pbVar10 = pbVar9;
  param_3 = pbVar11;
  goto LAB_1403feef0;
  while (pbVar12 = pbVar8 + (longlong)pbVar9, pbVar9 = pbVar9 + 1,
        pbVar12 + 1 != param_2 + (longlong)param_3) {
LAB_1403feea4:
    if ((pbVar8[(longlong)pbVar9] == 0x2f) || (pbVar8[(longlong)pbVar9] == 0x5c)) {
      if (pbVar9 == (byte *)0x0) {
        pbVar8 = (byte *)0x0;
        pbVar12 = pbVar11;
      }
      else {
        pbVar12 = pbVar11 + -(longlong)pbVar9;
        if (pbVar11 < pbVar9) goto LAB_1403fef18;
        pbVar11 = pbVar9;
      }
      goto LAB_1403fede4;
    }
  }
  pbVar12 = (byte *)0x0;
LAB_1403fede4:
  local_90 = (byte *)0x1;
  if (pbVar8 == (byte *)0x0) {
    pbVar11 = (byte *)0x0;
  }
  else {
    local_90 = pbVar8;
  }
  local_b0 = SUB87(pbVar12,0);
  uStack_a9 = (undefined1)((ulonglong)pbVar12 >> 0x38);
  uStack_a0 = SUB87(param_2 + 2,0);
  uStack_99 = (undefined1)((ulonglong)(param_2 + 2) >> 0x38);
  uStack_98 = SUB81(pbVar10,0);
  uStack_97 = (undefined4)((ulonglong)pbVar10 >> 8);
  uStack_93 = (undefined2)((ulonglong)pbVar10 >> 0x28);
  uStack_91 = (undefined1)((ulonglong)pbVar10 >> 0x38);
  cVar7 = '\x04';
  local_88 = pbVar11;
LAB_1403fea57:
  uVar6 = uStack_93;
  uVar5 = uStack_97;
  uVar4 = uStack_98;
  local_b8 = bStack_a7;
  local_b7 = CONCAT22(uStack_a4,uStack_a6);
  local_b3 = CONCAT11(uStack_a1,uStack_a2);
  local_78[0] = bStack_a7;
  local_71 = (undefined1)uStack_a0;
  uStack_70 = (undefined7)(CONCAT17(uStack_99,uStack_a0) >> 8);
  local_69 = uStack_98;
  local_68 = uStack_97;
  uStack_64 = uStack_93;
  uStack_62 = uStack_91;
  uStack_61 = SUB81(local_90,0);
  uStack_60 = (undefined7)((ulonglong)local_90 >> 8);
  local_59 = local_88;
  pbVar11 = param_3 + -CONCAT17(uStack_a9,local_b0);
  if ((byte *)CONCAT17(uStack_a9,local_b0) <= param_3) {
    uStack_98 = (undefined1)((ulonglong)local_88 >> 8);
    uStack_97 = (undefined4)((ulonglong)local_88 >> 0x10);
    uStack_93 = (undefined2)((ulonglong)local_88 >> 0x30);
    local_a8 = (char)uVar5;
    bStack_a7 = (byte)((uint)uVar5 >> 8);
    uStack_a6 = (undefined2)((uint)uVar5 >> 0x10);
    uStack_a4 = uVar6;
    uStack_a2 = uStack_91;
    local_59._0_1_ = SUB81(local_88,0);
    uStack_99 = local_59._0_1_;
    uStack_b1 = local_71;
    local_b0 = uStack_70;
    uStack_a9 = uVar4;
    pbVar12 = pbVar11;
    uStack_a1 = uStack_61;
    uStack_a0 = uStack_60;
LAB_1403feb3f:
    *param_1 = param_2;
    param_1[1] = param_3;
    *(char *)(param_1 + 2) = cVar7;
    *(byte *)((longlong)param_1 + 0x11) = local_b8;
    *(undefined4 *)((longlong)param_1 + 0x12) = local_b7;
    *(undefined2 *)((longlong)param_1 + 0x16) = local_b3;
    param_1[3] = CONCAT71(local_b0,uStack_b1);
    *(undefined1 *)(param_1 + 4) = uStack_a9;
    *(ulonglong *)((longlong)param_1 + 0x21) =
         CONCAT17(uStack_a1,
                  CONCAT16(uStack_a2,
                           CONCAT24(uStack_a4,CONCAT22(uStack_a6,CONCAT11(bStack_a7,local_a8)))));
    *(ulonglong *)((longlong)param_1 + 0x29) = CONCAT17(uStack_99,uStack_a0);
    param_1[6] = CONCAT26(uStack_93,CONCAT42(uStack_97,CONCAT11(uStack_98,uStack_99)));
    param_1[7] = param_2;
    param_1[8] = pbVar12;
    *(undefined1 *)(param_1 + 9) = 0;
    *(bool *)((longlong)param_1 + 0x49) = bVar14;
    return;
  }
  ppuVar13 = &PTR_s____cargo_registry_src_index_crat_14056bd60;
  pbVar10 = (byte *)0x0;
LAB_1403feef0:
  FUN_14046c060(pbVar10,pbVar11,param_3,ppuVar13);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


