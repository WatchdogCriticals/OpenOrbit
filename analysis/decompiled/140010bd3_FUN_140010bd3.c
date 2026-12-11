// FUN_140010bd3 @ 140010bd3 size=112

void FUN_140010bd3(longlong *param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  longlong *plVar5;
  ulonglong uVar6;
  
  uVar1 = param_1[3];
  plVar5 = (longlong *)FUN_140361f10(0,0x28);
  if (plVar5 == (longlong *)0x0) {
    FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar6 = uVar1 >> 5;
  lVar2 = *param_1;
  lVar3 = param_1[1];
  *plVar5 = uVar6 + param_1[2];
  plVar5[1] = lVar2 - uVar6;
  plVar5[2] = lVar3 + uVar6;
  plVar5[3] = (ulonglong)((uint)(uVar1 >> 2) & 7);
  plVar5[4] = param_2;
  param_1[3] = (longlong)plVar5;
  return;
}


