// FUN_1403698a0 @ 1403698a0 size=410

void FUN_1403698a0(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong unaff_R12;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 local_a0;
  longlong lStack_98;
  longlong local_90;
  longlong lStack_88;
  longlong local_80;
  longlong lStack_78;
  longlong local_70;
  longlong lStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  param_1 = (longlong *)*param_1;
  lVar6 = param_2[4];
  lVar8 = param_2[5];
  FUN_140014410(&local_a0,lVar6,lVar8);
  if ((int)local_a0 != 1) {
    FUN_1402f724b(&local_a0,lStack_98,local_90);
  }
  if (lVar8 == 0) {
    lVar3 = *param_2;
    lStack_78 = 1;
  }
  else {
    lVar5 = FUN_140361f10(0,lVar8);
    if (lVar5 == 0) {
      FUN_14046a627(1,lVar8);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    FUN_140469a10(lVar5,lVar6,lVar8);
    lVar3 = *param_2;
    lStack_78 = lVar5;
  }
  if (lVar3 == 1) {
    unaff_R12 = param_2[2];
    uVar7 = 1;
    if (unaff_R12 == 0) {
      lVar6 = 2;
      unaff_R12 = 0;
    }
    else {
      lVar3 = param_2[1];
      lVar5 = unaff_R12 * 2;
      local_58 = lVar8;
      local_50 = lStack_78;
      lVar6 = FUN_140361f10(0,lVar5);
      if (lVar6 == 0) {
        FUN_14046a627(2,lVar5);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      FUN_140469a10(lVar6,lVar3,lVar5);
      lVar8 = local_58;
      lStack_78 = local_50;
    }
  }
  else {
    uVar7 = 2;
  }
  lStack_68 = param_2[3];
  local_60 = 0;
  lVar3 = param_1[2];
  local_a0 = uVar7;
  lStack_98 = unaff_R12;
  local_90 = lVar6;
  lStack_88 = unaff_R12;
  local_80 = lVar8;
  local_70 = lVar8;
  if (lVar3 == *param_1) {
    FUN_14047f300(param_1);
  }
  lVar6 = param_1[1];
  *(ulonglong *)(lVar6 + 0x40 + lVar3 * 0x48) = CONCAT44(uStack_5c,local_60);
  plVar2 = (longlong *)(lVar6 + 0x30 + lVar3 * 0x48);
  *plVar2 = local_70;
  plVar2[1] = lStack_68;
  plVar2 = (longlong *)(lVar6 + 0x20 + lVar3 * 0x48);
  *plVar2 = local_80;
  plVar2[1] = lStack_78;
  plVar2 = (longlong *)(lVar6 + 0x10 + lVar3 * 0x48);
  *plVar2 = local_90;
  plVar2[1] = lStack_88;
  puVar1 = (undefined8 *)(lVar6 + lVar3 * 0x48);
  *puVar1 = local_a0;
  puVar1[1] = lStack_98;
  param_1[2] = lVar3 + 1;
  return;
}


