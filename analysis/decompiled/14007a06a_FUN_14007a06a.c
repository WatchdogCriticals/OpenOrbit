// FUN_14007a06a @ 14007a06a size=103

void FUN_14007a06a(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 local_a8 [14];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  uVar1 = *param_1;
  lVar2 = param_1[1];
  puVar4 = param_2;
  puVar5 = local_a8;
  for (lVar3 = 0xe; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  local_28 = param_2[0x10];
  local_38 = *(undefined4 *)(param_2 + 0xe);
  uStack_34 = *(undefined4 *)((longlong)param_2 + 0x74);
  uStack_30 = *(undefined4 *)(param_2 + 0xf);
  uStack_2c = *(undefined4 *)((longlong)param_2 + 0x7c);
  (**(code **)(lVar2 + 0x18))(uVar1,local_a8);
  if (*(longlong *)(lVar2 + 8) != 0) {
    FUN_140006e1f(uVar1,*(undefined8 *)(lVar2 + 0x10));
  }
  return;
}


