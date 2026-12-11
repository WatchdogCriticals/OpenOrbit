// FUN_1403456a8 @ 1403456a8 size=471

void FUN_1403456a8(undefined8 param_1,char param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 local_1f8;
  undefined1 local_1f0 [144];
  undefined8 local_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined1 local_d8 [160];
  undefined2 local_38;
  
  local_238 = 0;
  uStack_230 = 1;
  local_228 = 0;
  lVar3 = param_5;
  if (param_2 == '\0') {
    if (param_5 == 0) {
      lVar2 = 1;
      lVar3 = 0;
    }
    else {
      lVar2 = FUN_140361f10(0,param_5);
      if (lVar2 == 0) goto LAB_140345870;
      FUN_140469a10(lVar2,param_4,param_5);
    }
    local_208 = CONCAT22(local_208._2_2_,(ushort)param_5 << 8 | (ushort)param_5 >> 8);
    FUN_140348900(&local_238,&local_208);
    FUN_140348900(&local_238,lVar2,param_5 + lVar2);
  }
  else {
    if (param_5 == 0) {
      lVar2 = 1;
      lVar3 = 0;
    }
    else {
      lVar2 = FUN_140361f10(0,param_5);
      if (lVar2 == 0) {
LAB_140345870:
        FUN_14046a627(1,param_5);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_140469a10(lVar2,param_4,param_5);
    }
    FUN_14032265b(lVar2,param_5,&local_238);
  }
  FUN_1400011d8(lVar3,lVar2,1,1);
  local_148 = local_228;
  local_158 = (undefined4)local_238;
  uStack_154 = local_238._4_4_;
  uStack_150 = (undefined4)uStack_230;
  uStack_14c = uStack_230._4_4_;
  local_160 = 0x800000000000000d;
  local_220 = 0;
  uStack_218 = 1;
  local_210 = 0;
  FUN_14031f264(&local_160,&local_220,0x8000000000000000);
  local_1f8 = local_210;
  local_208 = (undefined4)local_220;
  uStack_204 = local_220._4_4_;
  uStack_200 = (undefined4)uStack_218;
  uStack_1fc = uStack_218._4_4_;
  FUN_140469a10(local_1f0,&local_160,0x88);
  local_38 = 4;
  FUN_140469a10(local_d8,&local_208,0xa0);
  FUN_14032d23d(param_1,local_d8);
  FUN_1403007d8(param_3,local_d8,0);
  return;
}


