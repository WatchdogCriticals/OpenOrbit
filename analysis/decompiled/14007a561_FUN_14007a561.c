// FUN_14007a561 @ 14007a561 size=196

void FUN_14007a561(undefined8 *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong local_f0 [11];
  longlong local_98 [4];
  undefined8 local_78;
  undefined1 local_40;
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  uVar3 = *param_3;
  uVar4 = param_3[1];
  local_78 = 0;
  local_98[0] = 0;
  local_98[2] = 0;
  FUN_14040337c(local_f0,local_98,uVar4,param_3[2]);
  if (local_f0[0] != -1) {
    plVar6 = local_f0;
    plVar7 = local_98;
    for (lVar5 = 0xb; lVar5 != 0; lVar5 = lVar5 + -1) {
      *plVar7 = *plVar6;
      plVar6 = plVar6 + 1;
      plVar7 = plVar7 + 1;
    }
    local_40 = (undefined1)param_2;
    (*(code *)puVar2[5])(uVar1,local_98,param_2);
  }
  FUN_1400011d8(uVar3,uVar4,1,1);
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  return;
}


