// FUN_140382702 @ 140382702 size=143

void FUN_140382702(longlong *param_1,longlong param_2,ulonglong param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  uVar6 = *(ulonglong *)(param_2 + 0x10);
  if (param_3 < uVar6) {
    plVar1 = (longlong *)(*(longlong *)(param_2 + 8) + param_3 * 0x18);
    lVar2 = *plVar1;
    lVar4 = plVar1[1];
    lVar5 = plVar1[2];
    FUN_140469a10(plVar1,*(longlong *)(param_2 + 8) + param_3 * 0x18 + 0x18,
                  (~param_3 + uVar6) * 0x18);
    uVar6 = uVar6 - 1;
    *(ulonglong *)(param_2 + 0x10) = uVar6;
    if (lVar2 != 0) {
      *param_1 = lVar2;
      param_1[1] = lVar4;
      param_1[2] = lVar5;
      return;
    }
  }
  FUN_14046a8b7(param_3,uVar6,param_4);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


