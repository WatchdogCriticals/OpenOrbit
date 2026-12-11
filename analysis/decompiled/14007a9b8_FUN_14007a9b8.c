// FUN_14007a9b8 @ 14007a9b8 size=192

undefined4 FUN_14007a9b8(longlong *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 local_108;
  longlong local_100 [11];
  undefined8 local_a8;
  longlong local_88 [11];
  
  uVar1 = param_2[1];
  uVar2 = 0;
  local_100[3] = 0;
  local_108 = 0;
  local_100[1] = 0;
  FUN_14040337c(local_88,&local_108,uVar1,param_2[2]);
  if (local_88[0] != -1) {
    plVar4 = local_88;
    plVar5 = local_100;
    for (lVar3 = 0xb; lVar3 != 0; lVar3 = lVar3 + -1) {
      *plVar5 = *plVar4;
      plVar4 = plVar4 + 1;
      plVar5 = plVar5 + 1;
    }
    local_108 = 0xffffffffffffffff;
    local_a8 = param_3;
    uVar2 = (**(code **)(param_1[1] + 0x28))
                      (*param_1 + (*(longlong *)(param_1[1] + 0x10) - 1U & 0xfffffffffffffff0) +
                       0x10,&local_108);
  }
  FUN_1400011d8(*param_2,uVar1,1,1);
  return uVar2;
}


