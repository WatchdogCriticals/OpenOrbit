// FUN_1403f0efb @ 1403f0efb size=161

void FUN_1403f0efb(undefined4 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_38 = *(undefined8 *)(param_1 + 8);
  uStack_30 = *(undefined8 *)(param_1 + 10);
  local_28 = *(undefined8 *)(param_1 + 0xc);
  uStack_20 = *(undefined8 *)(param_1 + 0xe);
  local_58 = *param_1;
  uStack_54 = param_1[1];
  uStack_50 = param_1[2];
  uStack_4c = param_1[3];
  local_48 = param_1[4];
  uStack_44 = param_1[5];
  uStack_40 = param_1[6];
  uStack_3c = param_1[7];
  FUN_14019b27e();
  FUN_1403f0f9c(&local_58);
  plVar1 = *(longlong **)(param_1 + 0x10);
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


