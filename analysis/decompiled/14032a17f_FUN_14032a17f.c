// FUN_14032a17f @ 14032a17f size=1131

void FUN_14032a17f(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 local_248;
  longlong local_238;
  longlong local_230;
  longlong local_228;
  ulonglong local_220;
  undefined8 *local_218;
  undefined **local_210;
  undefined8 local_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  ulonglong *local_1d8;
  ulonglong local_1d0;
  undefined8 *local_1c8;
  undefined **local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 local_1a0;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  ulonglong *local_128;
  longlong local_120;
  longlong local_118;
  longlong local_110;
  longlong *local_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined2 local_e0;
  undefined1 local_de;
  longlong local_d8 [19];
  
  plVar1 = *(longlong **)(param_2 + 0x18);
  if (plVar1[4] == 0) {
    *param_1 = 0xffffffffffffffff;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140328b18(plVar1);
    }
    FUN_1402db98e(param_2);
    return;
  }
  local_1e8 = *(longlong *)(param_2 + 8);
  uStack_1e0 = local_1e8 + *(longlong *)(param_2 + 0x10) * 0x18;
  local_1d8 = &local_220;
  local_220 = 0xffffffffffffffff;
  FUN_14030ade5(local_d8);
  if (local_d8[0] == -2) {
    lVar7 = 8;
    lVar9 = 0;
    lVar6 = 0;
  }
  else {
    lVar7 = FUN_140361f10(0,0x260);
    if (lVar7 == 0) {
      FUN_14046a627(8,0x260);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(lVar7,local_d8,0x98);
    local_238 = 4;
    local_228 = 1;
    local_128 = local_1d8;
    local_138 = (undefined4)local_1e8;
    uStack_134 = local_1e8._4_4_;
    uStack_130 = (undefined4)uStack_1e0;
    uStack_12c = uStack_1e0._4_4_;
    lVar6 = 0;
    local_230 = lVar7;
    while (lVar9 = local_228, FUN_14030ade5(&local_1d0,&local_138), local_1d0 != 0xfffffffffffffffe)
    {
      if (lVar9 == local_238) {
        FUN_14046c962(&local_238,lVar9,1,8,0x98);
        lVar7 = local_230;
      }
      FUN_140469a10(lVar6 + lVar7 + 0x98,&local_1d0,0x98);
      local_228 = lVar9 + 1;
      lVar6 = lVar6 + 0x98;
    }
    lVar6 = local_238;
  }
  uVar3 = local_220;
  if (local_220 == 0xffffffffffffffff) {
    FUN_1402db98e(param_2);
    local_e0 = *(undefined2 *)(param_2 + 0x40);
    local_de = *(undefined1 *)(param_2 + 0x42);
    local_100 = *(undefined4 *)(param_2 + 0x20);
    uStack_fc = *(undefined4 *)(param_2 + 0x24);
    uStack_f8 = *(undefined4 *)(param_2 + 0x28);
    uStack_f4 = *(undefined4 *)(param_2 + 0x2c);
    local_f0 = *(undefined4 *)(param_2 + 0x30);
    uStack_ec = *(undefined4 *)(param_2 + 0x34);
    uStack_e8 = *(undefined4 *)(param_2 + 0x38);
    uStack_e4 = *(undefined4 *)(param_2 + 0x3c);
    local_120 = lVar6;
    local_118 = lVar7;
    local_110 = lVar9;
    local_108 = plVar1;
    uVar8 = FUN_14032a5ea();
    param_1[1] = uVar8;
    *param_1 = 0xfffffffffffffffe;
    return;
  }
  FUN_14030c511(lVar7,lVar9);
  FUN_1400011d8(lVar6,lVar7,8,0x98);
  local_1d0 = uVar3;
  local_1c8 = local_218;
  local_1c0 = local_210;
  local_1b8 = local_208;
  local_1b0 = local_200;
  uStack_1ac = uStack_1fc;
  uStack_1a8 = uStack_1f8;
  uStack_1a4 = uStack_1f4;
  local_1a0 = local_1f0;
  uVar4 = 5;
  if ((longlong)uVar3 < 0) {
    uVar4 = uVar3 ^ 0x8000000000000000;
  }
  switch(uVar4) {
  case 0x23:
    uVar8 = 10;
    break;
  case 0x24:
  case 0x28:
  case 0x2a:
  case 0x2d:
  case 0x2e:
  case 0x30:
  case 0x31:
    goto switchD_14032a405_caseD_24;
  case 0x25:
    uVar8 = 9;
    break;
  case 0x26:
    uVar8 = 0xb;
    break;
  case 0x27:
    uVar8 = 0xc;
    break;
  case 0x29:
    uVar8 = 0xd;
    break;
  case 0x2b:
  case 0x2f:
    uVar8 = 1;
    break;
  case 0x2c:
    local_248 = local_1f0;
    local_258 = local_200;
    uStack_254 = uStack_1fc;
    uStack_250 = uStack_1f8;
    uStack_24c = uStack_1f4;
    uVar8 = 2;
    goto LAB_14032a57c;
  case 0x32:
    local_248 = local_1f0;
    local_258 = local_200;
    uStack_254 = uStack_1fc;
    uStack_250 = uStack_1f8;
    uStack_24c = uStack_1f4;
    uVar8 = 3;
    goto LAB_14032a57c;
  default:
    switch(uVar4) {
    case 0xd:
      uVar8 = 4;
      break;
    case 0xe:
    case 0x11:
    case 0x13:
      goto switchD_14032a405_caseD_24;
    case 0xf:
      uVar8 = 5;
      break;
    case 0x10:
      uVar8 = 0;
      break;
    case 0x12:
      uVar8 = 6;
      break;
    case 0x14:
switchD_14032a481_caseD_14:
      uVar8 = 8;
      break;
    default:
      if (uVar4 < 2) goto switchD_14032a481_caseD_14;
      goto switchD_14032a405_caseD_24;
    }
  }
  FUN_14030054e(&local_1d0);
LAB_14032a57c:
  FUN_1402db98e(param_2);
  param_1[6] = local_248;
  *(undefined4 *)(param_1 + 4) = local_258;
  *(undefined4 *)((longlong)param_1 + 0x24) = uStack_254;
  *(undefined4 *)(param_1 + 5) = uStack_250;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_24c;
  param_1[1] = local_218;
  param_1[2] = local_210;
  param_1[3] = local_208;
  *param_1 = uVar8;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140328b18(plVar1);
  }
  return;
switchD_14032a405_caseD_24:
  puVar5 = (undefined8 *)FUN_140361f10(0,0x48);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x48);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *puVar5 = 1;
  puVar5[1] = 1;
  puVar5[2] = uVar3;
  puVar5[3] = local_218;
  puVar5[4] = local_210;
  puVar5[5] = local_208;
  *(undefined4 *)(puVar5 + 6) = local_200;
  *(undefined4 *)((longlong)puVar5 + 0x34) = uStack_1fc;
  *(undefined4 *)(puVar5 + 7) = uStack_1f8;
  *(undefined4 *)((longlong)puVar5 + 0x3c) = uStack_1f4;
  puVar5[8] = local_1f0;
  uVar8 = 7;
  local_210 = &PTR_FUN_140552648;
  local_218 = puVar5;
  goto LAB_14032a57c;
}


