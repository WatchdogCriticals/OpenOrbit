// FUN_1402f3768 @ 1402f3768 size=516

void FUN_1402f3768(undefined1 *param_1,undefined8 param_2,longlong param_3)

{
  byte bVar1;
  code *pcVar2;
  undefined1 uVar3;
  undefined1 local_239;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  longlong local_210;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  
  if (param_3 == 0x20) {
    if (DAT_1405c99b8 == 0) {
      FUN_14047b1b6();
    }
    FUN_1402f396c(&local_210,&DAT_14054e1e0,param_2,0x20);
    bVar1 = *(byte *)(local_210 + 0x59);
    if (bVar1 < 0x20) {
      FUN_14046bfb0("mid > len",0x13,&PTR_s____cargo_registry_src_index_crat_14054dd48);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_b8 = local_1f8;
    uStack_b4 = uStack_1f4;
    uStack_b0 = uStack_1f0;
    uStack_ac = uStack_1ec;
    local_c8 = local_208;
    uStack_c4 = uStack_204;
    uStack_c0 = uStack_200;
    uStack_bc = uStack_1fc;
    FUN_14045edf8(&local_c8);
    local_228 = local_b8;
    uStack_224 = uStack_b4;
    uStack_220 = uStack_b0;
    uStack_21c = uStack_ac;
    local_238 = local_c8;
    uStack_234 = uStack_c4;
    uStack_230 = uStack_c0;
    uStack_22c = uStack_bc;
    FUN_14046a0b0(&local_c8,0,0xa0);
    FUN_14045eb04(&local_c8,&local_238,0);
    FUN_140469a10(&local_1c8,&local_c8,0xa0);
    if (bVar1 != 0x40) {
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_239,&DAT_14054da00,
                    &PTR_s____cargo_registry_src_index_crat_14054dd60);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *(undefined8 *)(param_1 + 0x31) = local_1d8;
    *(undefined8 *)(param_1 + 0x39) = uStack_1d0;
    *(undefined8 *)(param_1 + 0x21) = local_1e8;
    *(undefined8 *)(param_1 + 0x29) = uStack_1e0;
    local_108 = local_1a8;
    local_118 = local_1b8;
    uStack_110 = uStack_1b0;
    local_128 = local_1c8;
    uStack_120 = uStack_1c0;
    local_d8 = local_180;
    local_e8 = local_190;
    uStack_e0 = uStack_188;
    local_f8 = local_1a0;
    uStack_f0 = uStack_198;
    local_a8 = local_158;
    local_b8 = local_168;
    uStack_b4 = uStack_164;
    uStack_b0 = uStack_160;
    uStack_ac = uStack_15c;
    local_c8 = local_178;
    uStack_c4 = uStack_174;
    uStack_c0 = uStack_170;
    uStack_bc = uStack_16c;
    FUN_1402f3a18(param_1 + 0x41);
    *(ulonglong *)(param_1 + 0x11) = CONCAT44(uStack_224,local_228);
    *(ulonglong *)(param_1 + 0x19) = CONCAT44(uStack_21c,uStack_220);
    *(ulonglong *)(param_1 + 1) = CONCAT44(uStack_234,local_238);
    *(ulonglong *)(param_1 + 9) = CONCAT44(uStack_22c,uStack_230);
    uVar3 = 0;
  }
  else {
    *(undefined **)(param_1 + 8) = &DAT_14054dbea;
    *(undefined8 *)(param_1 + 0x10) = 0xf;
    uVar3 = 1;
  }
  *param_1 = uVar3;
  return;
}


