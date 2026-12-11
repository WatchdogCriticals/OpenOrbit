// FUN_1403c4d7f @ 1403c4d7f size=77

void FUN_1403c4d7f(short *param_1)

{
  ulonglong uVar1;
  
  if (*param_1 == 0) {
    uVar1 = *(ulonglong *)(param_1 + 4);
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001403c4dc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  else if ((*param_1 == 1) && (*(longlong *)(param_1 + 4) != -1)) {
    FUN_1400011d8(*(longlong *)(param_1 + 4),*(undefined8 *)(param_1 + 8),1,1);
    return;
  }
  return;
}


