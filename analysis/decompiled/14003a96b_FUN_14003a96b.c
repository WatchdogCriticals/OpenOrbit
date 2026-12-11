// FUN_14003a96b @ 14003a96b size=91

void FUN_14003a96b(short *param_1)

{
  ulonglong uVar1;
  
  if (*param_1 == 2) {
    uVar1 = *(ulonglong *)(param_1 + 4);
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
  if (param_1[0x10] == 2) {
    uVar1 = *(ulonglong *)(param_1 + 0x14);
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00014003a9c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}


