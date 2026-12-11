// FUN_1401dcd82 @ 1401dcd82 size=190

void FUN_1401dcd82(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 local_d0 [152];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_38 = *(undefined4 *)(param_1 + 0x98);
  uStack_34 = *(undefined4 *)(param_1 + 0x9c);
  uStack_30 = *(undefined4 *)(param_1 + 0xa0);
  uStack_2c = *(undefined4 *)(param_1 + 0xa4);
  local_28 = *(undefined4 *)(param_1 + 0xa8);
  uStack_24 = *(undefined4 *)(param_1 + 0xac);
  uStack_20 = *(undefined4 *)(param_1 + 0xb0);
  uStack_1c = *(undefined4 *)(param_1 + 0xb4);
  FUN_140469a10(local_d0,param_1,0x98);
  FUN_14019b27e(&local_38);
  FUN_1401dce40(local_d0);
  plVar1 = *(longlong **)(param_1 + 0xb8);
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


