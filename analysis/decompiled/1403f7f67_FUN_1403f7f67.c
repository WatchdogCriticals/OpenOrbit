// FUN_1403f7f67 @ 1403f7f67 size=69

longlong * FUN_1403f7f67(undefined8 *param_1,longlong *param_2)

{
  longlong *plVar1;
  
  if (*param_2 == 0) {
    if (param_2 != (longlong *)*param_1) {
      return (longlong *)0x0;
    }
    plVar1 = (longlong *)param_2[1];
    *param_1 = plVar1;
  }
  else {
    plVar1 = (longlong *)param_2[1];
    *(longlong **)(*param_2 + 8) = plVar1;
  }
  if (plVar1 == (longlong *)0x0) {
    if (param_2 != (longlong *)param_1[1]) {
      return (longlong *)0x0;
    }
    param_1[1] = *param_2;
  }
  else {
    *plVar1 = *param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  return param_2;
}


