// FUN_1402f6c40 @ 1402f6c40 size=592

undefined8
FUN_1402f6c40(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
             undefined8 param_5,char *param_6,longlong param_7)

{
  int iVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined1 local_288 [32];
  char local_268;
  char cStack_267;
  char cStack_266;
  char cStack_265;
  char cStack_264;
  char cStack_263;
  char cStack_262;
  char cStack_261;
  char cStack_260;
  char cStack_25f;
  char cStack_25e;
  char cStack_25d;
  char cStack_25c;
  char cStack_25b;
  char cStack_25a;
  char cStack_259;
  char local_258;
  char cStack_257;
  char cStack_256;
  char cStack_255;
  char cStack_254;
  char cStack_253;
  char cStack_252;
  char cStack_251;
  char cStack_250;
  char cStack_24f;
  char cStack_24e;
  char cStack_24d;
  char cStack_24c;
  char cStack_24b;
  char cStack_24a;
  char cStack_249;
  undefined1 local_248 [16];
  undefined1 local_238 [16];
  undefined1 local_228 [16];
  undefined1 local_218 [16];
  undefined1 local_208 [16];
  undefined1 local_1f8 [16];
  undefined1 local_1e8 [16];
  undefined8 local_1d8;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined1 local_a0 [40];
  undefined1 local_78 [72];
  
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  if (param_7 == 0x40 && param_3 == 0x20) {
    local_108 = 0;
    uStack_100 = 0x1000000000000000;
    local_118 = 0x5812631a5cf5d3ed;
    uStack_110 = 0x14def9dea2f79cd6;
    local_248 = *(undefined1 (*) [16])(param_6 + 0x20);
    local_238 = *(undefined1 (*) [16])(param_6 + 0x30);
    lVar2 = FUN_140462af8(local_248,&local_118,4);
    if (lVar2 != 0) {
      local_2a8 = *(undefined8 *)(param_6 + 0x20);
      uStack_2a0 = *(undefined8 *)(param_6 + 0x28);
      local_298 = *(undefined8 *)(param_6 + 0x30);
      uStack_290 = *(undefined8 *)(param_6 + 0x38);
      FUN_14046a0b0(local_248,0,0xa0);
      iVar1 = FUN_14045e894(local_248,param_2);
      if (iVar1 == 1) {
        FUN_140469a10(&local_118,local_248,0xa0);
        FUN_14045e840(&local_118);
        FUN_14045e840(local_a0);
        FUN_1402f3d61(local_78,param_6,param_2,param_4,param_5);
        FUN_1402f3cf4(local_288,local_78);
        local_1e8 = (undefined1  [16])0x0;
        local_1f8 = (undefined1  [16])0x0;
        local_208 = (undefined1  [16])0x0;
        local_218 = (undefined1  [16])0x0;
        local_228 = (undefined1  [16])0x0;
        local_238 = (undefined1  [16])0x0;
        local_248 = (undefined1  [16])0x0;
        local_1d8 = 0;
        thunk_FUN_14045ddd4(local_248,local_288,&local_118,&local_2a8);
        local_188 = local_228._0_8_;
        local_198 = local_238._0_8_;
        uStack_190 = local_238._8_8_;
        local_1a8 = local_248._0_8_;
        uStack_1a0 = local_248._8_8_;
        local_158 = local_208._8_8_;
        local_168 = local_218._8_8_;
        uStack_160 = local_208._0_8_;
        local_178 = local_228._8_8_;
        uStack_170 = local_218._0_8_;
        local_128 = local_1d8;
        local_138 = local_1e8._0_8_;
        uStack_130 = local_1e8._8_8_;
        local_148 = local_1f8._0_8_;
        uStack_140 = local_1f8._8_8_;
        FUN_1402f3a18(&local_268);
        auVar4[0] = -(local_268 == *param_6);
        auVar4[1] = -(cStack_267 == param_6[1]);
        auVar4[2] = -(cStack_266 == param_6[2]);
        auVar4[3] = -(cStack_265 == param_6[3]);
        auVar4[4] = -(cStack_264 == param_6[4]);
        auVar4[5] = -(cStack_263 == param_6[5]);
        auVar4[6] = -(cStack_262 == param_6[6]);
        auVar4[7] = -(cStack_261 == param_6[7]);
        auVar4[8] = -(cStack_260 == param_6[8]);
        auVar4[9] = -(cStack_25f == param_6[9]);
        auVar4[10] = -(cStack_25e == param_6[10]);
        auVar4[0xb] = -(cStack_25d == param_6[0xb]);
        auVar4[0xc] = -(cStack_25c == param_6[0xc]);
        auVar4[0xd] = -(cStack_25b == param_6[0xd]);
        auVar4[0xe] = -(cStack_25a == param_6[0xe]);
        auVar4[0xf] = -(cStack_259 == param_6[0xf]);
        auVar3[0] = -(local_258 == param_6[0x10]);
        auVar3[1] = -(cStack_257 == param_6[0x11]);
        auVar3[2] = -(cStack_256 == param_6[0x12]);
        auVar3[3] = -(cStack_255 == param_6[0x13]);
        auVar3[4] = -(cStack_254 == param_6[0x14]);
        auVar3[5] = -(cStack_253 == param_6[0x15]);
        auVar3[6] = -(cStack_252 == param_6[0x16]);
        auVar3[7] = -(cStack_251 == param_6[0x17]);
        auVar3[8] = -(cStack_250 == param_6[0x18]);
        auVar3[9] = -(cStack_24f == param_6[0x19]);
        auVar3[10] = -(cStack_24e == param_6[0x1a]);
        auVar3[0xb] = -(cStack_24d == param_6[0x1b]);
        auVar3[0xc] = -(cStack_24c == param_6[0x1c]);
        auVar3[0xd] = -(cStack_24b == param_6[0x1d]);
        auVar3[0xe] = -(cStack_24a == param_6[0x1e]);
        auVar3[0xf] = -(cStack_249 == param_6[0x1f]);
        auVar3 = auVar3 & auVar4;
        if ((ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar3[0xf] >> 7) << 0xf) == 0xffff) {
          return 0;
        }
      }
    }
  }
  return 1;
}


