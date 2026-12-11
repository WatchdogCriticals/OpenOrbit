// FUN_140228d12 @ 140228d12 size=180

void FUN_140228d12(longlong param_1)

{
  int local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined1 local_e8 [152];
  undefined1 local_50 [24];
  undefined2 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  local_1a8 = *(undefined8 *)(param_1 + 0xb8);
  local_1b8 = *(int *)(param_1 + 0xa8);
  uStack_1b4 = *(undefined4 *)(param_1 + 0xac);
  uStack_1b0 = *(undefined4 *)(param_1 + 0xb0);
  uStack_1ac = *(undefined4 *)(param_1 + 0xb4);
  FUN_140060e39(local_50);
  FUN_140469a10(local_e8,param_1,0x98);
  local_38 = 0;
  local_30 = 0;
  local_28 = 8;
  local_20 = 0;
  FUN_140227d05(&local_1b8,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),local_e8)
  ;
  if (local_1b8 != -1) {
    FUN_1402215ef(&local_1b8);
  }
  FUN_14022868f(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  return;
}


