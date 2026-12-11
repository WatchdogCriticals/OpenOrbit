// FUN_1403f2850 @ 1403f2850 size=145

void FUN_1403f2850(longlong *param_1,longlong *param_2,longlong param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  
  if (*param_2 != 0) {
    FUN_14046c200(&DAT_140569a70);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *param_2 = -1;
  lVar4 = 1;
  LOCK();
  lVar1 = *param_4;
  *param_4 = *param_4 + 1;
  UNLOCK();
  if (param_3 == 1) {
    if (lVar1 < 0) goto LAB_1403f28df;
  }
  else {
    if (lVar1 < 0) goto LAB_1403f28df;
    lVar4 = 0;
  }
  lVar1 = param_2[1];
  lVar2 = param_2[2];
  param_2[1] = lVar4;
  param_2[2] = (longlong)param_4;
  *param_2 = *param_2 + 1;
  if (param_2[3] != -1) {
    lVar4 = param_2[3] + 1;
    param_2[3] = lVar4;
    *param_1 = lVar1;
    param_1[1] = lVar2;
    param_1[2] = lVar4;
    return;
  }
  FUN_14046bfb0("reached max `enter` depth",0x33,&DAT_140569aa8);
LAB_1403f28df:
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


