// FUN_14007b010 @ 14007b010 size=217

ulonglong FUN_14007b010(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong local_e8 [11];
  longlong local_90 [4];
  undefined8 local_70;
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  uVar3 = *param_2;
  uVar4 = param_2[1];
  local_70 = 0;
  local_90[0] = 0;
  local_90[2] = 0;
  FUN_14040337c(local_e8,local_90,uVar4,param_2[2]);
  if (local_e8[0] == -1) {
    uVar8 = CONCAT71((int7)((ulonglong)local_e8 >> 8),1);
  }
  else {
    plVar7 = local_e8;
    plVar9 = local_90;
    for (lVar6 = 0xb; lVar6 != 0; lVar6 = lVar6 + -1) {
      *plVar9 = *plVar7;
      plVar7 = plVar7 + 1;
      plVar9 = plVar9 + 1;
    }
    uVar5 = (*(code *)puVar2[5])(uVar1,local_90);
    uVar8 = (ulonglong)uVar5;
    FUN_1400011d8(local_90[0],local_90[1],1,1);
  }
  FUN_1400011d8(uVar3,uVar4,1,1);
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  return uVar8 & 0xffffffff;
}


