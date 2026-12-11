// FUN_14001e1b0 @ 14001e1b0 size=625

void FUN_14001e1b0(longlong param_1,uint param_2,char param_3)

{
  code *pcVar1;
  uint uVar2;
  char *pcVar3;
  undefined2 *puVar4;
  byte bVar5;
  short sVar6;
  char *pcVar7;
  undefined1 *puVar8;
  short unaff_BP;
  byte *unaff_RSI;
  ulonglong uVar9;
  uint uVar10;
  undefined *puVar11;
  longlong unaff_R14;
  bool bVar12;
  undefined1 uStack0000000000000000;
  longlong lStackX_8;
  short sStackX_10;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [24];
  undefined2 *local_e8;
  undefined1 local_d9 [17];
  undefined2 local_c8;
  undefined2 uStack_c6;
  undefined4 uStack_c4;
  byte *pbStack_c0;
  undefined2 *local_b8;
  undefined2 local_b0 [4];
  undefined *local_a8;
  undefined8 uStack_a0;
  undefined2 uStack_98;
  byte *pbStack_90;
  longlong local_88;
  undefined2 auStack_80 [3];
  int iStack_79;
  ulonglong local_68 [3];
  ushort local_50;
  byte local_4e;
  undefined8 local_48;
  char *pcStack_40;
  undefined2 *local_38;
  char *local_30;
  
  puVar8 = auStack_108;
  uVar10 = param_2 & 0x7fffff;
  local_50 = (ushort)(param_2 >> 0x17) & 0xff;
  uVar2 = uVar10 + 0x800000;
  if (local_50 == 0) {
    uVar2 = param_2 * 2 & 0xfffffe;
  }
  local_68[0] = (ulonglong)uVar2;
  puVar4 = (undefined2 *)(ulonglong)(uVar2 & 1);
  bVar5 = 4;
  if ((param_2 & 0x7f800000) == 0) {
    bVar5 = uVar10 == 0 ^ 3;
  }
  if ((param_2 & 0x7f800000) == 0x7f800000) {
    bVar5 = uVar10 == 0;
  }
  local_68[2] = (longlong)&switchD_14001e23f::switchdataD_14057b30c +
                (longlong)(int)(&switchD_14001e23f::switchdataD_14057b30c)[bVar5];
  local_4e = (byte)(uVar2 & 1);
  switch(bVar5) {
  case 0:
    local_4e = 2;
    break;
  case 1:
    local_4e = 3;
    break;
  case 2:
    local_4e = 4;
    break;
  case 3:
    local_50 = local_50 - 0x96;
    local_4e = local_4e ^ 1;
    local_68[2] = 1;
    break;
  case 4:
    bVar12 = uVar2 == 0x800000;
    local_68[0] = 0x2000000;
    if (!bVar12) {
      local_68[0] = (ulonglong)(uVar2 * 2);
    }
    local_68[2] = (ulonglong)bVar12 + 1;
    local_50 = local_50 + (bVar12 ^ 0xff69);
    local_4e = local_4e ^ 1;
    break;
  case 5:
                    /* WARNING: Could not emulate address calculation at 0x00014001e4b3 */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((longlong)&switchD_14001e4ba::switchdataD_14057b320 +
              (longlong)(int)(&switchD_14001e4ba::switchdataD_14057b320)[local_68[2]]))();
    return;
  case 6:
    goto LAB_14001e50e;
  case 7:
    puVar8 = auStack_100;
    *(int *)(param_1 + -0x960a) = *(int *)(param_1 + -0x960a) + param_2;
    iStack_79 = iStack_79 + 1;
LAB_14001e50e:
    bVar5 = (byte)uVar2 ^ 1;
    local_30 = (char *)0x1;
    local_38 = puVar4;
    if (bVar5 < 2) {
      *(undefined8 *)(puVar8 + -8) = 0x14001e5c0;
      FUN_14001a1f0(&uStack0000000000000000,&local_38,local_d9);
      if (_uStack0000000000000000 == (byte *)0x0) {
        *(undefined8 *)(puVar8 + -8) = 0x14001e620;
        FUN_14001a7c0(local_68 + 10,&local_38,local_d9);
        pbStack_c0 = unaff_RSI;
        lStackX_8 = unaff_R14;
        sStackX_10 = unaff_BP;
      }
      else {
        pbStack_c0 = _uStack0000000000000000;
      }
      if (lStackX_8 == 0) {
        *(undefined8 *)(puVar8 + -8) = 0x14001e74c;
        FUN_14046c120("assertion failed: !buf.is_empty()",0x21,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b5508);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      if (*pbStack_c0 < 0x31) {
        *(undefined8 *)(puVar8 + -8) = 0x14001e766;
        FUN_14046c120("assertion failed: buf[0] > b\'0\'",0x1f,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b5520);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_b8 = (undefined2 *)0x1;
      if (lStackX_8 + -1 == 0) {
        puVar4 = local_b0;
      }
      else {
        puVar4 = auStack_80;
        local_b0[0] = 2;
        local_a8 = &DAT_140575e0b;
        uStack_a0 = 1;
        pbStack_90 = pbStack_c0 + 1;
        uStack_98 = 2;
        local_88 = lStackX_8 + -1;
      }
      puVar11 = &DAT_1404b5538;
      if (sStackX_10 < 1) {
        puVar11 = &DAT_1404b5539;
      }
      sVar6 = 1 - sStackX_10;
      if (1 < sStackX_10) {
        sVar6 = sStackX_10 + -1;
      }
      *puVar4 = 2;
      *(undefined **)(puVar4 + 4) = puVar11;
      *(ulonglong *)(puVar4 + 8) = (ulonglong)(sStackX_10 < 1) + 1;
      puVar4[0xc] = 1;
      puVar4[0xd] = sVar6;
    }
    else if (bVar5 == 2) {
      pbStack_c0 = (byte *)0x14057856f;
      local_b8 = (undefined2 *)0x3;
    }
    else {
      if (bVar5 == 4) {
        pbStack_c0 = (byte *)0x1404b469a;
      }
      else {
        pbStack_c0 = (byte *)0x140578568;
      }
      local_b8 = (undefined2 *)0x3;
    }
    local_c8 = 2;
    *(undefined8 *)(puVar8 + -8) = 0x14001e727;
    FUN_14001cc00(param_1,&uStack0000000000000000);
    return;
  }
  local_68[1] = 1;
  if (local_4e < 2) {
    uVar9 = (ulonglong)(param_2 >> 0x1f);
    pcVar7 = "-";
    pcVar3 = "+Z";
    if ((int)param_2 < 0) {
      pcVar3 = "-";
    }
    else {
      pcVar7 = (char *)0x1;
    }
    if (param_3 != '\0') {
      uVar9 = 1;
      pcVar7 = pcVar3;
    }
    FUN_14001a1f0(&local_c8,local_68,local_d9);
    if (CONCAT44(uStack_c4,CONCAT22(uStack_c6,local_c8)) == 0) {
      FUN_14001a7c0(&local_48,local_68,local_d9);
    }
    else {
      local_38 = local_b8;
      local_48 = (char *)CONCAT44(uStack_c4,CONCAT22(uStack_c6,local_c8));
      pcStack_40 = (char *)pbStack_c0;
    }
    local_e8 = &local_c8;
    local_38 = (undefined2 *)FUN_140017d40(local_48,pcStack_40,(ulonglong)local_38 & 0xffff,1);
  }
  else if (local_4e == 2) {
    local_c8 = 2;
    pbStack_c0 = (byte *)0x14057856f;
    local_b8 = (undefined2 *)0x3;
    pcVar7 = (char *)0x1;
    local_38 = &local_c8;
    uVar9 = 0;
    pcStack_40 = (char *)0x1;
  }
  else {
    uVar9 = (ulonglong)(param_2 >> 0x1f);
    pcVar7 = "-";
    pcVar3 = "+Z";
    if ((int)param_2 < 0) {
      pcVar3 = "-";
    }
    pcStack_40 = (char *)0x1;
    if ((int)param_2 >= 0) {
      pcVar7 = (char *)0x1;
    }
    if (param_3 != '\0') {
      uVar9 = 1;
      pcVar7 = pcVar3;
    }
    local_c8 = 2;
    if (local_4e == 4) {
      pbStack_c0 = (byte *)0x1404b4698;
      local_b8 = (undefined2 *)0x2;
      local_b0[0] = 0;
      local_a8 = (undefined *)0x1;
      pcStack_40 = (char *)0x2;
    }
    else {
      pbStack_c0 = (byte *)0x140578568;
      local_b8 = (undefined2 *)0x3;
    }
    local_38 = &local_c8;
  }
  local_48 = pcVar7;
  local_30 = pcStack_40;
  pcStack_40 = (char *)uVar9;
  FUN_14001cc00(param_1,&local_48);
  return;
}


