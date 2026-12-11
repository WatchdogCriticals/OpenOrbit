// FUN_1402bdec0 @ 1402bdec0 size=120

undefined8 * FUN_1402bdec0(undefined8 *param_1,longlong param_2)

{
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 local_17;
  undefined2 local_13;
  undefined1 local_11;
  
  if (((*(longlong *)(param_2 + 0x2f8) == -1) || (*(longlong *)(param_2 + 0x308) != 2)) ||
     (**(short **)(param_2 + 0x300) != 0x3268)) {
    FUN_14003a013(param_1);
  }
  else {
    FUN_14003a013(&local_30);
    *param_1 = local_30;
    param_1[1] = uStack_28;
    param_1[2] = local_20;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)((longlong)param_1 + 0x19) = local_17;
    *(undefined2 *)((longlong)param_1 + 0x1d) = local_13;
    *(undefined1 *)((longlong)param_1 + 0x1f) = local_11;
  }
  return param_1;
}


