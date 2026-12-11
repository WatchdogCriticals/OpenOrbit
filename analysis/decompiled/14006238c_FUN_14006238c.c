// FUN_14006238c @ 14006238c size=161

void FUN_14006238c(longlong *param_1,longlong param_2,ulonglong param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  
  uVar7 = *(ulonglong *)(param_2 + 0x10);
  if (param_3 < uVar7) {
    plVar6 = (longlong *)(param_3 * 0x20 + *(longlong *)(param_2 + 8));
    lVar1 = *plVar6;
    lVar2 = plVar6[3];
    lVar4 = plVar6[1];
    lVar5 = plVar6[2];
    FUN_140469a10(*(longlong *)(param_2 + 8) + param_3 * 0x20,plVar6 + 4,(~param_3 + uVar7) * 0x20);
    uVar7 = uVar7 - 1;
    *(ulonglong *)(param_2 + 0x10) = uVar7;
    if (lVar1 != -1) {
      *param_1 = lVar1;
      param_1[1] = lVar4;
      param_1[2] = lVar5;
      param_1[3] = lVar2;
      return;
    }
  }
  FUN_14046a8b7(param_3,uVar7,param_4);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


