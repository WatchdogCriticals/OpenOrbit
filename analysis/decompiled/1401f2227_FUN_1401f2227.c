// FUN_1401f2227 @ 1401f2227 size=290

void FUN_1401f2227(longlong *param_1,undefined8 *param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong local_b0;
  longlong *plStack_a8;
  longlong local_a0;
  undefined8 local_98 [11];
  
  puVar6 = param_2;
  lVar3 = FUN_1401f4881(param_2);
  if (lVar3 == 0) {
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
  }
  else {
    lVar7 = 0x40;
    plVar4 = (longlong *)FUN_140361f10(0);
    if (plVar4 == (longlong *)0x0) {
      FUN_14046a627(8,0x40);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *plVar4 = lVar3;
    plVar4[1] = (longlong)puVar6;
    local_b0 = 4;
    local_a0 = 1;
    puVar6 = local_98;
    for (lVar3 = 0xb; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar6 = *param_2;
      param_2 = param_2 + 1;
      puVar6 = puVar6 + 1;
    }
    lVar3 = 0x18;
    plStack_a8 = plVar4;
    while( true ) {
      lVar2 = local_a0;
      lVar5 = FUN_1401f4881(local_98);
      if (lVar5 == 0) break;
      lVar8 = lVar7;
      if (lVar2 == local_b0) {
        lVar8 = lVar2;
        FUN_14047ca14(&local_b0,lVar2,1,8,0x10);
        plVar4 = plStack_a8;
      }
      *(longlong *)((longlong)plVar4 + lVar3 + -8) = lVar5;
      *(longlong *)((longlong)plVar4 + lVar3) = lVar7;
      local_a0 = lVar2 + 1;
      lVar3 = lVar3 + 0x10;
      lVar7 = lVar8;
    }
    param_1[2] = local_a0;
    *param_1 = local_b0;
    param_1[1] = (longlong)plStack_a8;
  }
  return;
}


