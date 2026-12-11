// FUN_1400e37c6 @ 1400e37c6 size=1172

void FUN_1400e37c6(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  char cVar4;
  undefined **ppuVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined1 uVar11;
  undefined8 in_stack_fffffffffffffd48;
  undefined4 uVar12;
  undefined1 local_2a1;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined1 local_290;
  undefined4 local_28f;
  undefined2 local_28b;
  undefined1 local_289;
  longlong local_288;
  longlong local_280;
  undefined8 local_278;
  longlong local_270;
  longlong local_268;
  undefined8 local_260;
  longlong *local_258;
  undefined **ppuStack_250;
  undefined8 local_248;
  longlong local_240;
  undefined1 local_238;
  undefined4 local_237;
  undefined3 local_233;
  longlong local_230;
  longlong local_228;
  undefined8 local_220;
  undefined8 local_218 [14];
  longlong local_1a8;
  longlong local_1a0;
  undefined8 local_198;
  
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffd48 >> 0x20);
  if (*(char *)(param_1 + 0x9a0) == '\0') {
    FUN_140469a10(param_1 + 0x590,param_1 + 0x188,0x408);
  }
  else if (*(char *)(param_1 + 0x9a0) != '\x03') {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1400e3c53;
  }
  lVar1 = param_1 + 0x590;
  if (*(char *)(param_1 + 0x990) == '\0') {
    FUN_1400b2983(&local_240,lVar1);
    if (local_240 != -1) {
      *(longlong *)(param_1 + 0x7a8) = local_240;
      *(undefined1 *)(param_1 + 0x7b0) = local_238;
      *(undefined4 *)(param_1 + 0x7b1) = local_237;
      *(uint *)(param_1 + 0x7b4) = CONCAT31(local_233,local_237._3_1_);
      *(longlong *)(param_1 + 0x7b8) = local_230;
      *(longlong *)(param_1 + 0x7c0) = local_228;
      *(undefined8 *)(param_1 + 0x7c8) = local_220;
      puVar8 = local_218;
      puVar9 = (undefined8 *)(param_1 + 2000);
      for (lVar6 = 0xe; lVar6 != 0; lVar6 = lVar6 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      *(undefined1 *)(param_1 + 0x840) = 0;
      FUN_140469a10(param_1 + 0x848,param_1 + 0x7a8,0xa0);
      *(undefined1 *)(param_1 + 0x988) = 0;
LAB_1400e3906:
      FUN_140469a10(param_1 + 0x8e8,param_1 + 0x848,0xa0);
      goto LAB_1400e391b;
    }
    uVar7 = (ulonglong)CONCAT34(local_233,local_237);
    FUN_140085521(lVar1);
    FUN_1400855b0(param_1 + 0x790);
    *(undefined1 *)(param_1 + 0x990) = 1;
    FUN_1400e3c5a(lVar1);
    local_278 = local_220;
    uVar11 = local_238;
  }
  else {
    if (*(char *)(param_1 + 0x990) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f6ea8;
      goto LAB_1400e3c53;
    }
    if (*(char *)(param_1 + 0x988) == '\0') goto LAB_1400e3906;
    if (*(char *)(param_1 + 0x988) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1400e3c53;
    }
LAB_1400e391b:
    if ((*(byte *)(param_1 + 0x980) & 1) != 0) {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2e40;
LAB_1400e3c53:
      FUN_14046c400(ppuVar5);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(&local_1a8,param_1 + 0x8e8,0x98);
    FUN_14007ea27(&local_1a8);
    *(undefined1 *)(param_1 + 0x980) = 1;
    local_1a0 = FUN_140361f10(0,0x80);
    if (local_1a0 == 0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_1a8 = 0x80;
    local_198 = 0;
    FUN_14004d488(&local_1a8,"[","KeyPurposeId(");
    FUN_14004d488(&local_1a8,"]",
                  ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
    lVar6 = local_1a0;
    lVar3 = local_1a8;
    if (local_1a8 == -1) {
      FUN_1400011d8(0,1,1,0x10);
      local_1a8 = -0x7ffffffffffffffb;
      local_198 = 0xffffffffffffffff;
      local_258 = &local_270;
      local_270 = 0;
      local_268 = 1;
      local_260 = 0;
      local_248 = 0x60000020;
      ppuStack_250 = &PTR_DAT_140542088;
      local_1a0 = lVar6;
      cVar4 = FUN_1403be485();
      lVar6 = local_268;
      lVar10 = local_270;
      if (cVar4 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_2a1,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      local_2a0 = local_260;
      FUN_1400827b6(&local_1a8);
      uVar11 = 3;
    }
    else {
      local_2a0 = local_198;
      uVar11 = 0;
      FUN_1400011d8(0,1,1,0x10);
      lVar10 = lVar3;
    }
    *(undefined1 *)(param_1 + 0x988) = 1;
    FUN_14010b61a(param_1 + 0x848);
    FUN_140085521(lVar1);
    FUN_1400855b0(param_1 + 0x790);
    *(undefined1 *)(param_1 + 0x990) = 1;
    FUN_1400e3c5a(lVar1);
    local_228 = lVar6;
    local_230 = lVar10;
    local_278 = local_2a0;
    if (lVar3 != -1) {
      local_289 = 0;
      local_28b = 0;
      local_28f = 0;
      local_298 = 0;
      goto LAB_1400e3b77;
    }
    uVar7 = 0;
  }
  local_28f = (undefined4)uVar7;
  local_289 = (undefined1)(uVar7 >> 0x30);
  local_28b = (undefined2)(uVar7 >> 0x20);
  local_298 = 1;
LAB_1400e3b77:
  local_290 = uVar11;
  local_288 = local_230;
  local_280 = local_228;
  FUN_140469a10(&local_1a8,param_1,0x168);
  local_248 = *(undefined8 *)(param_1 + 0x178);
  local_258 = *(longlong **)(param_1 + 0x168);
  ppuStack_250 = *(undefined ***)(param_1 + 0x170);
  FUN_14009f6b9(&local_1a8,*(undefined8 *)(param_1 + 0x180),&local_298,&local_258,
                CONCAT44(uVar12,*(undefined4 *)(param_1 + 0x998)),*(undefined4 *)(param_1 + 0x99c));
  *(undefined1 *)(param_1 + 0x9a0) = 1;
  return;
}


