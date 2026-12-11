// FUN_1402b243c @ 1402b243c size=128

undefined8 * FUN_1402b243c(undefined8 *param_1,longlong param_2)

{
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 local_17;
  undefined2 local_13;
  undefined1 local_11;
  
  if (((*(longlong *)(param_2 + 0x300) == -1) || (*(longlong *)(param_2 + 0x310) != 2)) ||
     (**(short **)(param_2 + 0x308) != 0x3268)) {
    FUN_14003a524(param_1,*(undefined8 *)(param_2 + 0x18));
  }
  else {
    FUN_14003a524(&local_30,*(undefined8 *)(param_2 + 0x18));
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


