// FUN_140056701 @ 140056701 size=256

void FUN_140056701(undefined4 *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 local_110;
  undefined4 local_10c [21];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 local_2c;
  
  local_110 = param_1[0xe];
  uStack_68 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x12) >> 0x20);
  uStack_64 = *(undefined8 *)(param_1 + 0x14);
  local_78 = *(undefined8 *)(param_1 + 0xf);
  uStack_70 = (undefined4)*(undefined8 *)(param_1 + 0x11);
  uStack_6c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11) >> 0x20);
  local_5c = *param_1;
  uStack_58 = param_1[1];
  uStack_54 = param_1[2];
  uStack_50 = param_1[3];
  local_4c = param_1[4];
  uStack_48 = param_1[5];
  uStack_44 = param_1[6];
  uStack_40 = param_1[7];
  local_3c = param_1[8];
  uStack_38 = param_1[9];
  uStack_34 = param_1[10];
  uStack_30 = param_1[0xb];
  local_2c = *(undefined8 *)(param_1 + 0xc);
  puVar4 = &local_78;
  puVar5 = local_10c;
  for (lVar3 = 0x15; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar5 = *(undefined4 *)puVar4;
    puVar4 = (undefined8 *)((longlong)puVar4 + 4);
    puVar5 = puVar5 + 1;
  }
  FUN_14019b27e(&local_110);
  local_88 = *(undefined8 *)(param_1 + 0xc);
  local_b8 = *param_1;
  uStack_b4 = param_1[1];
  uStack_b0 = param_1[2];
  uStack_ac = param_1[3];
  local_a8 = param_1[4];
  uStack_a4 = param_1[5];
  uStack_a0 = param_1[6];
  uStack_9c = param_1[7];
  local_98 = param_1[8];
  uStack_94 = param_1[9];
  uStack_90 = param_1[10];
  uStack_8c = param_1[0xb];
  uVar2 = FUN_140056801();
  plVar1 = *(longlong **)(param_1 + 0x16);
  if ((plVar1[3] != 0) && (lVar3 = plVar1[4], lVar3 != 0)) {
    puVar4 = (undefined8 *)plVar1[5];
    if ((code *)*puVar4 != (code *)0x0) {
      (*(code *)*puVar4)(lVar3);
    }
    if (puVar4[1] != 0) {
      FUN_140006e1f(lVar3,puVar4[2]);
    }
  }
  plVar1[3] = 1;
  plVar1[4] = 0;
  *(undefined4 *)(plVar1 + 5) = uVar2;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14005651f(plVar1);
    return;
  }
  return;
}


