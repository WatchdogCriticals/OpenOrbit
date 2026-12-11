// FUN_14026aa94 @ 14026aa94 size=97

void FUN_14026aa94(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong local_b8 [7];
  undefined8 local_80;
  undefined8 local_78 [12];
  
  plVar1 = (longlong *)*param_1;
  puVar3 = local_78;
  for (lVar2 = 0xc; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  local_80 = param_2;
  FUN_14026ab21(local_b8,plVar1,local_78);
  if (local_b8[0] != -1) {
    FUN_1400827b6(local_b8);
  }
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b834f(plVar1);
  }
  return;
}


