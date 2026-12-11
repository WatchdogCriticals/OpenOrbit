// FUN_140020980 @ 140020980 size=821

void FUN_140020980(undefined8 param_1,char *param_2,char param_3)

{
  code *pcVar1;
  longlong lVar2;
  undefined2 *puVar3;
  short sVar4;
  ulonglong uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined *puVar8;
  byte bVar9;
  bool bVar10;
  undefined1 local_129 [17];
  undefined2 local_118 [4];
  byte *local_110;
  undefined8 local_108;
  undefined2 local_100 [4];
  undefined *local_f8;
  undefined8 local_f0;
  undefined2 local_e8;
  byte *local_e0;
  longlong local_d8;
  undefined2 local_d0 [36];
  ulonglong local_88 [3];
  ushort local_70;
  byte local_6e;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined2 *local_40;
  undefined8 local_38;
  
  uVar5 = (ulonglong)param_2 & 0xfffffffffffff;
  local_88[2] = 0x10000000000000;
  local_70 = (ushort)((ulonglong)param_2 >> 0x34) & 0x7ff;
  local_88[0] = uVar5 + 0x10000000000000;
  if (local_70 == 0) {
    local_88[0] = (longlong)param_2 * 2 & 0x1ffffffffffffe;
  }
  local_6e = (byte)local_88[0] & 1;
  bVar9 = 4;
  if (((ulonglong)param_2 & 0x7ff0000000000000) == 0) {
    bVar9 = uVar5 == 0 ^ 3;
  }
  if (((ulonglong)param_2 & 0x7ff0000000000000) == 0x7ff0000000000000) {
    bVar9 = uVar5 == 0;
  }
  switch(bVar9) {
  case 0:
    local_6e = 2;
    break;
  case 1:
    local_6e = 3;
    break;
  case 2:
    local_6e = 4;
    break;
  case 3:
    local_70 = local_70 - 0x433;
    local_6e = local_6e ^ 1;
    local_88[2] = 1;
    break;
  case 4:
    uVar5 = local_88[0] * 2;
    bVar10 = local_88[0] == 0x10000000000000;
    local_88[0] = 0x40000000000000;
    if (!bVar10) {
      local_88[0] = uVar5;
    }
    local_88[2] = (ulonglong)bVar10 + 1;
    local_70 = (local_70 - bVar10) - 0x434;
    local_6e = local_6e ^ 1;
    break;
  case 5:
                    /* WARNING: Could not recover jumptable at 0x0001400214eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((longlong)
               *(int *)((ulonglong)
                        (((int)param_2 + -0x4803e083) -
                        (uint)(0xfffffffebfa84c93 <
                              (ulonglong)
                              (longlong)(int)(&switchD_140020a2a::switchdataD_14057b36c)[bVar9])) *
                        4 + 0x4057b380) + 0x4057b380))();
    return;
  case 6:
    return;
  case 7:
    *param_2 = *param_2 + (char)param_2;
    return;
  }
  local_88[1] = 1;
  if (local_6e < 2) {
    uVar5 = (ulonglong)param_2 >> 0x3f;
    pcVar6 = "-";
    pcVar7 = "+Z";
    if ((longlong)param_2 < 0) {
      pcVar7 = "-";
    }
    else {
      pcVar6 = (char *)0x1;
    }
    if (param_3 != '\0') {
      uVar5 = 1;
      pcVar6 = pcVar7;
    }
    FUN_14001a1f0(&local_50,local_88,local_129);
    if (local_50 == (char *)0x0) {
      FUN_14001a7c0(&local_68,local_88,local_129);
    }
    else {
      local_58 = local_40;
      local_68 = (undefined4)local_50;
      uStack_64 = local_50._4_4_;
      uStack_60 = (undefined4)uStack_48;
      uStack_5c = uStack_48._4_4_;
    }
    if (CONCAT44(uStack_5c,uStack_60) == 0) {
      FUN_14046c120("assertion failed: !buf.is_empty()",0x21,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b5508);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_110 = (byte *)CONCAT44(uStack_64,local_68);
    if (*local_110 < 0x31) {
      FUN_14046c120("assertion failed: buf[0] > b\'0\'",0x1f,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b5520);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_108 = 1;
    lVar2 = CONCAT44(uStack_5c,uStack_60) + -1;
    if (lVar2 == 0) {
      puVar3 = local_100;
      local_38 = 3;
    }
    else {
      puVar3 = local_d0;
      local_100[0] = 2;
      local_f8 = &DAT_140575e0b;
      local_f0 = 1;
      local_e0 = local_110 + 1;
      local_e8 = 2;
      local_38 = 5;
      local_d8 = lVar2;
    }
    puVar8 = &DAT_1404b5538;
    if ((short)local_58 < 1) {
      puVar8 = &DAT_1404b5539;
    }
    sVar4 = 1 - (short)local_58;
    if (1 < (short)local_58) {
      sVar4 = (short)local_58 + -1;
    }
    *puVar3 = 2;
    *(undefined **)(puVar3 + 4) = puVar8;
    *(ulonglong *)(puVar3 + 8) = (ulonglong)((short)local_58 < 1) + 1;
    puVar3[0xc] = 1;
    puVar3[0xd] = sVar4;
  }
  else if (local_6e == 2) {
    local_110 = (byte *)0x14057856f;
    local_108 = 3;
    pcVar6 = (char *)0x1;
    uVar5 = 0;
    local_38 = 1;
  }
  else {
    uVar5 = (ulonglong)param_2 >> 0x3f;
    pcVar6 = "-";
    pcVar7 = "+Z";
    if ((longlong)param_2 < 0) {
      pcVar7 = "-";
    }
    local_38 = 1;
    if ((longlong)param_2 >= 0) {
      pcVar6 = (char *)0x1;
    }
    if (param_3 != '\0') {
      uVar5 = 1;
      pcVar6 = pcVar7;
    }
    if (local_6e == 4) {
      local_110 = (byte *)0x1404b469a;
    }
    else {
      local_110 = (byte *)0x140578568;
    }
    local_108 = 3;
  }
  local_118[0] = 2;
  local_40 = local_118;
  local_50 = pcVar6;
  uStack_48 = uVar5;
  FUN_14001cc00(param_1,&local_50);
  return;
}


