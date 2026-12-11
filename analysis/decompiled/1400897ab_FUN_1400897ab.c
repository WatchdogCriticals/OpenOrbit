// FUN_1400897ab @ 1400897ab size=181

void FUN_1400897ab(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 local_3b8 [896];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_38 = *(undefined4 *)(param_1 + 0x380);
  uStack_34 = *(undefined4 *)(param_1 + 900);
  uStack_30 = *(undefined4 *)(param_1 + 0x388);
  uStack_2c = *(undefined4 *)(param_1 + 0x38c);
  local_28 = *(undefined4 *)(param_1 + 0x390);
  uStack_24 = *(undefined4 *)(param_1 + 0x394);
  uStack_20 = *(undefined4 *)(param_1 + 0x398);
  uStack_1c = *(undefined4 *)(param_1 + 0x39c);
  FUN_140469a10(local_3b8,param_1,0x380);
  FUN_14019b27e(&local_38);
  FUN_140089860(local_3b8);
  plVar1 = *(longlong **)(param_1 + 0x3a0);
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
  }
  return;
}


