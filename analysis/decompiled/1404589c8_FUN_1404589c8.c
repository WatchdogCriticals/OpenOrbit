// FUN_1404589c8 @ 1404589c8 size=87

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 * FUN_1404589c8(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  *param_1 = &PTR_LAB_1405b6930;
  plVar1 = (longlong *)param_1[7];
  if (plVar1 != (longlong *)0x0) {
    param_1[7] = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  *(undefined4 *)((longlong)param_1 + 0xc) = 0xc0000001;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}


