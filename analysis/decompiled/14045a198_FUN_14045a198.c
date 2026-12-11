// FUN_14045a198 @ 14045a198 size=1607

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14045a198(ulonglong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 auStack_348 [32];
  undefined *local_328;
  undefined8 local_320;
  ulonglong *local_318;
  longlong local_310;
  longlong local_308;
  longlong local_300;
  ulonglong local_2f8;
  longlong local_2f0;
  ulonglong local_2e8 [6];
  ulonglong local_2b8 [6];
  ulonglong local_288 [6];
  undefined1 local_258 [48];
  undefined1 local_228 [48];
  undefined1 local_1f8 [48];
  undefined1 local_1c8 [48];
  undefined1 local_198 [48];
  undefined1 local_168 [48];
  undefined1 local_138 [48];
  undefined1 local_108 [48];
  undefined1 local_d8 [48];
  undefined1 local_a8 [48];
  undefined1 local_78 [48];
  ulonglong local_48;
  
  local_48 = DAT_1405c9740 ^ (ulonglong)auStack_348;
  local_300 = param_2 + 0x30;
  lVar5 = param_2 + 0x60;
  local_308 = param_3 + 0x30;
  lVar1 = param_3 + 0x60;
  local_318 = param_1;
  local_310 = param_3;
  local_2f0 = lVar5;
  uVar2 = FUN_140462a8c(lVar5,6);
  uVar3 = FUN_140462a8c(lVar1,6);
  local_320 = 6;
  local_328 = &DAT_1405890e8;
  FUN_14044ec40(local_108,lVar1,lVar1,&DAT_140589028);
  local_320 = 6;
  local_328 = &DAT_1405890e8;
  FUN_14044ec40(local_d8,lVar5,lVar5,&DAT_140589028);
  local_320 = 6;
  local_328 = &DAT_1405890e8;
  FUN_14044ec40(local_1f8,local_108,lVar1,&DAT_140589028);
  local_320 = 6;
  local_328 = &DAT_1405890e8;
  FUN_14044ec40(local_258,local_d8,lVar5,&DAT_140589028);
  local_320 = 6;
  local_328 = &DAT_1405890e8;
  FUN_14044ec40(local_1f8,local_1f8,param_2 + 0x30,&DAT_140589028);
  local_320 = 6;
  local_328 = &DAT_1405890e8;
  FUN_14044ec40(local_258,local_258,param_3 + 0x30,&DAT_140589028);
  local_328 = (undefined *)0x6;
  FUN_140462c94(local_138,local_258,local_1f8,&DAT_140589028);
  local_320 = 6;
  local_328 = &DAT_1405890e8;
  FUN_14044ec40(local_168,param_2,local_108,&DAT_140589028);
  local_320 = 6;
  local_328 = &DAT_1405890e8;
  FUN_14044ec40(local_228,param_3,local_d8,&DAT_140589028);
  local_328 = (undefined *)0x6;
  FUN_140462c94(local_1c8,local_228,local_168,&DAT_140589028);
  uVar6 = ~uVar3;
  uVar7 = ~uVar2;
  uVar4 = FUN_140462abc(local_168,local_228,6);
  if ((uVar6 & uVar4 & uVar7) == 0) {
    local_320 = 6;
    local_328 = &DAT_1405890e8;
    FUN_14044ec40(local_78,local_138,local_138,&DAT_140589028);
    local_320 = 6;
    local_328 = &DAT_1405890e8;
    FUN_14044ec40(local_288,local_1c8,param_2 + 0x60,&DAT_140589028);
    local_320 = 6;
    local_328 = &DAT_1405890e8;
    FUN_14044ec40(local_198,local_1c8,local_1c8,&DAT_140589028);
    local_320 = 6;
    local_328 = &DAT_1405890e8;
    FUN_14044ec40(local_288,local_288,lVar1,&DAT_140589028);
    local_320 = 6;
    local_328 = &DAT_1405890e8;
    FUN_14044ec40(local_a8,local_198,local_1c8,&DAT_140589028);
    local_320 = 6;
    local_328 = &DAT_1405890e8;
    FUN_14044ec40(local_228,local_168,local_198,&DAT_140589028);
    FUN_140462bb0(local_198,local_228,&DAT_140589028,6);
    local_328 = (undefined *)0x6;
    FUN_140462c94(local_2b8,local_78,local_198,&DAT_140589028);
    local_328 = (undefined *)0x6;
    FUN_140462c94(local_2b8,local_2b8,local_a8,&DAT_140589028);
    local_328 = (undefined *)0x6;
    FUN_140462c94(local_2e8,local_228,local_2b8,&DAT_140589028);
    local_320 = 6;
    local_328 = &DAT_1405890e8;
    FUN_14044ec40(local_258,local_1f8,local_a8,&DAT_140589028);
    local_320 = 6;
    local_328 = &DAT_1405890e8;
    FUN_14044ec40(local_2e8,local_138,local_2e8,&DAT_140589028);
    local_328 = (undefined *)0x6;
    FUN_140462c94(local_2e8,local_2e8,local_258,&DAT_140589028);
    local_2f8 = 0;
    uVar4 = 0;
    do {
      local_2b8[uVar4] = *(ulonglong *)(local_310 + uVar4 * 8) & uVar2 | uVar7 & local_2b8[uVar4];
      uVar4 = uVar4 + 1;
    } while (uVar4 < 6);
    uVar4 = 0;
    do {
      local_2e8[uVar4] = *(ulonglong *)(local_308 + uVar4 * 8) & uVar2 | uVar7 & local_2e8[uVar4];
      uVar4 = uVar4 + 1;
    } while (uVar4 < 6);
    uVar4 = 0;
    do {
      local_288[uVar4] = *(ulonglong *)(lVar1 + uVar4 * 8) & uVar2 | uVar7 & local_288[uVar4];
      uVar4 = uVar4 + 1;
    } while (uVar4 < 6);
    uVar2 = 0;
    do {
      local_2b8[uVar2] = *(ulonglong *)(param_2 + uVar2 * 8) & uVar3 | uVar6 & local_2b8[uVar2];
      uVar2 = uVar2 + 1;
    } while (uVar2 < 6);
    uVar2 = 0;
    do {
      local_2e8[uVar2] = *(ulonglong *)(local_300 + uVar2 * 8) & uVar3 | uVar6 & local_2e8[uVar2];
      uVar2 = uVar2 + 1;
    } while (uVar2 < 6);
    do {
      local_288[local_2f8] =
           *(ulonglong *)(local_2f0 + local_2f8 * 8) & uVar3 | uVar6 & local_288[local_2f8];
      local_2f8 = local_2f8 + 1;
    } while (local_2f8 < 6);
    *local_318 = local_2b8[0];
    local_318[1] = local_2b8[1];
    local_318[2] = local_2b8[2];
    local_318[3] = local_2b8[3];
    local_318[4] = local_2b8[4];
    local_318[5] = local_2b8[5];
    local_318[6] = local_2e8[0];
    local_318[7] = local_2e8[1];
    local_318[8] = local_2e8[2];
    local_318[9] = local_2e8[3];
    local_318[10] = local_2e8[4];
    local_318[0xb] = local_2e8[5];
    local_318[0xc] = local_288[0];
    local_318[0xd] = local_288[1];
    local_318[0xe] = local_288[2];
    local_318[0xf] = local_288[3];
    local_318[0x10] = local_288[4];
    local_318[0x11] = local_288[5];
  }
  else {
    lVar5 = FUN_140462abc(local_1f8,local_258,6);
    if (lVar5 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
    }
    else {
      FUN_14045a7fc(param_1,param_2);
    }
  }
}


