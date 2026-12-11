// FUN_1403b006d @ 1403b006d size=142

void FUN_1403b006d(longlong param_1,char param_2)

{
  ulonglong uVar1;
  
  if (param_2 != '\0') {
    FUN_1403b015b(param_1);
    FUN_1403b02bf(param_1);
    RedrawWindow(*(HWND *)(param_1 + 0x70),(RECT *)0x0,(HRGN)0x0,2);
    return;
  }
  uVar1 = 2;
  if (999999999 < *(uint *)(param_1 + 8)) {
    uVar1 = (ulonglong)(*(uint *)(param_1 + 8) + 0xc4653600);
  }
                    /* WARNING: Could not recover jumptable at 0x0001403b00a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_140586dc8 + *(int *)(&DAT_140586dc8 + uVar1 * 4)))
            (&DAT_140586dc8 + *(int *)(&DAT_140586dc8 + uVar1 * 4));
  return;
}


