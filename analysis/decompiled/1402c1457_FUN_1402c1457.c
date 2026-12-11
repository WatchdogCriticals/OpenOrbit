// FUN_1402c1457 @ 1402c1457 size=120

longlong * FUN_1402c1457(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong local_78 [12];
  
  (**(code **)(param_2[1] + 0x18))(local_78,*param_2);
  if (local_78[0] == -3) {
    *param_1 = -3;
  }
  else if ((int)local_78[0] == -2) {
    *param_1 = -2;
    param_1[1] = local_78[1];
    param_1[2] = local_78[2];
  }
  else if ((int)local_78[0] == 3) {
    *param_1 = 3;
  }
  else {
    plVar2 = local_78;
    plVar3 = param_1;
    for (lVar1 = 0xc; lVar1 != 0; lVar1 = lVar1 + -1) {
      *plVar3 = *plVar2;
      plVar2 = plVar2 + 1;
      plVar3 = plVar3 + 1;
    }
  }
  return param_1;
}


