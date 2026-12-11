// FUN_14007a8e8 @ 14007a8e8 size=208

undefined4 FUN_14007a8e8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 local_110;
  longlong local_108 [11];
  undefined8 local_b0;
  longlong local_90 [11];
  
  plVar1 = (longlong *)*param_1;
  lVar2 = param_1[1];
  uVar3 = *param_2;
  uVar4 = param_2[1];
  uVar5 = 0;
  local_108[3] = 0;
  local_110 = 0;
  local_108[1] = 0;
  FUN_14040337c(local_90,&local_110,uVar4,param_2[2]);
  if (local_90[0] != -1) {
    plVar7 = local_90;
    plVar8 = local_108;
    for (lVar6 = 0xb; lVar6 != 0; lVar6 = lVar6 + -1) {
      *plVar8 = *plVar7;
      plVar7 = plVar7 + 1;
      plVar8 = plVar8 + 1;
    }
    local_110 = 0xffffffffffffffff;
    local_b0 = param_3;
    uVar5 = (**(code **)(lVar2 + 0x28))
                      ((longlong)plVar1 +
                       (*(longlong *)(lVar2 + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,&local_110);
  }
  FUN_1400011d8(uVar3,uVar4,1,1);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(plVar1,lVar2);
  }
  return uVar5;
}


