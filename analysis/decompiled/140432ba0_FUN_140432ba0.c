// FUN_140432ba0 @ 140432ba0 size=897

longlong FUN_140432ba0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  byte local_210;
  byte bStack_20f;
  undefined2 uStack_20e;
  undefined2 uStack_20c;
  undefined2 uStack_20a;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 local_1e0;
  undefined8 local_1d8;
  void *pvStack_1d0;
  size_t local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 local_170;
  byte local_168;
  byte local_167;
  undefined4 local_166;
  undefined2 local_162;
  void *local_160;
  size_t local_158;
  undefined8 local_150;
  undefined8 local_148;
  byte local_130;
  byte local_12f;
  undefined4 local_12e;
  undefined2 local_12a;
  void *local_128;
  size_t local_120;
  undefined8 local_118;
  undefined8 local_110;
  byte local_f8;
  undefined7 uStack_f7;
  void *pvStack_f0;
  size_t local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined1 local_c0 [64];
  undefined1 local_80 [64];
  
  lVar3 = FUN_14035f1e0(param_3,param_4,param_1,param_2);
  if (lVar3 == 0) {
    FUN_1403668f0(local_c0,param_1,param_2);
    FUN_1403668f0(local_80,param_3,param_4);
    FUN_14035fa80(&local_130,local_c0);
    FUN_14035fa80(&local_168,local_80);
    if ((local_130 != 0xff) && (local_168 < 6 && local_130 < 6)) {
      if (local_130 == 1) {
        uStack_208 = local_128;
        local_200 = local_120;
        uStack_1f8 = local_118;
        local_1f0 = local_110;
        local_210 = 4;
      }
      else if ((local_130 == 2) || (local_130 == 5)) {
        bStack_20f = ((byte)(local_12f + 0x9f) < 0x1a) << 5 ^ local_12f;
        local_210 = 5;
      }
      else {
        local_210 = local_130;
        bStack_20f = local_12f;
        uStack_20e = (undefined2)local_12e;
        uStack_20c = (undefined2)((uint)local_12e >> 0x10);
        uStack_20a = local_12a;
        uStack_208 = local_128;
        local_200 = local_120;
        uStack_1f8 = local_118;
        local_1f0 = local_110;
      }
      if (local_168 == 1) {
        pvStack_1d0 = local_160;
        local_1c8 = local_158;
        uStack_1c0 = local_150;
        local_1b8 = local_148;
        local_1d8 = CONCAT71(local_1d8._1_7_,4);
      }
      else if ((local_168 == 2) || (local_168 == 5)) {
        local_1d8 = CONCAT71(CONCAT61(local_1d8._2_6_,
                                      ((byte)(local_167 + 0x9f) < 0x1a) << 5 ^ local_167),5);
      }
      else {
        local_1d8 = CONCAT26(local_162,CONCAT42(local_166,CONCAT11(local_167,local_168)));
        pvStack_1d0 = local_160;
        local_1c8 = local_158;
        uStack_1c0 = local_150;
        local_1b8 = local_148;
      }
      cVar1 = FUN_140433095(&local_210,&local_1d8);
      if (cVar1 != '\0') {
        do {
          while( true ) {
            lVar3 = FUN_14035fea0(local_80);
            FUN_14035fa80(&local_f8,local_c0);
            FUN_14035fa80(&local_210,local_80);
            local_1a8 = local_c8;
            local_1d8 = CONCAT71(uStack_f7,local_f8);
            local_1b8 = local_d8;
            uStack_1b0 = uStack_d0;
            local_1c8 = local_e8;
            uStack_1c0 = uStack_e0;
            pvStack_1d0 = pvStack_f0;
            local_170 = local_1e0;
            local_1a0 = CONCAT22(uStack_20e,CONCAT11(bStack_20f,local_210));
            uStack_19c = CONCAT22(uStack_20a,uStack_20c);
            local_180 = (undefined4)local_1f0;
            uStack_17c = local_1f0._4_4_;
            uStack_178 = uStack_1e8;
            uStack_174 = uStack_1e4;
            local_190 = (undefined4)local_200;
            uStack_18c = local_200._4_4_;
            uStack_188 = (undefined4)uStack_1f8;
            uStack_184 = uStack_1f8._4_4_;
            uStack_198 = (undefined4)uStack_208;
            uStack_194 = uStack_208._4_4_;
            if (local_f8 == 0xff) {
              return lVar3;
            }
            if (local_210 == 0xff) {
              return 0;
            }
            lVar3 = (ulonglong)local_f8 - 5;
            if ((ulonglong)local_f8 < 6) {
              lVar3 = 0;
            }
            lVar4 = (ulonglong)local_210 - 5;
            if ((ulonglong)local_210 < 6) {
              lVar4 = 0;
            }
            if (lVar3 != lVar4) {
              return 0;
            }
            if ((int)lVar3 == 4) break;
            if (((lVar3 == 0) && (local_210 < 6)) &&
               (cVar1 = FUN_140433095(&local_1d8,&local_1a0), cVar1 == '\0')) {
              return 0;
            }
          }
          if (local_e8 != local_200) {
            return 0;
          }
          iVar2 = memcmp(pvStack_f0,uStack_208,local_e8);
        } while (iVar2 == 0);
        return 0;
      }
    }
    lVar3 = 0;
  }
  return lVar3;
}


