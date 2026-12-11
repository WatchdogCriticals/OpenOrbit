// FUN_1404633f4 @ 1404633f4 size=603

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1404633f4(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  byte bVar3;
  ulonglong uVar4;
  undefined *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 auStack_158 [56];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80 [32];
  byte local_60 [32];
  undefined1 local_40;
  ulonglong local_38;
  
  local_38 = DAT_1405c9740 ^ (ulonglong)auStack_158;
  FUN_140469a10(local_60,param_2,0x20);
  uVar1 = local_60[0] & 0x7f;
  local_40 = 0;
  uVar2 = (ulonglong)(uVar1 >> 6) - 1;
  uVar6 = ~uVar2;
  uVar2 = (ulonglong)uVar1 * -2 + 0xff & uVar6 | uVar2 & (ulonglong)uVar1 * 2;
  uVar2 = (ulonglong)((uint)uVar6 & 1) + ((uVar2 >> 1) + (ulonglong)((uint)uVar2 & 1)) * 2;
  uVar6 = uVar2 >> 1;
  if (DAT_1405cbcd0 == 0) {
    FUN_140454500(&local_120,&DAT_140591000,uVar6 & 0xffffffff);
  }
  else {
    FUN_1404547a0();
  }
  FUN_140452bc0(&local_a0,&local_100);
  FUN_140462de0(&local_100,&local_a0,(uint)uVar2 & 1);
  local_e0 = local_120;
  uStack_d8 = uStack_118;
  local_c0 = local_100;
  uStack_b8 = uStack_f8;
  local_d0 = local_110;
  uStack_c8 = uStack_108;
  local_b0 = local_f0;
  uStack_ac = uStack_ec;
  uStack_a8 = uStack_e8;
  uStack_a4 = uStack_e4;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  FUN_140462de0(&local_a0,&DAT_140590000,-uVar6 >> 0x3f);
  uVar2 = 6;
  puVar5 = &DAT_140592000;
  lVar7 = 0x24;
  do {
    bVar3 = (byte)uVar2;
    uVar6 = uVar2 >> 3;
    uVar2 = uVar2 + 7;
    bVar3 = (byte)(CONCAT11(local_60[uVar6 + 1],local_60[uVar6]) >> (bVar3 & 7));
    uVar6 = (ulonglong)(bVar3 >> 7) - 1;
    uVar4 = ~uVar6;
    uVar6 = 0xff - (ulonglong)bVar3 & uVar4 | bVar3 & uVar6;
    uVar6 = (ulonglong)((uint)uVar4 & 1) + ((uVar6 >> 1) + (ulonglong)((uint)uVar6 & 1)) * 2;
    if (DAT_1405cbcd0 == 0) {
      FUN_140454500(&local_120,puVar5,uVar6 >> 1);
    }
    else {
      FUN_1404547a0();
    }
    FUN_140452bc0(local_80,&local_100);
    FUN_140462de0(&local_100,local_80,(uint)uVar6 & 1);
    if (DAT_1405cbcd4 == 0) {
      FUN_140455520(&local_e0,&local_e0,&local_120);
    }
    else {
      FUN_1404566c0();
    }
    puVar5 = puVar5 + 0x1000;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *param_1 = local_e0;
  param_1[1] = uStack_d8;
  param_1[2] = local_d0;
  param_1[3] = uStack_c8;
  param_1[4] = local_c0;
  param_1[5] = uStack_b8;
  param_1[6] = CONCAT44(uStack_ac,local_b0);
  param_1[7] = CONCAT44(uStack_a4,uStack_a8);
  param_1[8] = local_a0;
  param_1[9] = uStack_98;
  param_1[10] = local_90;
  param_1[0xb] = uStack_88;
}


