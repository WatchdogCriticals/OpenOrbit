// FUN_140463668 @ 140463668 size=562

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140463668(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  byte bVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 auStack_138 [56];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0 [32];
  undefined1 local_80 [32];
  byte local_60 [32];
  undefined1 local_40;
  ulonglong local_38;
  
  local_38 = DAT_1405c9740 ^ (ulonglong)auStack_138;
  FUN_140469a10(local_60,param_2,0x20);
  uVar1 = local_60[0] & 0x7f;
  local_40 = 0;
  uVar2 = (ulonglong)(uVar1 >> 6) - 1;
  uVar7 = ~uVar2;
  uVar2 = (ulonglong)uVar1 * -2 + 0xff & uVar7 | uVar2 & (ulonglong)uVar1 * 2;
  uVar2 = (ulonglong)((uint)uVar7 & 1) + ((uVar2 >> 1) + (ulonglong)((uint)uVar2 & 1)) * 2;
  uVar7 = uVar2 >> 1;
  if (uVar7 == 0) {
    FUN_14046a0b0(&local_100,0,0x20);
    FUN_14046a0b0(&local_e0,0,0x20);
    FUN_14046a0b0(&local_c0,0,0x20);
  }
  else {
    lVar3 = uVar7 * 0x40;
    FUN_140469a10(&local_100,&UNK_140590fc0 + lVar3);
    FUN_140469a10(&local_e0,&UNK_140590fe0 + lVar3,0x20);
    FUN_140469a10(&local_c0,&DAT_140590000,0x20);
  }
  if ((uVar2 & 1) != 0) {
    FUN_140452bc0(&local_e0,&local_e0);
  }
  lVar3 = 0x40;
  lVar6 = 0x24;
  uVar2 = 6;
  do {
    bVar4 = (byte)uVar2;
    uVar7 = uVar2 >> 3;
    uVar2 = uVar2 + 7;
    bVar4 = (byte)(CONCAT11(local_60[uVar7 + 1],local_60[uVar7]) >> (bVar4 & 7));
    uVar7 = (ulonglong)(bVar4 >> 7) - 1;
    uVar5 = ~uVar7;
    uVar7 = 0xff - (ulonglong)bVar4 & uVar5 | bVar4 & uVar7;
    uVar7 = (ulonglong)((uint)uVar5 & 1) + ((uVar7 >> 1) + (ulonglong)((uint)uVar7 & 1)) * 2;
    uVar5 = uVar7 >> 1;
    if (uVar5 != 0) {
      FUN_140469a10(local_a0,&UNK_140590fc0 + (lVar3 + uVar5) * 0x40,0x40);
      if ((uVar7 & 1) != 0) {
        FUN_140452bc0(local_80,local_80);
      }
      if (DAT_1405cbcd4 == 0) {
        FUN_140455520(&local_100,&local_100,local_a0);
      }
      else {
        FUN_1404566c0();
      }
    }
    lVar3 = lVar3 + 0x40;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  *param_1 = local_100;
  param_1[1] = uStack_f8;
  param_1[2] = local_f0;
  param_1[3] = uStack_e8;
  param_1[4] = local_e0;
  param_1[5] = uStack_d8;
  param_1[6] = local_d0;
  param_1[7] = uStack_c8;
  param_1[8] = local_c0;
  param_1[9] = uStack_b8;
  param_1[10] = local_b0;
  param_1[0xb] = uStack_a8;
}


