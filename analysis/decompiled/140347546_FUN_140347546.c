// FUN_140347546 @ 140347546 size=510

void FUN_140347546(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 *param_7,undefined8 param_8,
                  undefined4 param_9,undefined4 param_10)

{
  undefined8 uVar1;
  longlong lVar2;
  int local_d60 [2];
  undefined4 local_d58;
  undefined4 uStack_d54;
  undefined4 uStack_d50;
  undefined4 uStack_d4c;
  undefined8 local_d48;
  undefined8 uStack_d40;
  undefined8 local_d38;
  undefined8 uStack_d30;
  undefined8 local_d28;
  undefined8 local_d20;
  undefined *local_d18;
  undefined8 local_d10;
  undefined4 local_d08;
  undefined4 uStack_d04;
  undefined4 uStack_d00;
  undefined4 uStack_cfc;
  undefined8 local_cf8;
  undefined4 local_cf0;
  undefined4 uStack_ce8;
  undefined8 local_ce0;
  undefined8 local_cd8;
  undefined8 local_cd0;
  undefined8 uStack_cc8;
  undefined **local_cc0;
  undefined8 local_cb8;
  longlong local_cb0;
  undefined4 local_ca8;
  undefined4 uStack_ca4;
  undefined4 uStack_ca0;
  undefined4 uStack_c9c;
  undefined8 local_c98;
  undefined8 uStack_c90;
  undefined8 local_c88;
  undefined8 uStack_c80;
  undefined8 local_c78;
  undefined8 local_680;
  undefined8 local_678;
  ulonglong local_670 [34];
  undefined8 local_560;
  undefined8 local_458;
  undefined8 local_350;
  undefined8 local_248;
  undefined8 local_140;
  undefined8 local_38;
  undefined8 local_30;
  
  local_d20 = 1;
  local_d18 = &DAT_1405729b0;
  lVar2 = 8;
  local_d10 = 8;
  local_cf0 = param_9;
  uStack_ce8 = param_10;
  local_cd0 = param_5;
  uStack_cc8 = param_6;
  local_d08 = *param_7;
  uStack_d04 = param_7[1];
  uStack_d00 = param_7[2];
  uStack_cfc = param_7[3];
  local_cf8 = *(undefined8 *)(param_7 + 4);
  local_cc0 = &PTR_DAT_1405501e0;
  local_cb8 = 8;
  local_670[1] = 0xfffffffffffffffe;
  local_560 = 0xfffffffffffffffe;
  local_458 = 0xfffffffffffffffe;
  local_350 = 0xfffffffffffffffe;
  local_248 = 0xfffffffffffffffe;
  local_140 = 0xfffffffffffffffe;
  local_30 = 0;
  local_ce0 = param_3;
  local_cd8 = param_4;
  local_38 = param_2;
  FUN_140307340(local_d60,&local_d20,local_670 + 1,param_8,0);
  uVar1 = local_30;
  if (local_d60[0] == 2) {
    FUN_140469a10(&local_cb0,local_670 + 1,0x630);
    local_680 = uVar1;
    local_678 = param_2;
    if (local_cb0 != -4) {
      *param_1 = 0xff;
      FUN_14030a737(&local_cb0);
      return;
    }
  }
  else {
    local_c78 = local_d28;
    local_c88 = local_d38;
    uStack_c80 = uStack_d30;
    local_c98 = local_d48;
    uStack_c90 = uStack_d40;
    local_ca8 = local_d58;
    uStack_ca4 = uStack_d54;
    uStack_ca0 = uStack_d50;
    uStack_c9c = uStack_d4c;
    local_cb0 = -4;
    do {
      if (*(ulonglong *)((longlong)local_670 + lVar2) < 0xfffffffffffffffe) {
        FUN_1400011d8(*(ulonglong *)((longlong)local_670 + lVar2),
                      *(undefined8 *)((longlong)local_670 + lVar2 + 8),1,1);
      }
      lVar2 = lVar2 + 0x108;
    } while (lVar2 != 0x638);
  }
  FUN_140328ec6(param_1,&local_ca8);
  return;
}


