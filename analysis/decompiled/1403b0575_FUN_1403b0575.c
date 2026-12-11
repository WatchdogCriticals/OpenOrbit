// FUN_1403b0575 @ 1403b0575 size=88

void FUN_1403b0575(undefined8 *param_1)

{
  longlong *plVar1;
  char local_c0 [8];
  undefined1 local_b8 [168];
  
  plVar1 = (longlong *)*param_1;
  FUN_1403b0613(local_c0);
  if (local_c0[0] == -1) {
    FUN_1403b0785(local_b8);
  }
  else {
    FUN_1403aee38(plVar1 + 2,local_c0);
  }
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_1403abe5a(plVar1);
    return;
  }
  return;
}


