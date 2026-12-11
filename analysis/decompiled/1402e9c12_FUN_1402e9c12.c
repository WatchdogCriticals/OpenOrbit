// FUN_1402e9c12 @ 1402e9c12 size=570

void FUN_1402e9c12(char *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  ulonglong param_5)

{
  byte bVar1;
  char cVar2;
  code *pcVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint *puVar8;
  uint *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong local_260;
  byte abStack_258 [64];
  uint local_218;
  uint local_214 [17];
  char *local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  uint local_138 [4];
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined8 local_114;
  undefined8 uStack_10c;
  undefined8 local_104;
  undefined8 uStack_fc;
  
  if (param_5 != 0) {
    bVar1 = param_1[0x59];
    cVar2 = *param_1;
    uVar10 = 0;
    do {
      uVar11 = (ulonglong)bVar1;
      if (param_5 < bVar1) {
        uVar11 = param_5;
      }
      if (cVar2 == '\0') {
        local_104 = *(undefined8 *)(param_1 + 0x38);
        uStack_fc = *(undefined8 *)(param_1 + 0x40);
        local_114 = *(undefined8 *)(param_1 + 0x28);
        uStack_10c = *(undefined8 *)(param_1 + 0x30);
        uStack_124 = *(undefined4 *)(param_1 + 0x18);
        uStack_120 = *(undefined4 *)(param_1 + 0x1c);
        uStack_11c = *(undefined4 *)(param_1 + 0x20);
        uStack_118 = *(undefined4 *)(param_1 + 0x24);
        local_138[1] = *(undefined4 *)(param_1 + 8);
        local_138[2] = *(undefined4 *)(param_1 + 0xc);
        local_138[3] = *(undefined4 *)(param_1 + 0x10);
        local_128 = *(undefined4 *)(param_1 + 0x14);
      }
      else {
        local_128 = *(undefined4 *)(param_1 + 0x14);
        uStack_124 = *(undefined4 *)(param_1 + 0x18);
        uStack_120 = *(undefined4 *)(param_1 + 0x1c);
        uStack_11c = *(undefined4 *)(param_1 + 0x20);
        local_138[0] = *(uint *)(param_1 + 4);
        local_138[1] = *(undefined4 *)(param_1 + 8);
        local_138[2] = *(undefined4 *)(param_1 + 0xc);
        local_138[3] = *(undefined4 *)(param_1 + 0x10);
      }
      local_150 = 0;
      uStack_148 = 0;
      local_160 = 0;
      uStack_158 = 0;
      local_170 = 0;
      uStack_168 = 0;
      local_180 = 0;
      uStack_178 = 0;
      local_190 = 0;
      uStack_188 = 0;
      local_1a0 = 0;
      uStack_198 = 0;
      local_1b0 = 0;
      uStack_1a8 = 0;
      local_1c0 = 0;
      uStack_1b8 = 0;
      local_218 = (uint)(cVar2 != '\0');
      puVar8 = local_138;
      puVar9 = local_214;
      for (lVar6 = 0x11; lVar6 != 0; lVar6 = lVar6 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      local_1c8 = 0;
      local_140 = 0;
      local_1d0 = param_1;
      FUN_1402e9f84(&local_218,param_2,param_3);
      if (uVar10 >> 0x20 != 0) {
        local_138[0] = CONCAT31(local_138[0]._1_3_,2);
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,local_138,&DAT_14054da20,
                      &PTR_s____cargo_registry_src_index_crat_14054e458);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      param_5 = param_5 - uVar11;
      uVar4 = (uint)uVar10;
      local_138[0] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18
      ;
      FUN_1402e9f84(&local_218,local_138,4);
      FUN_140469a10(local_138,&local_218,0xe0);
      FUN_1402ea0cd(&local_260,local_138);
      uVar5 = (ulonglong)*(byte *)(local_260 + 0x59);
      if (uVar11 < *(byte *)(local_260 + 0x59)) {
        uVar5 = uVar11;
      }
      uVar7 = 0;
      do {
        *(byte *)(param_4 + uVar7) = *(byte *)(param_4 + uVar7) ^ abStack_258[uVar7];
        uVar7 = uVar7 + 1;
      } while (uVar5 != uVar7);
      param_4 = param_4 + uVar11;
      uVar10 = uVar10 + 1;
    } while (param_5 != 0);
  }
  return;
}


