// FUN_14018c98f @ 14018c98f size=87

void FUN_14018c98f(undefined1 *param_1,longlong param_2)

{
  undefined8 uVar1;
  char local_28;
  undefined4 local_27;
  undefined4 uStack_23;
  undefined4 uStack_1f;
  undefined3 uStack_1b;
  undefined1 uStack_18;
  undefined3 uStack_17;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_28 = *(char *)(param_2 + 0x48);
  *(undefined1 *)(param_2 + 0x48) = 0xff;
  if (local_28 == -1) {
    uVar1 = FUN_14047d27a(&DAT_140566f08,0x10);
    *(undefined8 *)(param_1 + 8) = uVar1;
    *param_1 = 1;
  }
  else {
    local_27 = *(undefined4 *)(param_2 + 0x49);
    uStack_23 = *(undefined4 *)(param_2 + 0x4d);
    uStack_1f = *(undefined4 *)(param_2 + 0x51);
    uStack_14 = *(undefined4 *)(param_2 + 0x5c);
    uStack_10 = *(undefined4 *)(param_2 + 0x60);
    uStack_c = *(undefined4 *)(param_2 + 100);
    uStack_1b = (undefined3)*(undefined4 *)(param_2 + 0x55);
    uStack_18 = (undefined1)*(undefined4 *)(param_2 + 0x58);
    uStack_17 = (undefined3)((uint)*(undefined4 *)(param_2 + 0x58) >> 8);
    FUN_14018ca7f(param_1,&local_28);
  }
  return;
}


