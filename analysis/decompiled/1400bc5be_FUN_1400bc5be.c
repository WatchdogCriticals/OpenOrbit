// FUN_1400bc5be @ 1400bc5be size=1357

undefined8 FUN_1400bc5be(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined4 uVar3;
  char cVar4;
  undefined **ppuVar5;
  undefined8 uVar6;
  undefined8 ****ppppuVar7;
  undefined1 uVar8;
  undefined8 *puVar9;
  undefined8 in_stack_fffffffffffffd78;
  undefined4 uVar10;
  undefined1 local_271;
  undefined4 local_270;
  undefined2 local_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined7 local_238;
  undefined1 uStack_231;
  undefined7 uStack_230;
  undefined8 local_228;
  undefined8 ****local_220;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  char cStack_200;
  undefined1 uStack_1ff;
  undefined2 uStack_1fe;
  undefined2 uStack_1fc;
  undefined2 uStack_1fa;
  undefined8 ****local_1f8;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  longlong local_1e0;
  char *pcStack_1d8;
  undefined8 local_1c8;
  char local_1c0;
  undefined1 uStack_1bf;
  undefined4 uStack_1be;
  undefined2 uStack_1ba;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  longlong local_1a0;
  char *pcStack_198;
  undefined8 local_190;
  undefined8 local_60;
  char local_58;
  undefined1 local_57;
  undefined4 local_56;
  undefined2 local_52;
  undefined8 ****local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffd78 >> 0x20);
  if (*(char *)(param_1 + 0x640) == '\0') {
    FUN_140469a10(param_1 + 0x3e0,param_1 + 0x188,600);
  }
  else if (*(char *)(param_1 + 0x640) != '\x03') {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1400bcb04;
  }
  lVar1 = param_1 + 0x3e0;
  if (*(char *)(param_1 + 0x630) == '\0') {
    local_1a0 = param_1 + 0x5e0;
    pcStack_198 = "autostart";
    local_190 = 9;
    local_1c8 = "is_enabled";
    local_1c0 = '\n';
    uStack_1bf = 0;
    uStack_1be = 0;
    uStack_1ba = 0;
    uStack_1b8 = 0x404f6dd7;
    uStack_1b4 = 1;
    uStack_1b0 = 7;
    uStack_1a8 = lVar1;
    FUN_1400bcb0b(&local_258);
    ppppuVar7 = (undefined8 ****)local_250;
    cVar4 = (char)local_258;
    if ((char)local_258 == -1) {
      *(undefined ***)(param_1 + 0x5f8) = local_250;
      *(undefined1 *)(param_1 + 0x600) = 0;
      *(undefined8 *)(param_1 + 0x608) = *(undefined8 *)(param_1 + 0x5f8);
      *(undefined1 *)(param_1 + 0x610) = *(undefined1 *)(param_1 + 0x600);
      *(undefined4 *)(param_1 + 0x611) = *(undefined4 *)(param_1 + 0x601);
      *(undefined2 *)(param_1 + 0x615) = *(undefined2 *)(param_1 + 0x605);
      *(undefined1 *)(param_1 + 0x617) = *(undefined1 *)(param_1 + 0x607);
      *(undefined1 *)(param_1 + 0x628) = 0;
LAB_1400bc73e:
      *(undefined8 *)(param_1 + 0x618) = *(undefined8 *)(param_1 + 0x608);
      *(undefined1 *)(param_1 + 0x620) = *(undefined1 *)(param_1 + 0x610);
      *(undefined4 *)(param_1 + 0x621) = *(undefined4 *)(param_1 + 0x611);
      *(undefined2 *)(param_1 + 0x625) = *(undefined2 *)(param_1 + 0x615);
      *(undefined1 *)(param_1 + 0x627) = *(undefined1 *)(param_1 + 0x617);
      goto LAB_1400bc77e;
    }
    uVar8 = local_258._1_1_;
    local_270 = local_258._2_4_;
    local_26c = local_258._6_2_;
    local_268 = (undefined4)uStack_248;
    uStack_264 = uStack_248._4_4_;
    uStack_260 = uStack_240;
    uStack_25c = uStack_23c;
    FUN_140085521(lVar1);
    uVar6 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x630) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f6de0;
      goto LAB_1400bcb04;
    }
    if (*(char *)(param_1 + 0x628) == '\0') goto LAB_1400bc73e;
    if (*(char *)(param_1 + 0x628) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1400bcb04;
    }
LAB_1400bc77e:
    if ((*(byte *)(param_1 + 0x620) & 1) != 0) {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f7218;
LAB_1400bcb04:
      FUN_14046c400(ppuVar5);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_1403c191e(&local_1c8,*(undefined8 *)(*(longlong *)(param_1 + 0x618) + 8),
                  *(undefined8 *)(*(longlong *)(param_1 + 0x618) + 0x10));
    ppppuVar7 = (undefined8 ****)local_1c8;
    *(undefined1 *)(param_1 + 0x620) = 1;
    if ((undefined8 ****)local_1c8 == (undefined8 ****)0xfffffffffffffffd) {
      uVar8 = 3;
      *(undefined1 *)(param_1 + 0x628) = 3;
      *(undefined1 *)(param_1 + 0x630) = 3;
      uVar6 = 1;
      goto LAB_1400bcab1;
    }
    local_238 = CONCAT25(uStack_1ba,CONCAT41(uStack_1be,uStack_1bf));
    uStack_231 = (undefined1)uStack_1b8;
    uStack_230 = (undefined7)(CONCAT44(uStack_1b4,uStack_1b8) >> 8);
    if ((undefined8 ****)local_1c8 == (undefined8 ****)0xfffffffffffffffe) {
      FUN_1400bcc63(&local_208);
      uVar8 = uStack_1ff;
      if ((undefined8 ****)CONCAT44(uStack_204,local_208) == (undefined8 ****)0xffffffffffffffff) {
        local_26c = uStack_1fa;
        local_270 = CONCAT22(uStack_1fc,uStack_1fe);
        local_268 = local_1f0;
        uStack_264 = uStack_1ec;
        uStack_260 = uStack_1e8;
        uStack_25c = uStack_1e4;
        uVar6 = 0;
        ppppuVar7 = local_1f8;
        cVar4 = cStack_200;
      }
      else {
        local_1a0 = local_1e0;
        pcStack_198 = pcStack_1d8;
        uStack_1be = CONCAT22(uStack_1fc,uStack_1fe);
        uStack_1ba = uStack_1fa;
        uStack_1b0 = CONCAT44(uStack_1ec,local_1f0);
        uStack_1a8 = CONCAT44(uStack_1e4,uStack_1e8);
        local_1c0 = cStack_200;
        uStack_1bf = uStack_1ff;
        uStack_1b8 = SUB84(local_1f8,0);
        uStack_1b4 = (undefined4)((ulonglong)local_1f8 >> 0x20);
        local_258 = &local_220;
        local_220 = (undefined8 ****)0x0;
        local_218 = 1;
        uStack_214 = 0;
        uStack_210 = 0;
        uStack_20c = 0;
        uStack_248 = 0x60000020;
        local_250 = &PTR_DAT_140542088;
        local_1c8 = (char *)CONCAT44(uStack_204,local_208);
        cVar4 = FUN_1403be485();
        ppppuVar7 = local_220;
        if (cVar4 != '\0') {
LAB_1400bcac9:
          FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_271,
                        &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        local_268 = local_218;
        uStack_264 = uStack_214;
        uStack_260 = uStack_210;
        uStack_25c = uStack_20c;
        FUN_1400827b6(&local_1c8);
        uVar6 = 1;
        cVar4 = '\x03';
      }
    }
    else {
      local_220 = (undefined8 ****)local_1c8;
      local_218 = CONCAT31((int3)CONCAT41(uStack_1be,uStack_1bf),local_1c0);
      uStack_214 = (undefined4)((uint7)local_238 >> 0x18);
      uStack_210 = (undefined4)CONCAT71(uStack_230,uStack_231);
      uStack_20c = uStack_1b4;
      puVar9 = &local_1c8;
      FUN_1400bcb5a(puVar9,&local_220);
      FUN_140083c47(ppppuVar7,CONCAT44(uStack_214,local_218));
      if ((char)local_1c8 == -1) {
        local_228 = CONCAT26(uStack_1ba,CONCAT42(uStack_1be,CONCAT11(uStack_1bf,local_1c0)));
        local_1c8 = (char *)&local_258;
        local_258 = (undefined8 ****)0x0;
        local_250 = (undefined **)0x1;
        uStack_248 = 0;
        uStack_1b8 = 0x60000020;
        uStack_1b4 = 0;
        local_1c0 = -0x78;
        uStack_1bf = 0x20;
        uStack_1be = 0x14054;
        uStack_1ba = 0;
        cVar4 = FUN_14034e2be();
        ppppuVar7 = local_258;
        if (cVar4 != '\0') goto LAB_1400bcac9;
        local_268 = (undefined4)local_250;
        uStack_264 = local_250._4_4_;
        uStack_260 = (undefined4)uStack_248;
        uStack_25c = uStack_248._4_4_;
        FUN_140068999(&local_228);
        cVar4 = '\x03';
      }
      else {
        puVar9 = (undefined8 *)((ulonglong)local_1c8 >> 8 & 0xff);
        local_270 = local_1c8._2_4_;
        local_26c = local_1c8._6_2_;
        ppppuVar7 = (undefined8 ****)
                    CONCAT26(uStack_1ba,CONCAT42(uStack_1be,CONCAT11(uStack_1bf,local_1c0)));
        local_268 = uStack_1b8;
        uStack_264 = uStack_1b4;
        uStack_260 = (undefined4)uStack_1b0;
        uStack_25c = uStack_1b0._4_4_;
        cVar4 = (char)local_1c8;
      }
      uVar8 = SUB81(puVar9,0);
      uVar6 = 1;
    }
    *(undefined1 *)(param_1 + 0x628) = 1;
    FUN_140085521(lVar1);
  }
  FUN_1400855b0(param_1 + 0x5e0);
  *(undefined1 *)(param_1 + 0x630) = 1;
  FUN_1400be9fe(lVar1);
  local_52 = local_26c;
  local_56 = local_270;
  local_48 = local_268;
  uStack_44 = uStack_264;
  uStack_40 = uStack_260;
  uStack_3c = uStack_25c;
  local_60 = uVar6;
  local_58 = cVar4;
  local_57 = uVar8;
  local_50 = ppppuVar7;
  FUN_140469a10(&local_1c8,param_1,0x168);
  local_1f8 = *(undefined8 *****)(param_1 + 0x178);
  local_208 = *(undefined4 *)(param_1 + 0x168);
  uStack_204 = *(undefined4 *)(param_1 + 0x16c);
  uVar3 = *(undefined4 *)(param_1 + 0x170);
  cStack_200 = (char)uVar3;
  uStack_1ff = (undefined1)((uint)uVar3 >> 8);
  uStack_1fe = (undefined2)((uint)uVar3 >> 0x10);
  uStack_1fc = (undefined2)*(undefined4 *)(param_1 + 0x174);
  uStack_1fa = (undefined2)((uint)*(undefined4 *)(param_1 + 0x174) >> 0x10);
  FUN_14009f6b9(&local_1c8,*(undefined8 *)(param_1 + 0x180),&local_60,&local_208,
                CONCAT44(uVar10,*(undefined4 *)(param_1 + 0x638)),*(undefined4 *)(param_1 + 0x63c));
  uVar8 = 1;
  uVar6 = 0;
LAB_1400bcab1:
  *(undefined1 *)(param_1 + 0x640) = uVar8;
  return uVar6;
}


