// FUN_1403f9444 @ 1403f9444 size=64

void FUN_1403f9444(undefined8 *param_1,longlong *param_2)

{
  longlong *plVar1;
  
  if (*param_2 == 0) {
    if (param_2 != (longlong *)*param_1) {
      return;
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
      return;
    }
    param_1[1] = *param_2;
  }
  else {
    *plVar1 = *param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  return;
}


