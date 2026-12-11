// FUN_1402e19e5 @ 1402e19e5 size=385

char * FUN_1402e19e5(char *param_1,longlong param_2,longlong param_3,undefined8 param_4,
                    undefined8 param_5)

{
  undefined8 in_stack_00000048;
  char local_2a8;
  undefined4 local_2a7;
  undefined4 uStack_2a3;
  undefined4 uStack_29f;
  undefined4 uStack_29b;
  undefined8 local_297;
  undefined8 uStack_28f;
  undefined8 local_287;
  undefined7 uStack_27f;
  undefined1 uStack_278;
  undefined7 uStack_277;
  undefined8 uStack_270;
  undefined1 local_268 [18];
  undefined1 local_256;
  longlong local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 local_208 [192];
  longlong local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 local_100 [192];
  
  FUN_140329df2(&local_148,*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10));
  if (local_148 == -2) {
    *(ulonglong *)(param_1 + 0x30) = CONCAT44(uStack_10c,local_110);
    *(ulonglong *)(param_1 + 0x38) = CONCAT44(uStack_104,uStack_108);
    *(ulonglong *)(param_1 + 0x20) = CONCAT44(uStack_11c,local_120);
    *(ulonglong *)(param_1 + 0x28) = CONCAT44(uStack_114,uStack_118);
    *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_12c,local_130);
    *(ulonglong *)(param_1 + 0x18) = CONCAT44(uStack_124,uStack_128);
    *(undefined8 *)param_1 = local_140;
    *(undefined8 *)(param_1 + 8) = uStack_138;
  }
  else {
    FUN_140469a10(local_208,local_100,0xc0);
    local_248 = local_140;
    uStack_240 = uStack_138;
    local_238 = local_130;
    uStack_234 = uStack_12c;
    uStack_230 = uStack_128;
    uStack_22c = uStack_124;
    local_228 = local_120;
    uStack_224 = uStack_11c;
    uStack_220 = uStack_118;
    uStack_21c = uStack_114;
    local_218 = local_110;
    uStack_214 = uStack_10c;
    uStack_210 = uStack_108;
    uStack_20c = uStack_104;
    local_250 = local_148;
    local_256 = 2;
    FUN_140347546(&local_2a8,&local_250,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10)
                  ,param_4,param_5,local_268,in_stack_00000048,*(undefined4 *)(param_2 + 0x18),
                  *(undefined4 *)(param_2 + 0x20));
    if (local_2a8 == -1) {
      *param_1 = -1;
    }
    else {
      *(ulonglong *)(param_1 + 0x30) = CONCAT71(uStack_277,uStack_278);
      *(undefined8 *)(param_1 + 0x38) = uStack_270;
      *(undefined8 *)(param_1 + 0x21) = local_287;
      *(ulonglong *)(param_1 + 0x29) = CONCAT17(uStack_278,uStack_27f);
      *(undefined8 *)(param_1 + 0x11) = local_297;
      *(undefined8 *)(param_1 + 0x19) = uStack_28f;
      *(undefined4 *)(param_1 + 1) = local_2a7;
      *(undefined4 *)(param_1 + 5) = uStack_2a3;
      *(undefined4 *)(param_1 + 9) = uStack_29f;
      *(undefined4 *)(param_1 + 0xd) = uStack_29b;
      *param_1 = local_2a8;
    }
    if (local_148 != -1) {
      FUN_1400011d8(local_148,local_248,1,1);
    }
  }
  return param_1;
}


