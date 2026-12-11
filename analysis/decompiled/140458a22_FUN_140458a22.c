// FUN_140458a22 @ 140458a22 size=123

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_140458a22(longlong *param_1,int *param_2,undefined8 *param_3)

{
  *param_3 = 0;
  if ((param_2[3] == 0x46000000 && (param_2[2] == 0xc0 && (*param_2 == 0 && param_2[1] == 0))) ||
     (param_2[3] == 0x4dc16cee &&
      (param_2[2] == 0x4f12b5b6 && (param_2[1] == 0x4bd2c9d8 && *param_2 == 0x4e8a3389)))) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 8))();
    return 0;
  }
  return 0x80004002;
}


