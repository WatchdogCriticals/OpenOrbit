// FUN_140363440 @ 140363440 size=126

longlong * FUN_140363440(longlong *param_1)

{
  longlong local_30;
  longlong lStack_28;
  longlong local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  if (*param_1 == -1) {
    local_30 = 0;
    lStack_28 = 1;
    local_20 = 0;
    FUN_1400131a0(&local_30,&PTR_FUN_140559ea8,**(undefined8 **)param_1[3],
                  (*(undefined8 **)param_1[3])[1]);
    param_1[2] = local_20;
    *param_1 = local_30;
    param_1[1] = lStack_28;
  }
  return param_1;
}


