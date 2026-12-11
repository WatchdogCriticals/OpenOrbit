// FUN_1400bd4f6 @ 1400bd4f6 size=1261

undefined8 FUN_1400bd4f6(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  undefined **ppuVar5;
  undefined8 ****ppppuVar6;
  undefined8 uVar7;
  undefined8 in_stack_fffffffffffffd78;
  undefined4 uVar8;
  undefined1 local_271;
  undefined4 local_270;
  undefined3 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 ****local_230;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 ****local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 ****local_1e8;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  longlong local_1d0;
  char *pcStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  longlong local_198;
  char *pcStack_190;
  undefined8 local_188;
  undefined8 local_58;
  char local_50;
  undefined4 uStack_4f;
  undefined3 uStack_4b;
  undefined8 ****local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffd78 >> 0x20);
  if (*(char *)(param_1 + 0x640) == '\0') {
    FUN_140469a10(param_1 + 0x3e0,param_1 + 0x188,600);
  }
  else if (*(char *)(param_1 + 0x640) != '\x03') {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1400bd9dc;
  }
  lVar1 = param_1 + 0x3e0;
  if (*(char *)(param_1 + 0x630) == '\0') {
    local_198 = param_1 + 0x5e0;
    pcStack_190 = "autostart";
    local_188 = 9;
    local_1c0 = "disable";
    local_1b8 = (undefined **)&DAT_00000007;
    uStack_1b0 = "manager";
    local_1a8 = 7;
    uStack_1a0 = lVar1;
    FUN_1400bcb0b(&local_250);
    ppppuVar6 = (undefined8 ****)local_248;
    cVar3 = (char)local_250;
    if ((char)local_250 == -1) {
      *(undefined ***)(param_1 + 0x5f8) = local_248;
      *(undefined1 *)(param_1 + 0x600) = 0;
      *(undefined8 *)(param_1 + 0x608) = *(undefined8 *)(param_1 + 0x5f8);
      *(undefined1 *)(param_1 + 0x610) = *(undefined1 *)(param_1 + 0x600);
      *(undefined4 *)(param_1 + 0x611) = *(undefined4 *)(param_1 + 0x601);
      *(undefined2 *)(param_1 + 0x615) = *(undefined2 *)(param_1 + 0x605);
      *(undefined1 *)(param_1 + 0x617) = *(undefined1 *)(param_1 + 0x607);
      *(undefined1 *)(param_1 + 0x628) = 0;
LAB_1400bd66a:
      *(undefined8 *)(param_1 + 0x618) = *(undefined8 *)(param_1 + 0x608);
      *(undefined1 *)(param_1 + 0x620) = *(undefined1 *)(param_1 + 0x610);
      *(undefined4 *)(param_1 + 0x621) = *(undefined4 *)(param_1 + 0x611);
      *(undefined2 *)(param_1 + 0x625) = *(undefined2 *)(param_1 + 0x615);
      *(undefined1 *)(param_1 + 0x627) = *(undefined1 *)(param_1 + 0x617);
      goto LAB_1400bd6aa;
    }
    uStack_26c = (undefined3)((ulonglong)local_250 >> 0x28);
    local_270 = local_250._1_4_;
    local_268 = (undefined4)uStack_240;
    uStack_264 = uStack_240._4_4_;
    uStack_260 = uStack_238;
    uStack_25c = uStack_234;
    FUN_140085521(lVar1);
    uVar7 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x630) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f6de0;
      goto LAB_1400bd9dc;
    }
    if (*(char *)(param_1 + 0x628) == '\0') goto LAB_1400bd66a;
    if (*(char *)(param_1 + 0x628) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1400bd9dc;
    }
LAB_1400bd6aa:
    if ((*(byte *)(param_1 + 0x620) & 1) != 0) {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f7248;
LAB_1400bd9dc:
      FUN_14046c400(ppuVar5);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_1403c1c9f(&local_1c0,*(undefined8 *)(param_1 + 0x618));
    ppppuVar6 = (undefined8 ****)local_1c0;
    *(undefined1 *)(param_1 + 0x620) = 1;
    if ((undefined8 ****)local_1c0 == (undefined8 ****)0xfffffffffffffffd) {
      uVar4 = 3;
      *(undefined1 *)(param_1 + 0x628) = 3;
      *(undefined1 *)(param_1 + 0x630) = 3;
      uVar7 = 1;
      goto LAB_1400bd98b;
    }
    local_228 = (undefined4)local_1b8;
    uStack_224 = local_1b8._4_4_;
    uStack_220 = (undefined4)uStack_1b0;
    uStack_21c = uStack_1b0._4_4_;
    if ((undefined8 ****)local_1c0 == (undefined8 ****)0xfffffffffffffffe) {
      FUN_14009f61f(&local_1f8);
      if ((undefined8 ****)CONCAT44(uStack_1f4,local_1f8) != (undefined8 ****)0xffffffffffffffff) {
        local_198 = local_1d0;
        pcStack_190 = pcStack_1c8;
        local_1a8 = CONCAT44(uStack_1dc,local_1e0);
        uStack_1a0 = CONCAT44(uStack_1d4,uStack_1d8);
        local_1b8 = (undefined **)CONCAT71(CONCAT43(uStack_1ec,uStack_1f0._1_3_),(char)uStack_1f0);
        uStack_1b0 = (char *)local_1e8;
        local_250 = &local_210;
        local_210 = (undefined8 ****)0x0;
        local_208 = (undefined8 ****)0x1;
        uStack_200 = (undefined8 ****)0x0;
        uStack_240 = 0x60000020;
        local_248 = &PTR_DAT_140542088;
        local_1c0 = (char *)CONCAT44(uStack_1f4,local_1f8);
        cVar3 = FUN_1403be485();
        ppppuVar6 = local_210;
        if (cVar3 != '\0') {
LAB_1400bd9a1:
          FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_271,
                        &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        local_268 = (undefined4)local_208;
        uStack_264 = local_208._4_4_;
        uStack_260 = (undefined4)uStack_200;
        uStack_25c = uStack_200._4_4_;
        FUN_1400827b6(&local_1c0);
LAB_1400bd8ca:
        cVar3 = '\x03';
        goto LAB_1400bd8cd;
      }
      local_270 = CONCAT13((undefined1)uStack_1ec,uStack_1f0._1_3_);
      uStack_26c = (undefined3)((uint)uStack_1ec >> 8);
      local_268 = local_1e0;
      uStack_264 = uStack_1dc;
      uStack_260 = uStack_1d8;
      uStack_25c = uStack_1d4;
      uVar7 = 0;
      ppppuVar6 = local_1e8;
      cVar3 = (char)uStack_1f0;
    }
    else {
      local_210 = (undefined8 ****)local_1c0;
      local_208 = (undefined8 ****)local_1b8;
      uStack_200 = (undefined8 ****)uStack_1b0;
      FUN_1400bcb5a(&local_1c0,&local_210);
      FUN_140083c47(ppppuVar6,local_208);
      if ((char)local_1c0 == -1) {
        local_230 = (undefined8 ****)local_1b8;
        local_1c0 = (char *)&local_250;
        local_250 = (undefined8 ****)0x0;
        local_248 = (undefined **)0x1;
        uStack_240 = 0;
        uStack_1b0 = (char *)0x60000020;
        local_1b8 = &PTR_DAT_140542088;
        cVar3 = FUN_14034e2be();
        ppppuVar6 = local_250;
        if (cVar3 != '\0') goto LAB_1400bd9a1;
        local_268 = (undefined4)local_248;
        uStack_264 = local_248._4_4_;
        uStack_260 = (undefined4)uStack_240;
        uStack_25c = uStack_240._4_4_;
        FUN_140068999(&local_230);
        goto LAB_1400bd8ca;
      }
      uStack_26c = (undefined3)((ulonglong)local_1c0 >> 0x28);
      local_270 = local_1c0._1_4_;
      local_268 = (undefined4)uStack_1b0;
      uStack_264 = uStack_1b0._4_4_;
      uStack_260 = (undefined4)local_1a8;
      uStack_25c = local_1a8._4_4_;
      ppppuVar6 = (undefined8 ****)local_1b8;
      cVar3 = (char)local_1c0;
LAB_1400bd8cd:
      uVar7 = 1;
    }
    *(undefined1 *)(param_1 + 0x628) = 1;
    FUN_140085521(lVar1);
  }
  FUN_1400855b0(param_1 + 0x5e0);
  *(undefined1 *)(param_1 + 0x630) = 1;
  FUN_1400be9fe(lVar1);
  uStack_4b = uStack_26c;
  uStack_4f = local_270;
  local_40 = local_268;
  uStack_3c = uStack_264;
  uStack_38 = uStack_260;
  uStack_34 = uStack_25c;
  local_58 = uVar7;
  local_50 = cVar3;
  local_48 = ppppuVar6;
  FUN_140469a10(&local_1c0,param_1,0x168);
  local_1e8 = *(undefined8 *****)(param_1 + 0x178);
  local_1f8 = *(undefined4 *)(param_1 + 0x168);
  uStack_1f4 = *(undefined4 *)(param_1 + 0x16c);
  uStack_1f0 = *(undefined4 *)(param_1 + 0x170);
  uStack_1ec = *(undefined4 *)(param_1 + 0x174);
  FUN_14009f6b9(&local_1c0,*(undefined8 *)(param_1 + 0x180),&local_58,&local_1f8,
                CONCAT44(uVar8,*(undefined4 *)(param_1 + 0x638)),*(undefined4 *)(param_1 + 0x63c));
  uVar4 = 1;
  uVar7 = 0;
LAB_1400bd98b:
  *(undefined1 *)(param_1 + 0x640) = uVar4;
  return uVar7;
}


