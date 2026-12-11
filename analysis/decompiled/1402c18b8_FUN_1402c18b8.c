// FUN_1402c18b8 @ 1402c18b8 size=241

longlong * FUN_1402c18b8(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0 [9];
  longlong local_68 [9];
  
  cVar1 = FUN_1403f9019(*(undefined8 *)(param_2 + 0x90),*param_3);
  if (cVar1 == '\0') {
    uVar2 = FUN_1402afba3();
  }
  else {
    FUN_1402c153f(&local_c8,param_2,param_3);
    if (local_c8 == 3) {
      *param_1 = 3;
      return param_1;
    }
    if ((int)local_c8 != -2) {
      if ((int)local_c8 == -3) {
        *param_1 = -3;
        return param_1;
      }
      plVar4 = local_b0;
      plVar5 = local_68;
      for (lVar3 = 9; lVar3 != 0; lVar3 = lVar3 + -1) {
        *plVar5 = *plVar4;
        plVar4 = plVar4 + 1;
        plVar5 = plVar5 + 1;
      }
      *param_1 = local_c8;
      param_1[1] = local_c0;
      param_1[2] = local_b8;
      plVar4 = local_68;
      plVar5 = param_1 + 3;
      for (lVar3 = 9; lVar3 != 0; lVar3 = lVar3 + -1) {
        *plVar5 = *plVar4;
        plVar4 = plVar4 + 1;
        plVar5 = plVar5 + 1;
      }
      return param_1;
    }
    uVar2 = FUN_1402afb19();
  }
  lVar3 = FUN_14003a11a(uVar2);
  *param_1 = -2;
  param_1[1] = lVar3;
  param_1[2] = (longlong)&PTR_FUN_140548ee8;
  return param_1;
}


