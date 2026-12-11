// FUN_140462e14 @ 140462e14 size=1325

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140462e14(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 auStack_738 [56];
  undefined1 local_700 [32];
  undefined1 local_6e0 [64];
  undefined1 local_6a0 [32];
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined4 local_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 local_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined1 local_620 [96];
  undefined1 local_5c0 [96];
  undefined1 local_560 [96];
  undefined1 local_500 [96];
  undefined1 local_4a0 [96];
  undefined1 local_440 [96];
  undefined1 local_3e0 [96];
  undefined1 local_380 [96];
  undefined1 local_320 [96];
  undefined1 local_2c0 [96];
  undefined1 local_260 [96];
  undefined1 local_200 [96];
  undefined1 local_1a0 [96];
  undefined1 local_140 [96];
  undefined1 local_e0 [96];
  byte local_80 [31];
  byte local_61;
  undefined1 local_60;
  ulonglong local_58;
  
  local_58 = DAT_1405c9740 ^ (ulonglong)auStack_738;
  FUN_140469a10(local_80,param_2,0x20);
  local_680 = *param_3;
  uStack_678 = param_3[1];
  local_670 = param_3[2];
  uStack_668 = param_3[3];
  local_60 = 0;
  local_660 = *param_4;
  uStack_658 = param_4[1];
  local_650 = param_4[2];
  uStack_648 = param_4[3];
  local_640 = 1;
  uStack_63c = 0;
  uStack_638 = 0;
  uStack_634 = 0xffffffff;
  local_630 = 0xffffffff;
  uStack_62c = 0xffffffff;
  uStack_628 = 0xfffffffe;
  uStack_624 = 0;
  if (DAT_1405cbcd4 == 0) {
    FUN_140454a80(local_620,&local_680);
  }
  else {
    FUN_140455c20();
  }
  if (DAT_1405cbcd4 == 0) {
    FUN_140454da0(local_5c0,local_620,&local_680);
  }
  else {
    FUN_140455f40();
  }
  if (DAT_1405cbcd4 == 0) {
    FUN_140454a80(local_560,local_620);
  }
  else {
    FUN_140455c20();
  }
  if (DAT_1405cbcd4 == 0) {
    FUN_140454a80(local_4a0,local_5c0);
  }
  else {
    FUN_140455c20();
  }
  if (DAT_1405cbcd4 == 0) {
    FUN_140454a80(local_3e0,local_560);
  }
  else {
    FUN_140455c20();
  }
  if (DAT_1405cbcd4 == 0) {
    FUN_140454a80(local_260,local_4a0);
  }
  else {
    FUN_140455c20();
  }
  if (DAT_1405cbcd4 == 0) {
    FUN_140454da0(local_500,local_560,&local_680);
  }
  else {
    FUN_140455f40();
  }
  if (DAT_1405cbcd4 == 0) {
    FUN_140454da0(local_440,local_4a0,&local_680);
  }
  else {
    FUN_140455f40();
  }
  if (DAT_1405cbcd4 == 0) {
    FUN_140454da0(local_380,local_3e0,&local_680);
  }
  else {
    FUN_140455f40();
  }
  if (DAT_1405cbcd4 == 0) {
    FUN_140454da0(local_200,local_260,&local_680);
  }
  else {
    FUN_140455f40();
  }
  if (DAT_1405cbcd4 == 0) {
    FUN_140454a80(local_1a0,local_440);
  }
  else {
    FUN_140455c20();
  }
  if (DAT_1405cbcd4 == 0) {
    FUN_140454a80(local_320,local_500);
  }
  else {
    FUN_140455c20();
  }
  if (DAT_1405cbcd4 == 0) {
    FUN_140454da0(local_140,local_1a0,&local_680);
  }
  else {
    FUN_140455f40();
  }
  if (DAT_1405cbcd4 == 0) {
    FUN_140454da0(local_2c0,local_320,&local_680);
  }
  else {
    FUN_140455f40();
  }
  if (DAT_1405cbcd4 == 0) {
    FUN_140454a80(local_e0,local_3e0);
  }
  else {
    FUN_140455c20();
  }
  uVar4 = 0xff;
  if (DAT_1405cbcd0 == 0) {
    FUN_1404543a0(param_1,&local_680,(local_61 >> 6 & 1) - ((char)local_61 >> 7));
  }
  else {
    FUN_140454640();
  }
  do {
    if (uVar4 != 0xff) {
      uVar2 = uVar4 - 1 >> 3;
      uVar5 = (ulonglong)
              (ushort)(CONCAT11(local_80[uVar2 + 1],local_80[uVar2]) >> ((byte)(uVar4 - 1) & 7)) &
              0x3f;
      uVar2 = (uVar5 >> 5) - 1;
      uVar3 = ~uVar2;
      uVar2 = 0x3f - uVar5 & uVar3 | uVar2 & uVar5;
      uVar2 = (ulonglong)((uint)uVar3 & 1) + ((uVar2 >> 1) + (ulonglong)((uint)uVar2 & 1)) * 2;
      if (DAT_1405cbcd0 == 0) {
        FUN_1404543a0(local_700,&local_680,uVar2 >> 1);
      }
      else {
        FUN_140454640();
      }
      FUN_140452bc0(local_6a0,local_6e0);
      FUN_140462de0(local_6e0,local_6a0,(uint)uVar2 & 1);
      if (DAT_1405cbcd4 == 0) {
        FUN_140454da0(param_1,param_1,local_700);
      }
      else {
        FUN_140455f40();
      }
    }
    uVar4 = uVar4 - 5;
    if (DAT_1405cbcd4 == 0) {
      FUN_140454a80(param_1,param_1);
    }
    else {
      FUN_140455c20();
    }
    if (DAT_1405cbcd4 == 0) {
      FUN_140454a80(param_1,param_1);
    }
    else {
      FUN_140455c20();
    }
    if (DAT_1405cbcd4 == 0) {
      FUN_140454a80(param_1,param_1);
    }
    else {
      FUN_140455c20();
    }
    if (DAT_1405cbcd4 == 0) {
      FUN_140454a80(param_1,param_1);
    }
    else {
      FUN_140455c20();
    }
    if (DAT_1405cbcd4 == 0) {
      FUN_140454a80(param_1,param_1);
    }
    else {
      FUN_140455c20();
    }
  } while (4 < uVar4);
  uVar1 = local_80[0] & 0x1f;
  uVar4 = (ulonglong)(uVar1 >> 4) - 1;
  uVar2 = ~uVar4;
  uVar4 = (ulonglong)uVar1 * -2 + 0x3f & uVar2 | (ulonglong)uVar1 * 2 & uVar4;
  uVar4 = (ulonglong)((uint)uVar2 & 1) + ((uVar4 >> 1) + (ulonglong)((uint)uVar4 & 1)) * 2;
  if (DAT_1405cbcd0 == 0) {
    FUN_1404543a0(local_700,&local_680,uVar4 >> 1);
  }
  else {
    FUN_140454640();
  }
  FUN_140452bc0(local_6a0,local_6e0);
  FUN_140462de0(local_6e0,local_6a0,(uint)uVar4 & 1);
  if (DAT_1405cbcd4 == 0) {
    FUN_140454da0(param_1,param_1,local_700);
  }
  else {
    FUN_140455f40();
  }
}


