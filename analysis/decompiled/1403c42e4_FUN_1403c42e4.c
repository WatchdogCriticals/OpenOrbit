// FUN_1403c42e4 @ 1403c42e4 size=156

void FUN_1403c42e4(undefined8 *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong lStack_48;
  longlong local_40;
  longlong lStack_38;
  
  puVar1 = (undefined8 *)*param_2;
  if (puVar1 != (undefined8 *)param_2[1]) {
    plVar2 = (longlong *)param_2[2];
    *param_2 = (longlong)(puVar1 + 2);
    FUN_1403c3fab(&local_68,*puVar1,puVar1[1]);
    if (local_68 == -1) {
      param_1[1] = local_60;
      param_1[2] = local_58;
      uVar3 = 1;
      goto LAB_1403c436f;
    }
    if (*plVar2 != -1) {
      FUN_1403c3a73(plVar2);
    }
    *plVar2 = local_68;
    plVar2[1] = local_60;
    plVar2[2] = local_58;
    plVar2[3] = local_50;
    plVar2[4] = lStack_48;
    plVar2[5] = local_40;
    plVar2[6] = lStack_38;
  }
  uVar3 = 0;
LAB_1403c436f:
  *param_1 = uVar3;
  return;
}


