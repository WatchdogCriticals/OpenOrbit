// FUN_14007a625 @ 14007a625 size=149

void FUN_14007a625(undefined8 *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong local_e8 [11];
  longlong local_90 [4];
  undefined8 local_70;
  undefined1 local_38;
  
  uVar1 = param_3[1];
  local_70 = 0;
  local_90[0] = 0;
  local_90[2] = 0;
  FUN_14040337c(local_e8,local_90,uVar1,param_3[2]);
  if (local_e8[0] != -1) {
    plVar3 = local_e8;
    plVar4 = local_90;
    for (lVar2 = 0xb; lVar2 != 0; lVar2 = lVar2 + -1) {
      *plVar4 = *plVar3;
      plVar3 = plVar3 + 1;
      plVar4 = plVar4 + 1;
    }
    local_38 = (undefined1)param_2;
    (**(code **)(param_1[1] + 0x28))(*param_1,local_90,param_2);
  }
  FUN_1400011d8(*param_3,uVar1,1,1);
  return;
}


