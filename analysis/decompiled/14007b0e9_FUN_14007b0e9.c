// FUN_14007b0e9 @ 14007b0e9 size=185

ulonglong FUN_14007b0e9(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong local_e0 [11];
  longlong local_88 [4];
  undefined8 local_68;
  
  uVar1 = param_2[1];
  local_68 = 0;
  local_88[0] = 0;
  local_88[2] = 0;
  FUN_14040337c(local_e0,local_88,uVar1,param_2[2]);
  if (local_e0[0] == -1) {
    uVar5 = CONCAT71((int7)((ulonglong)local_e0 >> 8),1);
  }
  else {
    plVar4 = local_e0;
    plVar6 = local_88;
    for (lVar3 = 0xb; lVar3 != 0; lVar3 = lVar3 + -1) {
      *plVar6 = *plVar4;
      plVar4 = plVar4 + 1;
      plVar6 = plVar6 + 1;
    }
    uVar2 = (**(code **)(param_1[1] + 0x28))(*param_1,local_88);
    uVar5 = (ulonglong)uVar2;
    FUN_1400011d8(local_88[0],local_88[1],1,1);
  }
  FUN_1400011d8(*param_2,uVar1,1,1);
  return uVar5 & 0xffffffff;
}


