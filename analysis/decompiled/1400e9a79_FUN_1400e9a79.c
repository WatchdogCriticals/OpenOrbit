// FUN_1400e9a79 @ 1400e9a79 size=233

void FUN_1400e9a79(longlong param_1)

{
  longlong *plVar1;
  longlong *local_2a8;
  longlong local_2a0;
  undefined8 local_298;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 local_258;
  undefined1 local_250 [536];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  FUN_140469a10(local_250,param_1,0x218);
  local_38 = *(undefined4 *)(param_1 + 0x228);
  uStack_34 = *(undefined4 *)(param_1 + 0x22c);
  uStack_30 = *(undefined4 *)(param_1 + 0x230);
  uStack_2c = *(undefined4 *)(param_1 + 0x234);
  local_28 = *(undefined8 *)(param_1 + 0x238);
  plVar1 = *(longlong **)(param_1 + 0x240);
  local_2a8 = plVar1;
  FUN_1400e6ad5(&local_2a0,local_250);
  if (local_2a0 == -1) {
    local_258 = *(undefined8 *)(param_1 + 0x238);
    local_268 = *(undefined4 *)(param_1 + 0x228);
    uStack_264 = *(undefined4 *)(param_1 + 0x22c);
    uStack_260 = *(undefined4 *)(param_1 + 0x230);
    uStack_25c = *(undefined4 *)(param_1 + 0x234);
    FUN_140067c34(plVar1 + 0x15,local_298);
  }
  else {
    FUN_1400827b6(&local_2a0);
  }
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7d8b(&local_2a8);
  }
  FUN_1400cb90f(*(undefined8 *)(param_1 + 0x218),*(undefined8 *)(param_1 + 0x220));
  FUN_1400849c3(local_250);
  FUN_140225895(*(undefined8 *)(param_1 + 0x218),*(undefined8 *)(param_1 + 0x220));
  return;
}


