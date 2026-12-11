// FUN_140067a32 @ 140067a32 size=53

bool FUN_140067a32(undefined8 param_1,longlong *param_2)

{
  longlong *local_10;
  
  if (param_2 != (longlong *)0x0) {
    local_10 = param_2;
    FUN_14005a4b8(param_1,param_2);
    *param_2 = *param_2 + -1;
    if (*param_2 == 0) {
      FUN_1400592d3(&local_10);
    }
  }
  return param_2 != (longlong *)0x0;
}


