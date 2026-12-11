// FUN_14039d3ce @ 14039d3ce size=183

void FUN_14039d3ce(longlong *param_1,longlong param_2,ulonglong param_3,undefined8 param_4)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong local_98 [11];
  
  uVar8 = *(ulonglong *)(param_2 + 0x10);
  if (param_3 < uVar8) {
    lVar4 = *(longlong *)(param_2 + 8);
    lVar7 = param_3 * 0x60;
    plVar5 = (longlong *)(lVar4 + lVar7);
    lVar1 = *plVar5;
    plVar6 = local_98;
    for (lVar3 = 0xb; plVar5 = plVar5 + 1, lVar3 != 0; lVar3 = lVar3 + -1) {
      *plVar6 = *plVar5;
      plVar6 = plVar6 + 1;
    }
    FUN_140469a10(lVar4 + lVar7,lVar4 + lVar7 + 0x60,(~param_3 + uVar8) * 0x60);
    uVar8 = uVar8 - 1;
    *(ulonglong *)(param_2 + 0x10) = uVar8;
    if (lVar1 != -1) {
      *param_1 = lVar1;
      plVar5 = local_98;
      for (lVar4 = 0xb; param_1 = param_1 + 1, lVar4 != 0; lVar4 = lVar4 + -1) {
        *param_1 = *plVar5;
        plVar5 = plVar5 + 1;
      }
      return;
    }
  }
  FUN_14046a8b7(param_3,uVar8,param_4);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


