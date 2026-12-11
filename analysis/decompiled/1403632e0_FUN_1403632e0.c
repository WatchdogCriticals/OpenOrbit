// FUN_1403632e0 @ 1403632e0 size=218

void FUN_1403632e0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 local_40;
  undefined8 uStack_38;
  longlong local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  lVar5 = *param_1;
  if (lVar5 == -1) {
    local_40 = 0;
    uStack_38 = 1;
    local_30 = 0;
    FUN_1400131a0(&local_40,&PTR_FUN_140559ea8,**(undefined8 **)param_1[3],
                  (*(undefined8 **)param_1[3])[1]);
    param_1[2] = local_30;
    *(undefined4 *)param_1 = (undefined4)local_40;
    *(undefined4 *)((longlong)param_1 + 4) = local_40._4_4_;
    *(undefined4 *)(param_1 + 1) = (undefined4)uStack_38;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_38._4_4_;
    lVar5 = *param_1;
  }
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  *param_1 = 0;
  param_1[1] = 1;
  param_1[2] = 0;
  plVar4 = (longlong *)FUN_140361f10(0,0x18);
  if (plVar4 == (longlong *)0x0) {
    FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *plVar4 = lVar5;
  plVar4[1] = lVar1;
  plVar4[2] = lVar2;
  return;
}


