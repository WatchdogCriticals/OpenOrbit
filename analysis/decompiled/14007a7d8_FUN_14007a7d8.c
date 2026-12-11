// FUN_14007a7d8 @ 14007a7d8 size=250

void FUN_14007a7d8(longlong *param_1,undefined8 *param_2,longlong *param_3,undefined1 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong local_188 [11];
  longlong local_130 [4];
  undefined8 local_110;
  undefined1 local_b8;
  longlong local_b0 [11];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar1 = param_2[1];
  local_110 = 0;
  local_130[0] = 0;
  local_130[2] = 0;
  FUN_14040337c(local_188,local_130,uVar1,param_2[2]);
  if (local_188[0] == -1) {
    if (*param_3 != -1) {
      FUN_1400011d8(*param_3,param_3[1],1,1);
    }
  }
  else {
    plVar6 = local_188;
    plVar7 = local_b0;
    for (lVar4 = 0xb; lVar4 != 0; lVar4 = lVar4 + -1) {
      *plVar7 = *plVar6;
      plVar6 = plVar6 + 1;
      plVar7 = plVar7 + 1;
    }
    lVar4 = *param_1;
    lVar2 = param_1[1];
    lVar3 = *(longlong *)(lVar2 + 0x10);
    local_58 = (int)*param_3;
    uStack_54 = *(undefined4 *)((longlong)param_3 + 4);
    uStack_50 = (int)param_3[1];
    uStack_4c = *(undefined4 *)((longlong)param_3 + 0xc);
    local_48 = (int)param_3[2];
    uStack_44 = *(undefined4 *)((longlong)param_3 + 0x14);
    uStack_40 = (int)param_3[3];
    uStack_3c = *(undefined4 *)((longlong)param_3 + 0x1c);
    plVar6 = local_b0;
    plVar7 = local_130;
    for (lVar5 = 0xf; lVar5 != 0; lVar5 = lVar5 + -1) {
      *plVar7 = *plVar6;
      plVar6 = plVar6 + 1;
      plVar7 = plVar7 + 1;
    }
    local_b8 = param_4;
    (**(code **)(lVar2 + 0x28))(lVar4 + (lVar3 - 1U & 0xfffffffffffffff0) + 0x10);
  }
  FUN_1400011d8(*param_2,uVar1,1,1);
  return;
}


