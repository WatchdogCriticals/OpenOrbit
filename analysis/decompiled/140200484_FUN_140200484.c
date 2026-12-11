// FUN_140200484 @ 140200484 size=341

void FUN_140200484(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong local_128;
  longlong *plStack_120;
  longlong local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  longlong local_f0 [11];
  longlong local_98 [11];
  
  local_110 = param_2;
  local_108 = param_3;
  FUN_140201a0d(local_f0,&local_110);
  local_f8 = local_108;
  local_100 = local_110;
  if (local_f0[0] == -1) {
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
  }
  else {
    plVar3 = (longlong *)FUN_140361f10(0,0x160);
    if (plVar3 == (longlong *)0x0) {
      FUN_14046a627(8,0x160);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    plVar6 = local_f0;
    plVar7 = plVar3;
    for (lVar4 = 0xb; lVar4 != 0; lVar4 = lVar4 + -1) {
      *plVar7 = *plVar6;
      plVar6 = plVar6 + 1;
      plVar7 = plVar7 + 1;
    }
    local_128 = 4;
    local_118 = 1;
    lVar4 = 0;
    plStack_120 = plVar3;
    while( true ) {
      lVar2 = local_118;
      FUN_140201a0d(local_98,&local_100);
      if (local_98[0] == -1) break;
      if (lVar2 == local_128) {
        FUN_14046c962(&local_128,lVar2,1,8,0x58);
        plVar3 = plStack_120;
      }
      plVar6 = local_98;
      plVar7 = (longlong *)((longlong)plVar3 + lVar4 + 0x58);
      for (lVar5 = 0xb; lVar5 != 0; lVar5 = lVar5 + -1) {
        *plVar7 = *plVar6;
        plVar6 = plVar6 + 1;
        plVar7 = plVar7 + 1;
      }
      local_118 = lVar2 + 1;
      lVar4 = lVar4 + 0x58;
    }
    param_1[2] = local_118;
    *param_1 = local_128;
    param_1[1] = (longlong)plStack_120;
  }
  return;
}


