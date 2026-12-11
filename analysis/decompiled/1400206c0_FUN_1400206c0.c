// FUN_1400206c0 @ 1400206c0 size=682

void FUN_1400206c0(undefined8 param_1,ulonglong param_2,char param_3,undefined **param_4)

{
  code *pcVar1;
  ulonglong uVar2;
  char *pcVar3;
  byte bVar4;
  ushort *puVar5;
  ulonglong uVar6;
  longlong unaff_RBP;
  byte *unaff_RSI;
  ushort uVar7;
  undefined *puVar8;
  byte bVar9;
  longlong unaff_R12;
  short unaff_R14W;
  char *pcVar10;
  byte *unaff_R15;
  bool bVar11;
  short unaff_retaddr;
  undefined1 local_e9 [17];
  ulonglong local_d8;
  byte *local_d0;
  longlong local_c8;
  ushort local_c0;
  byte local_be;
  char *local_b8;
  char *pcStack_b0;
  undefined **local_a8;
  byte *local_a0;
  longlong local_98;
  ushort auStack_90 [3];
  int iStack_89;
  char *local_58;
  char *pcStack_50;
  char **local_48;
  undefined8 local_40;
  
  local_c8 = 0x10000000000000;
  uVar7 = (ushort)(param_2 >> 0x34) & 0x7ff;
  uVar6 = (param_2 & 0xfffffffffffff) + 0x10000000000000;
  if (uVar7 == 0) {
    uVar6 = param_2 * 2 & 0x1ffffffffffffe;
  }
  bVar4 = (byte)uVar6;
  bVar11 = (param_2 & 0xfffffffffffff) == 0;
  bVar9 = 4;
  if ((param_2 & 0x7ff0000000000000) == 0) {
    bVar9 = bVar11 ^ 3;
  }
  if ((param_2 & 0x7ff0000000000000) == 0x7ff0000000000000) {
    bVar9 = bVar11;
  }
  switch(bVar9) {
  case 0:
    local_be = 2;
    break;
  case 1:
    local_be = 3;
    break;
  case 2:
    local_be = 4;
    break;
  case 3:
    uVar7 = uVar7 - 0x433;
    local_be = bVar4 & 1 ^ 1;
    local_c8 = 1;
    break;
  case 4:
    uVar2 = uVar6 * 2;
    bVar11 = uVar6 == 0x10000000000000;
    uVar6 = 0x40000000000000;
    if (!bVar11) {
      uVar6 = uVar2;
    }
    local_c8 = (ulonglong)bVar11 + 1;
    uVar7 = (uVar7 - bVar11) - 0x434;
    local_be = bVar4 & 1 ^ 1;
    break;
  case 5:
    switch(bVar11) {
    case false:
      bVar4 = 2;
      break;
    case true:
      bVar4 = 3;
    }
    goto LAB_140020a7e;
  case 6:
    bVar4 = bVar4 ^ 1;
    goto LAB_140020a7e;
  case 7:
    iStack_89 = iStack_89 + (int)param_2;
    bVar4 = bVar4 ^ 1;
LAB_140020a7e:
    local_40 = (char *)0x1;
    local_48 = param_4;
    if (bVar4 < 2) {
      FUN_14001a1f0(auStack_90 + 0x40,&local_48,local_e9);
      if (unaff_R15 == (byte *)0x0) {
        FUN_14001a7c0(auStack_90 + 0x34,&local_48,local_e9);
        local_d0 = unaff_RSI;
      }
      else {
        local_d0 = unaff_R15;
        unaff_R12 = unaff_RBP;
        unaff_R14W = unaff_retaddr;
      }
      if (unaff_R12 == 0) {
        FUN_14046c120("assertion failed: !buf.is_empty()",0x21,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b5508);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      if (*local_d0 < 0x31) {
        FUN_14046c120("assertion failed: buf[0] > b\'0\'",0x1f,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b5520);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_d8 = CONCAT62(local_d8._2_6_,2);
      local_c8 = 1;
      if (unaff_R12 + -1 == 0) {
        puVar5 = &local_c0;
      }
      else {
        puVar5 = auStack_90;
        local_c0 = 2;
        local_b8 = ".Wry::ExecMsg";
        pcStack_b0 = (char *)0x1;
        local_a0 = local_d0 + 1;
        local_a8 = (undefined **)CONCAT62(local_a8._2_6_,2);
        local_98 = unaff_R12 + -1;
      }
      puVar8 = &DAT_1404b5538;
      if (unaff_R14W < 1) {
        puVar8 = &DAT_1404b5539;
      }
      uVar7 = 1 - unaff_R14W;
      if (1 < unaff_R14W) {
        uVar7 = unaff_R14W - 1;
      }
      *puVar5 = 2;
      *(undefined **)(puVar5 + 4) = puVar8;
      *(ulonglong *)(puVar5 + 8) = (ulonglong)(unaff_R14W < 1) + 1;
      puVar5[0xc] = 1;
      puVar5[0xd] = uVar7;
    }
    else if (bVar4 == 2) {
      local_d8 = CONCAT62(local_d8._2_6_,2);
      local_d0 = (byte *)0x14057856f;
      local_c8 = 3;
    }
    else {
      local_d8 = CONCAT62(local_d8._2_6_,2);
      if (bVar4 == 4) {
        local_d0 = (byte *)0x1404b469a;
      }
      else {
        local_d0 = (byte *)0x140578568;
      }
      local_c8 = 3;
    }
    FUN_14001cc00(param_1,auStack_90 + 0x40);
    return;
  }
  local_d0 = (byte *)0x1;
  local_d8 = uVar6;
  local_c0 = uVar7;
  if (local_be < 2) {
    uVar6 = param_2 >> 0x3f;
    pcVar10 = "-";
    pcVar3 = "+Z";
    if ((longlong)param_2 < 0) {
      pcVar3 = "-";
    }
    else {
      pcVar10 = (char *)0x1;
    }
    if (param_3 != '\0') {
      uVar6 = 1;
      pcVar10 = pcVar3;
    }
    FUN_14001a1f0(&local_b8,&local_d8,local_e9);
    if (local_b8 == (char *)0x0) {
      FUN_14001a7c0(&local_58,&local_d8,local_e9);
    }
    else {
      local_48 = local_a8;
      local_58 = local_b8;
      pcStack_50 = pcStack_b0;
    }
    local_48 = (char **)FUN_140017d40(local_58,pcStack_50,(ulonglong)local_48 & 0xffff,
                                      (ulonglong)param_4 & 0xffff,&local_b8);
  }
  else if (local_be == 2) {
    local_b8 = (char *)CONCAT62(local_b8._2_6_,2);
    pcStack_b0 = "NaN";
    local_a8 = (undefined **)0x3;
    pcVar10 = (char *)0x1;
    local_48 = &local_b8;
    uVar6 = 0;
    pcStack_50 = (char *)0x1;
  }
  else {
    uVar6 = param_2 >> 0x3f;
    pcVar10 = "-";
    pcVar3 = "+Z";
    if ((longlong)param_2 < 0) {
      pcVar3 = "-";
    }
    pcStack_50 = (char *)0x1;
    if ((longlong)param_2 >= 0) {
      pcVar10 = (char *)0x1;
    }
    if (param_3 != '\0') {
      uVar6 = 1;
      pcVar10 = pcVar3;
    }
    if (local_be == 4) {
      if ((short)param_4 == 0) {
        pcStack_b0 = "0";
        local_a8 = (undefined **)0x1;
      }
      else {
        pcStack_b0 = "0.";
        local_a8 = (undefined **)0x2;
        local_a0 = (byte *)((ulonglong)local_a0 & 0xffffffffffff0000);
        local_98 = 1;
        pcStack_50 = (char *)0x2;
      }
    }
    else {
      pcStack_b0 = "inf";
      local_a8 = (undefined **)0x3;
    }
    local_b8 = (char *)CONCAT62(local_b8._2_6_,2);
    local_48 = &local_b8;
  }
  local_58 = pcVar10;
  local_40 = pcStack_50;
  pcStack_50 = (char *)uVar6;
  FUN_14001cc00(param_1,&local_58);
  return;
}


