// FUN_1403d1992 @ 1403d1992 size=118

void FUN_1403d1992(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_a0;
  undefined8 local_98;
  longlong local_90;
  undefined1 local_88;
  undefined8 local_38 [2];
  undefined8 local_28;
  undefined8 local_18;
  
  local_18 = 0;
  local_38[0] = 0;
  local_28 = 0;
  local_a0 = param_2;
  local_98 = param_3;
  FUN_14040337c(&local_90,local_38,param_2);
  if (local_90 == -1) {
    lVar1 = FUN_140487910(&local_a0,local_88);
    param_1[1] = lVar1;
    *param_1 = -1;
  }
  else {
    plVar2 = &local_90;
    for (lVar1 = 0xb; lVar1 != 0; lVar1 = lVar1 + -1) {
      *param_1 = *plVar2;
      plVar2 = plVar2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


