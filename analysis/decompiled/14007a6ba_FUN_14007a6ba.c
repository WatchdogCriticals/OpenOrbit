// FUN_14007a6ba @ 14007a6ba size=286

void FUN_14007a6ba(undefined8 *param_1,undefined8 *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong local_190 [11];
  longlong local_138 [4];
  undefined8 local_118;
  undefined1 local_c0;
  longlong local_b8 [11];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  plVar1 = (longlong *)*param_1;
  lVar2 = param_1[1];
  uVar3 = *param_2;
  uVar4 = param_2[1];
  lVar5 = *param_3;
  lVar6 = param_3[1];
  local_118 = 0;
  local_138[0] = 0;
  local_138[2] = 0;
  FUN_14040337c(local_190,local_138,uVar4,param_2[2]);
  if (local_190[0] == -1) {
    if (lVar5 != -1) {
      FUN_1400011d8(lVar5,lVar6,1,1);
    }
  }
  else {
    plVar7 = local_190;
    plVar8 = local_b8;
    for (lVar5 = 0xb; lVar5 != 0; lVar5 = lVar5 + -1) {
      *plVar8 = *plVar7;
      plVar7 = plVar7 + 1;
      plVar8 = plVar8 + 1;
    }
    lVar5 = *(longlong *)(lVar2 + 0x10);
    local_60 = (int)*param_3;
    uStack_5c = *(undefined4 *)((longlong)param_3 + 4);
    uStack_58 = (int)param_3[1];
    uStack_54 = *(undefined4 *)((longlong)param_3 + 0xc);
    local_50 = (int)param_3[2];
    uStack_4c = *(undefined4 *)((longlong)param_3 + 0x14);
    uStack_48 = (int)param_3[3];
    uStack_44 = *(undefined4 *)((longlong)param_3 + 0x1c);
    plVar7 = local_b8;
    plVar8 = local_138;
    for (lVar6 = 0xf; lVar6 != 0; lVar6 = lVar6 + -1) {
      *plVar8 = *plVar7;
      plVar7 = plVar7 + 1;
      plVar8 = plVar8 + 1;
    }
    local_c0 = param_4;
    (**(code **)(lVar2 + 0x28))((longlong)plVar1 + (lVar5 - 1U & 0xfffffffffffffff0) + 0x10);
  }
  FUN_1400011d8(uVar3,uVar4,1,1);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(plVar1,lVar2);
  }
  return;
}


