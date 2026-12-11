// FUN_14027dbec @ 14027dbec size=119

undefined8 * FUN_14027dbec(undefined8 *param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_1f;
  undefined2 local_1b;
  undefined1 local_19;
  
  if (*(longlong *)(param_2 + 0x98) == -1) {
    *param_1 = 0xffffffffffffffff;
  }
  else {
    FUN_140004610(&local_38,*(undefined8 *)(param_2 + 0xa0),*(undefined8 *)(param_2 + 0xa8));
    uVar1 = *(undefined1 *)(param_2 + 0xb0);
    *param_1 = local_38;
    param_1[1] = uStack_30;
    param_1[2] = local_28;
    *(undefined1 *)(param_1 + 3) = uVar1;
    *(undefined4 *)((longlong)param_1 + 0x19) = local_1f;
    *(undefined2 *)((longlong)param_1 + 0x1d) = local_1b;
    *(undefined1 *)((longlong)param_1 + 0x1f) = local_19;
  }
  return param_1;
}


