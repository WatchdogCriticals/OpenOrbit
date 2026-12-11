// FUN_14045aa7c @ 14045aa7c size=674

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14045aa7c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined1 auStack_9b8 [56];
  undefined8 local_980;
  undefined8 uStack_978;
  undefined8 local_970;
  undefined8 uStack_968;
  undefined8 local_960;
  undefined8 uStack_958;
  undefined8 local_950;
  undefined8 uStack_948;
  undefined8 local_940;
  undefined8 uStack_938;
  undefined8 local_930;
  undefined8 uStack_928;
  undefined8 local_920;
  undefined8 uStack_918;
  undefined4 local_910;
  undefined4 uStack_90c;
  undefined4 uStack_908;
  undefined4 uStack_904;
  undefined4 local_900;
  undefined4 uStack_8fc;
  undefined4 uStack_8f8;
  undefined4 uStack_8f4;
  undefined1 local_8f0 [144];
  undefined1 local_860 [144];
  undefined1 local_7d0 [144];
  undefined1 local_740 [144];
  undefined1 local_6b0 [144];
  undefined1 local_620 [144];
  undefined1 local_590 [144];
  undefined1 local_500 [144];
  undefined1 local_470 [144];
  undefined1 local_3e0 [144];
  undefined1 local_350 [144];
  undefined1 local_2c0 [144];
  undefined1 local_230 [144];
  undefined1 local_1a0 [144];
  undefined1 local_110 [144];
  byte local_80 [47];
  byte local_51;
  ulonglong local_48;
  
  local_48 = DAT_1405c9740 ^ (ulonglong)auStack_9b8;
  FUN_140463aa8(local_80,0x31,param_2);
  local_980 = *param_3;
  uStack_978 = param_3[1];
  local_970 = param_3[2];
  uStack_968 = param_3[3];
  local_960 = param_3[4];
  uStack_958 = param_3[5];
  local_950 = *param_4;
  uStack_948 = param_4[1];
  local_940 = param_4[2];
  uStack_938 = param_4[3];
  local_930 = param_4[4];
  uStack_928 = param_4[5];
  local_920 = 0xffffffff00000001;
  uStack_918 = 0xffffffff;
  local_910 = 1;
  uStack_90c = 0;
  uStack_908 = 0;
  uStack_904 = 0;
  local_900 = 0;
  uStack_8fc = 0;
  uStack_8f8 = 0;
  uStack_8f4 = 0;
  FUN_14045a7fc(local_8f0,&local_980);
  FUN_14045a198(local_860,local_8f0,&local_980);
  FUN_14045a7fc(local_7d0,local_8f0);
  FUN_14045a7fc(local_6b0,local_860);
  FUN_14045a7fc(local_590,local_7d0);
  FUN_14045a7fc(local_350,local_6b0);
  FUN_14045a198(local_740,local_7d0,&local_980);
  FUN_14045a198(local_620,local_6b0,&local_980);
  FUN_14045a198(local_500,local_590,&local_980);
  FUN_14045a198(local_2c0,local_350,&local_980);
  FUN_14045a7fc(local_230,local_620);
  FUN_14045a7fc(local_470,local_740);
  FUN_14045a198(local_1a0,local_230,&local_980);
  FUN_14045a198(local_3e0,local_470,&local_980);
  FUN_14045a7fc(local_110,local_590);
  uVar2 = 0x17c;
  FUN_14045ad34(param_1,&local_980,(local_51 >> 4) + (local_51 >> 3 & 1));
  do {
    if (uVar2 != 0x17c) {
      uVar1 = uVar2 - 1 >> 3;
      FUN_140459fc0(param_1,CONCAT11(local_80[uVar1 + 1],local_80[uVar1]) >> ((byte)(uVar2 - 1) & 7)
                            & 0x3f,&local_980);
    }
    uVar2 = uVar2 - 5;
    FUN_14045a7fc(param_1,param_1);
    FUN_14045a7fc(param_1,param_1);
    FUN_14045a7fc(param_1,param_1);
    FUN_14045a7fc(param_1,param_1);
    FUN_14045a7fc(param_1,param_1);
  } while (4 < uVar2);
  FUN_140459fc0(param_1,(local_80[0] & 0x1f) * '\x02',&local_980);
}


