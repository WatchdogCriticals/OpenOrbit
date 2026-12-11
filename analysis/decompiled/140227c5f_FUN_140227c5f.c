// FUN_140227c5f @ 140227c5f size=166

void FUN_140227c5f(longlong param_1)

{
  undefined8 local_1b8 [26];
  undefined1 local_e8 [152];
  undefined1 local_50 [24];
  undefined2 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  local_1b8[0] = 0xffffffffffffffff;
  FUN_140060e39(local_50);
  FUN_140469a10(local_e8,param_1,0x98);
  local_38 = 0;
  local_30 = 0;
  local_28 = 8;
  local_20 = 0;
  FUN_140227d05(local_1b8,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),local_e8);
  if ((int)local_1b8[0] != -1) {
    FUN_1402215ef(local_1b8);
  }
  FUN_14022868f(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  return;
}


