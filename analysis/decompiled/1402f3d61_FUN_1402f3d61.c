// FUN_1402f3d61 @ 1402f3d61 size=285

void FUN_1402f3d61(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_1f0;
  undefined4 local_1ec [17];
  undefined *local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined8 local_10c;
  undefined8 uStack_104;
  undefined8 local_fc;
  undefined8 uStack_f4;
  undefined8 local_ec;
  undefined8 uStack_e4;
  undefined8 local_dc;
  undefined8 uStack_d4;
  
  local_dc = 0x1f83d9abfb41bd6b;
  uStack_d4 = 0x5be0cd19137e2179;
  local_ec = 0x510e527fade682d1;
  uStack_e4 = 0x9b05688c2b3e6c1f;
  local_fc = 0x3c6ef372fe94f82b;
  uStack_f4 = 0xa54ff53a5f1d36f1;
  local_10c = 0x6a09e667f3bcc908;
  uStack_104 = 0xbb67ae8584caa73b;
  local_198 = 0;
  uStack_190 = 0;
  local_188 = 0;
  uStack_180 = 0;
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_1f0 = 0;
  puVar2 = &local_110;
  puVar3 = local_1ec;
  for (lVar1 = 0x11; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_1a8 = &DAT_14054e1e0;
  local_1a0 = 0;
  local_118 = 0;
  FUN_1402e9f84(&local_1f0,param_2,0x20);
  FUN_1402e9f84(&local_1f0,param_3,0x20);
  FUN_1402e9f84(&local_1f0,param_4,param_5);
  FUN_140469a10(&local_110,&local_1f0,0xe0);
  FUN_1402ea0cd(param_1,&local_110);
  return;
}


