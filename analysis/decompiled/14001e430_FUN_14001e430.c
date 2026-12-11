// FUN_14001e430 @ 14001e430 size=780

void FUN_14001e430(undefined8 param_1,uint param_2,longlong param_3)

{
  byte *pbVar1;
  longlong **pplVar2;
  longlong *plVar3;
  char cVar4;
  code *pcVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  undefined2 *puVar9;
  short sVar10;
  uint uVar11;
  ulonglong uVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  undefined *puVar16;
  bool bVar17;
  longlong *aplStack_158 [7];
  undefined1 local_119 [17];
  undefined2 local_108 [4];
  byte *local_100;
  undefined8 local_f8;
  undefined2 local_f0 [4];
  undefined *local_e8;
  undefined8 local_e0;
  undefined2 local_d8;
  byte *local_d0;
  longlong local_c8;
  undefined2 local_c0 [36];
  ulonglong local_78 [3];
  ushort local_60;
  byte local_5e;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 *local_30;
  undefined8 local_28;
  
  aplStack_158[1] = &local_c8;
  uVar15 = param_2 & 0x7fffff;
  local_60 = (ushort)(param_2 >> 0x17) & 0xff;
  uVar6 = uVar15 + 0x800000;
  if (local_60 == 0) {
    uVar6 = param_2 * 2 & 0xfffffe;
  }
  local_78[0] = (ulonglong)uVar6;
  uVar8 = uVar6 & 1;
  uVar11 = 4;
  if ((param_2 & 0x7f800000) == 0) {
    uVar11 = (uint)(uVar15 == 0 ^ 3);
  }
  if ((param_2 & 0x7f800000) == 0x7f800000) {
    uVar11 = (uint)(uVar15 == 0);
  }
  local_78[2] = (longlong)&switchD_14001e4ba::switchdataD_14057b320 +
                (longlong)(int)(&switchD_14001e4ba::switchdataD_14057b320)[uVar11];
  switch(uVar11) {
  case 0:
    local_5e = 2;
    break;
  case 1:
    local_5e = 3;
    break;
  case 2:
    local_5e = 4;
    break;
  case 3:
    local_60 = local_60 - 0x96;
    local_5e = (byte)uVar8 ^ 1;
    local_78[2] = 1;
    break;
  case 4:
    bVar17 = uVar6 == 0x800000;
    local_78[0] = 0x2000000;
    if (!bVar17) {
      local_78[0] = (ulonglong)(uVar6 * 2);
    }
    local_78[2] = (ulonglong)bVar17 + 1;
    local_60 = local_60 + (bVar17 ^ 0xff69);
    local_5e = (byte)uVar8 ^ 1;
    break;
  case 5:
    pbVar1 = (byte *)((ulonglong)uVar11 - 0x72b7fc20);
    *pbVar1 = *pbVar1 << 5 | *pbVar1 >> 3;
    return;
  case 6:
    pplVar2 = aplStack_158 + 1;
    cVar4 = '\t';
    plVar3 = aplStack_158[1];
    do {
      plVar3 = plVar3 + -1;
      pplVar2 = pplVar2 + -1;
      *pplVar2 = (longlong *)*plVar3;
      cVar4 = cVar4 + -1;
    } while ('\0' < cVar4);
                    /* WARNING: Could not emulate address calculation at 0x00014001fb11 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)((ulonglong)uVar8 + 8) + 0x18))(param_1,param_2);
    return;
  case 7:
    FUN_140013360((ulonglong)uVar8,param_2,*(undefined8 *)(param_3 + 8));
    return;
  }
  local_78[1] = 1;
  if (local_5e < 2) {
    uVar12 = (ulonglong)(param_2 >> 0x1f);
    pcVar13 = "-";
    pcVar14 = "+Z";
    if ((int)param_2 < 0) {
      pcVar14 = "-";
    }
    else {
      pcVar13 = (char *)0x1;
    }
    if ((char)param_3 != '\0') {
      uVar12 = 1;
      pcVar13 = pcVar14;
    }
    aplStack_158[1] = (longlong *)0x14001e5c0;
    FUN_14001a1f0(&local_40,local_78,local_119);
    if (local_40 == (char *)0x0) {
      aplStack_158[1] = (longlong *)0x14001e620;
      FUN_14001a7c0(&local_58,local_78,local_119);
    }
    else {
      local_48 = local_30;
      local_58 = (undefined4)local_40;
      uStack_54 = local_40._4_4_;
      uStack_50 = (undefined4)uStack_38;
      uStack_4c = uStack_38._4_4_;
    }
    if (CONCAT44(uStack_4c,uStack_50) == 0) {
      aplStack_158[1] = (longlong *)0x14001e74c;
      FUN_14046c120("assertion failed: !buf.is_empty()",0x21,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b5508);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    local_100 = (byte *)CONCAT44(uStack_54,local_58);
    if (*local_100 < 0x31) {
      aplStack_158[1] = (longlong *)0x14001e766;
      FUN_14046c120("assertion failed: buf[0] > b\'0\'",0x1f,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b5520);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    local_f8 = 1;
    lVar7 = CONCAT44(uStack_4c,uStack_50) + -1;
    if (lVar7 == 0) {
      puVar9 = local_f0;
      local_28 = 3;
    }
    else {
      puVar9 = local_c0;
      local_f0[0] = 2;
      local_e8 = &DAT_140575e0b;
      local_e0 = 1;
      local_d0 = local_100 + 1;
      local_d8 = 2;
      local_28 = 5;
      local_c8 = lVar7;
    }
    puVar16 = &DAT_1404b5538;
    if ((short)local_48 < 1) {
      puVar16 = &DAT_1404b5539;
    }
    sVar10 = 1 - (short)local_48;
    if (1 < (short)local_48) {
      sVar10 = (short)local_48 + -1;
    }
    *puVar9 = 2;
    *(undefined **)(puVar9 + 4) = puVar16;
    *(ulonglong *)(puVar9 + 8) = (ulonglong)((short)local_48 < 1) + 1;
    puVar9[0xc] = 1;
    puVar9[0xd] = sVar10;
  }
  else if (local_5e == 2) {
    local_100 = (byte *)0x14057856f;
    local_f8 = 3;
    pcVar13 = (char *)0x1;
    uVar12 = 0;
    local_28 = 1;
  }
  else {
    uVar12 = (ulonglong)(param_2 >> 0x1f);
    pcVar13 = "-";
    pcVar14 = "+Z";
    if ((int)param_2 < 0) {
      pcVar14 = "-";
    }
    local_28 = 1;
    if ((int)param_2 >= 0) {
      pcVar13 = (char *)0x1;
    }
    if ((char)param_3 != '\0') {
      uVar12 = 1;
      pcVar13 = pcVar14;
    }
    if (local_5e == 4) {
      local_100 = (byte *)0x1404b469a;
    }
    else {
      local_100 = (byte *)0x140578568;
    }
    local_f8 = 3;
  }
  local_108[0] = 2;
  local_30 = local_108;
  aplStack_158[1] = (longlong *)0x14001e727;
  local_40 = pcVar13;
  uStack_38 = uVar12;
  FUN_14001cc00(param_1,&local_40);
  return;
}


