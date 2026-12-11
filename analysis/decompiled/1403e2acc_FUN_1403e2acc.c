// FUN_1403e2acc @ 1403e2acc size=75

undefined8 FUN_1403e2acc(longlong param_1)

{
  undefined8 uVar1;
  char local_20;
  undefined4 local_1f;
  undefined4 uStack_1b;
  undefined4 uStack_17;
  undefined3 uStack_13;
  undefined1 uStack_10;
  undefined3 uStack_f;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_20 = *(char *)(param_1 + 0x48);
  *(undefined1 *)(param_1 + 0x48) = 0xff;
  if (local_20 == -1) {
    uVar1 = FUN_14047d27a(&DAT_140566f08,0x10);
    return uVar1;
  }
  local_1f = *(undefined4 *)(param_1 + 0x49);
  uStack_1b = *(undefined4 *)(param_1 + 0x4d);
  uStack_17 = *(undefined4 *)(param_1 + 0x51);
  uStack_c = *(undefined4 *)(param_1 + 0x5c);
  uStack_8 = *(undefined4 *)(param_1 + 0x60);
  uStack_4 = *(undefined4 *)(param_1 + 100);
  uStack_13 = (undefined3)*(undefined4 *)(param_1 + 0x55);
  uStack_10 = (undefined1)*(undefined4 *)(param_1 + 0x58);
  uStack_f = (undefined3)((uint)*(undefined4 *)(param_1 + 0x58) >> 8);
  FUN_1403d16d4(&local_20);
  return 0;
}


