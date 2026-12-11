// FUN_1402c8d86 @ 1402c8d86 size=84

void FUN_1402c8d86(ulonglong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (*param_1 < 3) {
    lVar3 = 0x18;
    lVar2 = 0x10;
    lVar1 = 0x20;
    lVar4 = 8;
  }
  else {
    if ((int)*param_1 == 3) {
      return;
    }
    lVar3 = 0x28;
    lVar2 = 0x20;
    lVar1 = 0x30;
    lVar4 = 0x18;
  }
                    /* WARNING: Could not recover jumptable at 0x0001402c8dd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)((longlong)param_1 + lVar4) + 0x20))
            (*(undefined8 *)((longlong)param_1 + lVar1),*(undefined8 *)((longlong)param_1 + lVar2),
             *(undefined8 *)((longlong)param_1 + lVar3));
  return;
}


