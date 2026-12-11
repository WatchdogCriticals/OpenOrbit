// FUN_1401e2a1d @ 1401e2a1d size=190

void FUN_1401e2a1d(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 local_d8 [160];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_38 = *(undefined4 *)(param_1 + 0xa0);
  uStack_34 = *(undefined4 *)(param_1 + 0xa4);
  uStack_30 = *(undefined4 *)(param_1 + 0xa8);
  uStack_2c = *(undefined4 *)(param_1 + 0xac);
  local_28 = *(undefined4 *)(param_1 + 0xb0);
  uStack_24 = *(undefined4 *)(param_1 + 0xb4);
  uStack_20 = *(undefined4 *)(param_1 + 0xb8);
  uStack_1c = *(undefined4 *)(param_1 + 0xbc);
  FUN_140469a10(local_d8,param_1,0xa0);
  FUN_14019b27e(&local_38);
  FUN_1401e2adb(local_d8);
  plVar1 = *(longlong **)(param_1 + 0xc0);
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


