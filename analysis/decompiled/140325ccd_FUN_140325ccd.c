// FUN_140325ccd @ 140325ccd size=688

undefined1 *
FUN_140325ccd(undefined1 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined8 local_2f8;
  undefined1 local_2e8 [32];
  undefined8 local_2c8 [14];
  undefined1 local_258;
  undefined4 local_248;
  undefined4 auStack_244 [3];
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined *local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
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
  undefined8 local_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined8 local_154;
  undefined8 uStack_14c;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined1 local_88 [72];
  
  lVar4 = *param_2;
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  local_2c8[0xc] = 0;
  local_2c8[0xd] = 0;
  local_2c8[10] = 0;
  local_2c8[0xb] = 0;
  local_2c8[8] = 0;
  local_2c8[9] = 0;
  local_2c8[6] = 0;
  local_2c8[7] = 0;
  local_2c8[4] = 0;
  local_2c8[5] = 0;
  local_2c8[2] = 0;
  local_2c8[3] = 0;
  local_2c8[0] = 0;
  local_2c8[1] = 0;
  local_258 = 0;
  local_134 = 0xfb41bd6b;
  uStack_130 = 0x1f83d9ab;
  uStack_12c = 0x5be0cd19137e2179;
  local_144 = 0xade682d1;
  uStack_140 = 0x510e527f;
  uStack_13c = 0x2b3e6c1f;
  uStack_138 = 0x9b05688c;
  local_154 = 0x3c6ef372fe94f82b;
  uStack_14c = 0xa54ff53a5f1d36f1;
  local_168._4_4_ = 0xf3bcc908;
  uStack_160 = 0x6a09e667;
  uStack_15c = 0x84caa73b;
  uStack_158 = 0xbb67ae85;
  local_1f0 = 0;
  uStack_1e8 = 0;
  local_1e0 = 0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  uStack_1c8 = 0;
  local_1c0 = 0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  uStack_198 = 0;
  local_190 = 0;
  uStack_188 = 0;
  local_180 = 0;
  uStack_178 = 0;
  local_248 = 0;
  puVar5 = &local_168;
  puVar6 = auStack_244;
  for (lVar3 = 0x11; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar6 = *(undefined4 *)puVar5;
    puVar5 = (undefined8 *)((longlong)puVar5 + 4);
    puVar6 = puVar6 + 1;
  }
  local_200 = &DAT_14054e1e0;
  local_1f8 = 0;
  local_170 = 0;
  FUN_1402e9f84(&local_248,lVar4 + 0x30,0x20);
  FUN_1402e9f84(&local_248,param_3,param_4);
  FUN_140469a10(&local_168,&local_248,0xe0);
  FUN_1402ea0cd(local_88,&local_168);
  FUN_1402f3cf4(local_2e8,local_88);
  FUN_14046a0b0(&local_248,0,0xa0);
  FUN_14045eb04(&local_248,local_2e8,0);
  FUN_140469a10(&local_168,&local_248,0xa0);
  local_2f8 = local_120;
  local_318 = CONCAT44(uStack_13c,uStack_140);
  uStack_310 = CONCAT44(local_134,uStack_138);
  local_308 = uStack_130;
  uStack_304 = (undefined4)uStack_12c;
  uStack_300 = uStack_12c._4_4_;
  uStack_2fc = uStack_124;
  local_228 = local_f8;
  local_238 = local_108;
  uStack_230 = uStack_100;
  local_248 = local_118;
  auStack_244[0] = uStack_114;
  auStack_244[1] = uStack_110;
  auStack_244[2] = uStack_10c;
  FUN_1402f3a18(local_2c8 + 1,&local_168,&local_318,&local_248);
  FUN_1402f3d61(&local_248,local_2c8 + 1,lVar4 + 0x50,param_3,param_4);
  FUN_1402f3cf4(&local_318,&local_248);
  thunk_FUN_1404602c0(local_2c8 + 5,&local_318,lVar4 + 0x10,local_2e8);
  local_2c8[0] = 0x40;
  puVar5 = local_2c8;
  puVar7 = &local_168;
  for (lVar4 = 0xf; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar2 = CONCAT44(local_168._4_4_,(undefined4)local_168);
  if (0x69 < uVar2) {
    FUN_14046c060(0,uVar2,0x69,&DAT_14054f470);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_1402ae1b7(param_1 + 8,&uStack_160,uVar2);
  *param_1 = 0xff;
  return param_1;
}


