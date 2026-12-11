// FUN_1400202a0 @ 1400202a0 size=1056

/* WARNING: Removing unreachable block (ram,0x000140020881) */
/* WARNING: Removing unreachable block (ram,0x000140020abc) */
/* WARNING: Removing unreachable block (ram,0x000140020805) */
/* WARNING: Removing unreachable block (ram,0x000140020b0a) */

void FUN_1400202a0(undefined8 param_1,undefined **param_2,char param_3,ulonglong param_4)

{
  code *pcVar1;
  ushort uVar2;
  uint uVar3;
  char *pcVar4;
  undefined2 *puVar5;
  uint *puVar6;
  ulonglong uVar7;
  short sVar8;
  short sVar9;
  longlong lVar10;
  uint uVar11;
  undefined *puVar12;
  byte bVar13;
  char *pcVar14;
  undefined *puVar15;
  ulonglong uVar16;
  bool bVar17;
  undefined1 uStack_4e9;
  undefined1 local_4e8 [16];
  ulonglong uStack_4d8;
  byte *pbStack_4d0;
  ulonglong uStack_4c8;
  undefined2 uStack_4c0;
  byte bStack_4be;
  undefined *puStack_4b8;
  char *pcStack_4b0;
  undefined **ppuStack_4a8;
  byte *pbStack_4a0;
  longlong local_498;
  undefined2 auStack_490 [3];
  int iStack_489;
  undefined *puStack_458;
  char *pcStack_450;
  undefined **ppuStack_448;
  char *pcStack_440;
  ulonglong uStack_438;
  short sStack_430;
  byte bStack_42e;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  ulonglong *puStack_400;
  undefined8 uStack_3f8;
  ulonglong local_e8 [3];
  short local_d0;
  byte local_ce;
  undefined2 local_c8;
  undefined2 uStack_c6;
  undefined4 uStack_c4;
  char *pcStack_c0;
  ulonglong local_b8;
  undefined2 local_b0;
  ulonglong local_a8;
  undefined8 local_68;
  char *pcStack_60;
  undefined2 *local_58;
  char *local_50;
  undefined8 local_48;
  
  uStack_4c8 = param_4 & 0xffffffff;
  uStack_438 = 0x10000000000000;
  uVar2 = (ushort)((ulonglong)param_2 >> 0x34) & 0x7ff;
  uVar3 = (uint)uVar2;
  local_e8[0] = ((ulonglong)param_2 & 0xfffffffffffff) + 0x10000000000000;
  if (uVar2 == 0) {
    local_e8[0] = (longlong)param_2 * 2 & 0x1ffffffffffffe;
  }
  uVar11 = (uint)local_e8[0] & 1;
  sStack_430 = (short)uVar11;
  bVar17 = ((ulonglong)param_2 & 0xfffffffffffff) == 0;
  bVar13 = 4;
  if (((ulonglong)param_2 & 0x7ff0000000000000) == 0) {
    bVar13 = bVar17 ^ 3;
  }
  if (((ulonglong)param_2 & 0x7ff0000000000000) == 0x7ff0000000000000) {
    bVar13 = bVar17;
  }
  puVar6 = &switchD_140020354::switchdataD_14057b344;
  sVar8 = (short)uStack_4c8;
  uVar7 = param_4 & 0xffff;
  bStack_4be = (byte)uVar11;
  switch(bVar13) {
  case 0:
    local_ce = 2;
    break;
  case 1:
    local_ce = 3;
    break;
  case 2:
    local_ce = 4;
    break;
  case 3:
    uVar3 = uVar2 - 0x433;
    local_ce = bStack_4be ^ 1;
    uStack_438 = 1;
    break;
  case 4:
    uVar16 = local_e8[0] * 2;
    bVar17 = local_e8[0] == 0x10000000000000;
    local_e8[0] = 0x40000000000000;
    if (!bVar17) {
      local_e8[0] = uVar16;
    }
    uStack_438 = (ulonglong)bVar17 + 1;
    uVar3 = ((uint)uVar2 - (uint)bVar17) - 0x434;
    local_ce = bStack_4be ^ 1;
    break;
  case 5:
    switch(bVar13) {
    case 0:
      bStack_4be = 2;
      break;
    case 1:
      bStack_4be = 3;
      break;
    case 2:
      bStack_4be = 4;
      break;
    case 3:
      goto code_r0x0001400207af;
    case 4:
      uVar7 = local_e8[0] * 2;
      bVar17 = local_e8[0] == uStack_4c8;
      puVar6 = (uint *)(ulonglong)bVar17;
      local_e8[0] = 0x40000000000000;
      if (!bVar17) {
        local_e8[0] = uVar7;
      }
      uStack_4c8 = (longlong)puVar6 + 1;
      goto switchD_140020354_caseD_7;
    case 5:
      switch(bVar17) {
      case false:
        bStack_42e = 2;
        break;
      case true:
        bStack_42e = 3;
      }
      goto LAB_140020a7e;
    case 6:
      sStack_430 = sStack_430 + -0x433;
      bStack_42e = (byte)local_e8[0] ^ 1;
      uStack_438 = 1;
      goto LAB_140020a7e;
    case 7:
      iStack_489 = iStack_489 + (uint)uVar2;
      sStack_430 = (sStack_430 -
                   ((short)(&switchD_14002076d::switchdataD_14057b358)[bVar13] + -0x4ca8)) + -0x434;
      bStack_42e = (byte)local_e8[0] ^ 1;
LAB_140020a7e:
      pcStack_440 = (char *)0x1;
      ppuStack_448 = param_2;
      if (bStack_42e < 2) {
        uVar7 = (ulonglong)(param_3 != '\0');
        puVar15 = (undefined *)0x1;
        if (param_3 != '\0') {
          puVar15 = &DAT_1404f10b9;
        }
        FUN_14001a1f0(&uStack_410,&ppuStack_448,&uStack_4e9);
        if (uStack_410 == (undefined *)0x0) {
          FUN_14001a7c0(&uStack_428,&ppuStack_448,&uStack_4e9);
        }
        else {
          uStack_418 = puStack_400;
          uStack_428 = (undefined4)uStack_410;
          uStack_424 = uStack_410._4_4_;
          uStack_420 = (undefined4)uStack_408;
          uStack_41c = uStack_408._4_4_;
        }
        if (CONCAT44(uStack_41c,uStack_420) == 0) {
          FUN_14046c120("assertion failed: !buf.is_empty()",0x21,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b5508);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        pbStack_4d0 = (byte *)CONCAT44(uStack_424,uStack_428);
        if (*pbStack_4d0 < 0x31) {
          FUN_14046c120("assertion failed: buf[0] > b\'0\'",0x1f,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b5520);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        uStack_4d8 = CONCAT62(uStack_4d8._2_6_,2);
        uStack_4c8 = 1;
        lVar10 = CONCAT44(uStack_41c,uStack_420) + -1;
        if (lVar10 == 0) {
          puVar5 = &uStack_4c0;
          uStack_3f8 = 3;
        }
        else {
          puVar5 = auStack_490;
          uStack_4c0 = 2;
          puStack_4b8 = &DAT_140575e0b;
          pcStack_4b0 = (char *)0x1;
          pbStack_4a0 = pbStack_4d0 + 1;
          ppuStack_4a8 = (undefined **)CONCAT62(ppuStack_4a8._2_6_,2);
          uStack_3f8 = 5;
          local_498 = lVar10;
        }
        puVar12 = &DAT_1404b5538;
        if ((short)uStack_418 < 1) {
          puVar12 = &DAT_1404b5539;
        }
        sVar8 = 1 - (short)uStack_418;
        if (1 < (short)uStack_418) {
          sVar8 = (short)uStack_418 + -1;
        }
        *puVar5 = 2;
        *(undefined **)(puVar5 + 4) = puVar12;
        *(ulonglong *)(puVar5 + 8) = (ulonglong)((short)uStack_418 < 1) + 1;
        puVar5[0xc] = 1;
        puVar5[0xd] = sVar8;
      }
      else if (bStack_42e == 2) {
        uStack_4d8 = CONCAT62(uStack_4d8._2_6_,2);
        pbStack_4d0 = (byte *)0x14057856f;
        uStack_4c8 = 3;
        puVar15 = (undefined *)0x1;
        uVar7 = 0;
        uStack_3f8 = 1;
      }
      else {
        uStack_3f8 = 1;
        uVar7 = (ulonglong)(param_3 != '\0');
        puVar15 = (undefined *)0x1;
        if (param_3 != '\0') {
          puVar15 = &DAT_1404f10b9;
        }
        uStack_4d8 = CONCAT62(uStack_4d8._2_6_,2);
        if (bStack_42e == 4) {
          pbStack_4d0 = (byte *)0x1404b469a;
        }
        else {
          pbStack_4d0 = (byte *)0x140578568;
        }
        uStack_4c8 = 3;
      }
      puStack_400 = &uStack_4d8;
      uStack_410 = puVar15;
      uStack_408 = uVar7;
      FUN_14001cc00(param_1,&uStack_410);
      return;
    }
LAB_1400207c4:
    pbStack_4d0 = (byte *)0x1;
    uStack_4c0 = (undefined2)uStack_438;
    uStack_4d8 = local_e8[0];
    if (bStack_4be < 2) {
      uVar7 = (ulonglong)(param_3 != '\0');
      puVar15 = (undefined *)0x1;
      if (param_3 != '\0') {
        puVar15 = &DAT_1404f10b9;
      }
      FUN_14001a1f0(&puStack_4b8,&uStack_4d8,&uStack_4e9);
      if (puStack_4b8 == (undefined *)0x0) {
        FUN_14001a7c0(&puStack_458,&uStack_4d8,&uStack_4e9);
      }
      else {
        ppuStack_448 = ppuStack_4a8;
        puStack_458 = puStack_4b8;
        pcStack_450 = pcStack_4b0;
      }
      ppuStack_448 = (undefined **)
                     FUN_140017d40(puStack_458,pcStack_450,(ulonglong)ppuStack_448 & 0xffff,
                                   (ulonglong)param_2 & 0xffff,&puStack_4b8);
    }
    else if (bStack_4be == 2) {
      puStack_4b8 = (undefined *)CONCAT62(puStack_4b8._2_6_,2);
      pcStack_4b0 = "NaN";
      ppuStack_4a8 = (undefined **)0x3;
      puVar15 = (undefined *)0x1;
      ppuStack_448 = &puStack_4b8;
      uVar7 = 0;
      pcStack_450 = (char *)0x1;
    }
    else {
      pcStack_450 = (char *)0x1;
      uVar7 = (ulonglong)(param_3 != '\0');
      puVar15 = (undefined *)0x1;
      if (param_3 != '\0') {
        puVar15 = &DAT_1404f10b9;
      }
      if (bStack_4be == 4) {
        if ((short)param_2 == 0) {
          pcStack_4b0 = "0";
          ppuStack_4a8 = (undefined **)0x1;
        }
        else {
          pcStack_4b0 = "0.";
          ppuStack_4a8 = (undefined **)0x2;
          pbStack_4a0 = (byte *)((ulonglong)pbStack_4a0 & 0xffffffffffff0000);
          local_498 = 1;
          pcStack_450 = (char *)0x2;
        }
      }
      else {
        pcStack_4b0 = "inf";
        ppuStack_4a8 = (undefined **)0x3;
      }
      puStack_4b8 = (undefined *)CONCAT62(puStack_4b8._2_6_,2);
      ppuStack_448 = &puStack_4b8;
    }
    puStack_458 = puVar15;
    pcStack_440 = pcStack_450;
    pcStack_450 = (char *)uVar7;
    FUN_14001cc00(param_1,&puStack_458);
    return;
  case 6:
code_r0x0001400207af:
    uStack_438 = 0xfffffbcd;
    bStack_4be = bStack_4be ^ 1;
    uStack_4c8 = 1;
    goto LAB_1400207c4;
  case 7:
switchD_140020354_caseD_7:
    uStack_438 = (ulonglong)(0xfffffbcc - (int)puVar6);
    bStack_4be = bStack_4be ^ 1;
    goto LAB_1400207c4;
  }
  local_e8[1] = 1;
  local_d0 = (short)uVar3;
  local_e8[2] = uStack_438;
  if (local_ce < 2) {
    uVar16 = (ulonglong)param_2 >> 0x3f;
    pcVar14 = "-";
    pcVar4 = "+Z";
    if ((longlong)param_2 < 0) {
      pcVar4 = "-";
    }
    else {
      pcVar14 = (char *)0x1;
    }
    if (param_3 != '\0') {
      uVar16 = 1;
      pcVar14 = pcVar4;
    }
    lVar10 = 5;
    if (local_d0 < 0) {
      lVar10 = -0xc;
    }
    if (0x3ebf < (ulonglong)(local_d0 * lVar10)) {
      FUN_14046c120("assertion failed: buf.len() >= maxlen",0x25,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b46c8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar10 = ((ulonglong)(local_d0 * lVar10) >> 4) + 0x15;
    sVar9 = -0x8000;
    if (-1 < sVar8) {
      sVar9 = -(short)param_4;
    }
    puVar5 = &local_c8;
    local_48 = param_1;
    FUN_140018ea0(puVar5,local_e8[0],uVar3,local_4e8,lVar10,sVar9);
    if (CONCAT44(uStack_c4,CONCAT22(uStack_c6,local_c8)) == 0) {
      FUN_140019210(&local_68,local_e8,local_4e8,lVar10,sVar9);
    }
    else {
      local_58 = (undefined2 *)local_b8;
      local_68 = (char *)CONCAT44(uStack_c4,CONCAT22(uStack_c6,local_c8));
      pcStack_60 = pcStack_c0;
    }
    if (sVar9 < (short)local_58) {
      puVar5 = (undefined2 *)
               FUN_140017d40(local_68,pcStack_60,(ulonglong)local_58 & 0xffff,uVar7,&local_c8);
    }
    else {
      local_c8 = 2;
      if (sVar8 == 0) {
        pcStack_c0 = "0";
        local_b8 = 1;
        pcStack_60 = (char *)0x1;
      }
      else {
        pcStack_c0 = "0.";
        local_b8 = 2;
        local_b0 = 0;
        pcStack_60 = (char *)0x2;
        local_a8 = uVar7;
      }
    }
    param_1 = local_48;
  }
  else if (local_ce == 2) {
    local_c8 = 2;
    pcStack_c0 = "NaN";
    local_b8 = 3;
    pcVar14 = (char *)0x1;
    puVar5 = &local_c8;
    uVar16 = 0;
    pcStack_60 = (char *)0x1;
  }
  else {
    uVar16 = (ulonglong)param_2 >> 0x3f;
    pcVar14 = "-";
    pcVar4 = "+Z";
    if ((longlong)param_2 < 0) {
      pcVar4 = "-";
    }
    pcStack_60 = (char *)0x1;
    if ((longlong)param_2 >= 0) {
      pcVar14 = (char *)0x1;
    }
    if (param_3 != '\0') {
      uVar16 = 1;
      pcVar14 = pcVar4;
    }
    if (local_ce == 4) {
      local_c8 = 2;
      if (sVar8 == 0) {
        pcStack_c0 = "0";
        local_b8 = 1;
        puVar5 = &local_c8;
      }
      else {
        pcStack_c0 = "0.";
        local_b8 = 2;
        local_b0 = 0;
        pcStack_60 = (char *)0x2;
        puVar5 = &local_c8;
        local_a8 = uVar7;
      }
    }
    else {
      local_c8 = 2;
      pcStack_c0 = "inf";
      local_b8 = 3;
      puVar5 = &local_c8;
    }
  }
  local_68 = pcVar14;
  local_50 = pcStack_60;
  pcStack_60 = (char *)uVar16;
  local_58 = puVar5;
  FUN_14001cc00(param_1,&local_68);
  return;
}


