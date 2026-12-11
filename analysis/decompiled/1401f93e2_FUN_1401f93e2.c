// FUN_1401f93e2 @ 1401f93e2 size=161

void FUN_1401f93e2(undefined4 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  local_40 = *(undefined8 *)(param_1 + 6);
  uStack_38 = *(undefined8 *)(param_1 + 8);
  local_30 = param_1[10];
  uStack_2c = param_1[0xb];
  uStack_28 = param_1[0xc];
  uStack_24 = param_1[0xd];
  local_58 = *param_1;
  uStack_54 = param_1[1];
  uStack_50 = param_1[2];
  uStack_4c = param_1[3];
  local_48 = *(undefined8 *)(param_1 + 4);
  FUN_14019b27e();
  FUN_1401f9483(&local_58);
  plVar1 = *(longlong **)(param_1 + 0xe);
  if ((plVar1[3] != 0) && (lVar2 = plVar1[4], lVar2 != 0)) {
    puVar3 = (undefined8 *)plVar1[5];
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)(lVar2);
    }
    if (puVar3[1] != 0) {
      FUN_140006e1f(lVar2,puVar3[2]);
    }
  }
  plVar1[3] = 1;
  plVar1[4] = 0;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70(plVar1);
    return;
  }
  return;
}


