// FUN_1402c0e64 @ 1402c0e64 size=103

undefined8 * FUN_1402c0e64(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char local_28 [8];
  longlong local_20;
  undefined8 local_18;
  
  (**(code **)(param_2[1] + 0x18))(local_28,*param_2);
  if (local_28[0] == '\0') {
    if ((local_20 != 0) && (lVar1 = FUN_1402c1058(), lVar1 != 0)) {
      param_1[1] = lVar1;
      param_1[2] = local_18;
      *param_1 = 0;
      return param_1;
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = 1;
  }
  return param_1;
}


