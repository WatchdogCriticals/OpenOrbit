// FUN_14007cf90 @ 14007cf90 size=177

void FUN_14007cf90(undefined8 *param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  code *pcVar3;
  ulonglong uVar4;
  
  lVar1 = *param_2;
  if (lVar1 == 0) {
    param_1[1] = param_2;
    param_1[2] = param_3;
    *param_1 = 2;
  }
  else {
    uVar4 = (ulonglong)*(ushort *)((longlong)param_2 + 0x3fc);
    if (uVar4 == 0) {
      if (*(short *)(lVar1 + 0x3fe) == 0) {
        FUN_14046bfb0("internal error: entered unreachable code: empty internal node",0x7b,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577380);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      uVar2 = *(undefined8 *)(lVar1 + 0x408);
      *param_1 = 1;
      param_1[1] = lVar1;
      param_1[2] = param_3 + 1;
      param_1[3] = 0;
      param_1[4] = param_2;
      param_1[5] = param_3;
      param_1[6] = uVar2;
    }
    else {
      uVar2 = *(undefined8 *)(lVar1 + 0x3f8 + uVar4 * 8);
      *param_1 = 0;
      param_1[1] = lVar1;
      param_1[2] = param_3 + 1;
      param_1[3] = uVar4 - 1;
      param_1[4] = uVar2;
      param_1[5] = param_3;
      param_1[6] = param_2;
    }
    param_1[7] = param_3;
  }
  return;
}


