// FUN_140062010 @ 140062010 size=307

void FUN_140062010(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong local_58;
  longlong *plStack_50;
  longlong local_48;
  
  lVar8 = *param_2;
  lVar2 = param_2[1];
  lVar9 = param_2[2];
  lVar3 = param_2[3];
  do {
    if (lVar8 == lVar2) {
      *param_1 = 0;
      param_1[1] = 8;
      param_1[2] = 0;
      return;
    }
    puVar1 = (undefined8 *)(lVar8 + 8);
    lVar8 = lVar8 + 0x20;
    lVar10 = lVar9;
    lVar5 = FUN_1400601e7(lVar3,lVar9,*puVar1);
    lVar9 = lVar9 + 1;
  } while (lVar5 != 1);
  plVar6 = (longlong *)FUN_140361f10(0,0x20);
  if (plVar6 == (longlong *)0x0) {
    FUN_14046a627(8,0x20);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  *plVar6 = lVar10;
  local_58 = 4;
  local_48 = 1;
  lVar10 = 1;
  plStack_50 = plVar6;
  while (lVar8 != lVar2) {
    puVar1 = (undefined8 *)(lVar8 + 8);
    lVar8 = lVar8 + 0x20;
    lVar5 = lVar9;
    lVar7 = FUN_1400601e7(lVar3,lVar9,*puVar1);
    lVar9 = lVar9 + 1;
    if (lVar7 == 1) {
      if (lVar10 == local_58) {
        FUN_14047ca14(&local_58,lVar10,1,8,8);
        plVar6 = plStack_50;
      }
      plVar6[lVar10] = lVar5;
      lVar10 = lVar10 + 1;
      local_48 = lVar10;
    }
  }
  param_1[2] = local_48;
  *param_1 = local_58;
  param_1[1] = (longlong)plStack_50;
  return;
}


