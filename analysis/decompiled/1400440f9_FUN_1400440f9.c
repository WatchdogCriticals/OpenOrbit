// FUN_1400440f9 @ 1400440f9 size=235

undefined ** FUN_1400440f9(longlong *param_1,undefined1 *param_2,ulonglong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  code *pcVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  plVar1 = (longlong *)*param_1;
  lVar2 = param_1[1];
  lVar8 = param_1[2];
  while (uVar6 = lVar2 - lVar8, uVar6 != 0) {
    if (param_3 < uVar6) {
      uVar6 = param_3;
    }
    uVar3 = plVar1[1];
    uVar4 = plVar1[2];
    uVar7 = uVar3;
    if (uVar4 < uVar3) {
      uVar7 = uVar4;
    }
    uVar9 = uVar3 - uVar7;
    if (uVar6 < uVar3 - uVar7) {
      uVar9 = uVar6;
    }
    if (uVar9 == 1) {
      *param_2 = *(undefined1 *)(uVar7 + *plVar1);
      plVar1[2] = uVar4 + 1;
      lVar8 = lVar8 + 1;
      param_1[2] = lVar8;
      uVar9 = 1;
    }
    else {
      FUN_140469a10(param_2,(undefined1 *)(uVar7 + *plVar1),uVar9);
      plVar1[2] = uVar9 + uVar4;
      lVar8 = lVar8 + uVar9;
      param_1[2] = lVar8;
      if (uVar3 <= uVar4) break;
    }
    if (param_3 < uVar9) {
      FUN_14046c060(uVar9,param_3,param_3,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140568018);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    param_2 = param_2 + uVar9;
    param_3 = param_3 - uVar9;
    if (param_3 == 0) {
      return (undefined **)0x0;
    }
  }
  return &PTR_s_failed_to_fill_whole_buffer_140577e98;
}


