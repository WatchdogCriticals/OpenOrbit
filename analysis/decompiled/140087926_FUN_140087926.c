// FUN_140087926 @ 140087926 size=426

void FUN_140087926(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined1 local_520 [520];
  undefined8 local_318;
  undefined1 local_2e8 [24];
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b0 [12];
  undefined8 local_250;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_1f0;
  undefined8 local_1d0;
  undefined8 local_1b8;
  undefined8 local_160;
  undefined4 local_140;
  undefined4 local_110;
  undefined8 local_f8;
  undefined2 local_f0;
  undefined1 local_ee;
  undefined4 local_ed;
  undefined2 local_e9;
  undefined1 local_e7;
  undefined2 local_d6;
  undefined4 local_d0;
  undefined2 local_cc;
  undefined1 local_c8 [24];
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  
  lVar2 = FUN_140361f10(0,param_4);
  if (lVar2 == 0) {
    FUN_14046a627(1,param_4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar2,param_3,param_4);
  FUN_140004610(local_2e8,lVar2,param_4);
  FUN_1403e1dd1(local_520);
  local_2c8 = 0;
  uStack_2c0 = 0;
  local_318 = 2;
  local_2d0 = param_2;
  FUN_140004610(local_c8,lVar2,param_4);
  puVar4 = local_2b0;
  for (lVar3 = 0xc; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar4 = *param_5;
    param_5 = param_5 + 1;
    puVar4 = puVar4 + 1;
  }
  local_208 = 0xffffffffffffffff;
  local_220 = 0;
  local_218 = 8;
  local_210 = 0;
  local_1f0 = 0xffffffffffffffff;
  local_f0 = 1;
  local_ee = 0;
  local_1d0 = 0xffffffffffffffff;
  local_250 = 2;
  local_ed = 0x10000;
  local_140 = 2;
  local_1b8 = 0xffffffffffffffff;
  local_e9 = 0;
  local_160 = 0xffffffffffffffff;
  local_e7 = 0;
  local_d6 = 0;
  local_cc = 0xff02;
  local_110 = 2;
  local_d0 = 0x1000100;
  local_f8 = 0;
  local_b0 = 0;
  local_a0 = 0;
  local_90 = 0;
  local_80 = 0;
  local_70 = 0;
  local_60 = 0;
  local_50 = 0;
  FUN_140469a10(param_1,local_520,0x270);
  FUN_140469a10(param_1 + 0x270,local_2b0,0x270);
  FUN_1400011d8(param_4,lVar2,1,1);
  return;
}


