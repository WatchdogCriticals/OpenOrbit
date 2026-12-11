// FUN_1403c4430 @ 1403c4430 size=110

void FUN_1403c4430(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_1f;
  undefined2 local_1b;
  undefined1 local_19;
  
  if ((*param_2 == -1) && (param_2[1] != -1)) {
    FUN_1403de402(&local_38,param_2[2],param_2[3]);
    lVar1 = param_2[4];
    *param_1 = local_38;
    param_1[1] = uStack_30;
    param_1[2] = local_28;
    *(char *)(param_1 + 3) = (char)lVar1;
    *(undefined4 *)((longlong)param_1 + 0x19) = local_1f;
    *(undefined2 *)((longlong)param_1 + 0x1d) = local_1b;
    *(undefined1 *)((longlong)param_1 + 0x1f) = local_19;
  }
  else {
    *param_1 = 0xffffffffffffffff;
  }
  return;
}


