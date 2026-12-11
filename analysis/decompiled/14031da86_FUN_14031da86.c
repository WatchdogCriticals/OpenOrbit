// FUN_14031da86 @ 14031da86 size=163

void FUN_14031da86(longlong *param_1,longlong param_2,ulonglong param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  uVar8 = *(ulonglong *)(param_2 + 0x10);
  if (param_3 < uVar8) {
    plVar1 = (longlong *)(*(longlong *)(param_2 + 8) + param_3 * 0x28);
    lVar2 = *plVar1;
    lVar4 = plVar1[3];
    lVar5 = plVar1[4];
    lVar6 = plVar1[1];
    lVar7 = plVar1[2];
    FUN_140469a10(plVar1,*(longlong *)(param_2 + 8) + param_3 * 0x28 + 0x28,
                  (~param_3 + uVar8) * 0x28);
    uVar8 = uVar8 - 1;
    *(ulonglong *)(param_2 + 0x10) = uVar8;
    if (lVar2 != 2) {
      *param_1 = lVar2;
      param_1[1] = lVar6;
      param_1[2] = lVar7;
      param_1[3] = lVar4;
      param_1[4] = lVar5;
      return;
    }
  }
  FUN_14046a8b7(param_3,uVar8,param_4);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


