// FUN_14039b300 @ 14039b300 size=50

void FUN_14039b300(char *param_1)

{
  ulonglong uVar1;
  
  if (((*param_1 != '\0') && (*(longlong *)(param_1 + 8) != 0)) &&
     (*(longlong *)(param_1 + 0x18) == 0)) {
    uVar1 = *(ulonglong *)(param_1 + 0x20);
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00014039b32e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}


