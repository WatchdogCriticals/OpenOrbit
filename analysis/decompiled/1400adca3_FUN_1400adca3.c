// FUN_1400adca3 @ 1400adca3 size=408

undefined8 FUN_1400adca3(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined1 local_390 [360];
  longlong local_228;
  longlong local_220 [10];
  longlong local_1d0;
  longlong local_1c8;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 local_1b0;
  int local_1a8 [90];
  
  FUN_140087626(local_1a8,*(longlong *)(param_1 + 0x18) + 0x10,*(undefined8 *)(param_1 + 8),
                *(undefined8 *)(param_1 + 0x10));
  if (local_1a8[0] != -1) {
    lVar8 = *(longlong *)(param_1 + 0x20);
    lVar9 = *(longlong *)(param_1 + 0x28);
    lVar1 = *(longlong *)(lVar9 + 0x10);
    lVar7 = *param_2;
    lVar2 = param_2[0xb];
    lVar3 = param_2[0xc];
    if (lVar7 == -1) {
      FUN_140469a10(local_390,local_1a8,0x168);
      local_228 = -1;
      plVar10 = param_2 + 1;
      plVar11 = local_220;
      for (lVar7 = 10; lVar7 != 0; lVar7 = lVar7 + -1) {
        *plVar11 = *plVar10;
        plVar10 = plVar10 + 1;
        plVar11 = plVar11 + 1;
      }
    }
    else {
      lVar4 = param_2[0xf];
      FUN_140469a10(local_390,local_1a8,0x168);
      plVar10 = param_2 + 1;
      plVar11 = local_220;
      for (lVar6 = 10; lVar6 != 0; lVar6 = lVar6 + -1) {
        *plVar11 = *plVar10;
        plVar10 = plVar10 + 1;
        plVar11 = plVar11 + 1;
      }
      local_1c0 = (undefined4)param_2[0xd];
      uStack_1bc = *(undefined4 *)((longlong)param_2 + 0x6c);
      uStack_1b8 = (undefined4)param_2[0xe];
      uStack_1b4 = *(undefined4 *)((longlong)param_2 + 0x74);
      local_228 = lVar7;
      local_1b0 = (char)lVar4;
    }
    local_1d0 = lVar2;
    local_1c8 = lVar3;
    uVar5 = (**(code **)(lVar9 + 0x28))(lVar8 + (lVar1 - 1U & 0xfffffffffffffff0) + 0x10,local_390);
    return uVar5;
  }
  if (*param_2 == -1) {
    lVar8 = param_2[1];
    lVar9 = param_2[2];
  }
  else {
    lVar8 = param_2[0xb];
    FUN_1400011d8(*param_2,param_2[1],1,1);
    if (lVar8 == -1) {
      return 0;
    }
    lVar9 = param_2[0xc];
  }
  FUN_1400011d8(lVar8,lVar9,1,1);
  return 0;
}


