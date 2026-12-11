// FUN_1400057d7 @ 1400057d7 size=88

longlong FUN_1400057d7(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*param_1 == 0) {
    lVar2 = param_1[1];
    if (lVar2 != 0) {
      lVar3 = (**(code **)(param_1[2] + 0x30))(lVar2);
      param_1[1] = lVar3;
      param_1[2] = param_2;
      return lVar2;
    }
  }
  else {
    plVar1 = (longlong *)param_1[1];
    if (plVar1 != (longlong *)param_1[3]) {
      param_1[1] = (longlong)(plVar1 + 2);
      return *plVar1;
    }
  }
  return 0;
}


