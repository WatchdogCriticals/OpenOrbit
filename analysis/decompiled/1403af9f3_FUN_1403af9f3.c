// FUN_1403af9f3 @ 1403af9f3 size=43

void FUN_1403af9f3(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = 2;
  if (999999999 < *(uint *)(param_1 + 8)) {
    uVar1 = (ulonglong)(*(uint *)(param_1 + 8) + 0xc4653600);
  }
                    /* WARNING: Could not recover jumptable at 0x0001403afa1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_140586db8 + *(int *)(&DAT_140586db8 + uVar1 * 4)))
            (param_1,&DAT_140586db8 + *(int *)(&DAT_140586db8 + uVar1 * 4));
  return;
}


