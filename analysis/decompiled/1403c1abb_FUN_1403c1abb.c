// FUN_1403c1abb @ 1403c1abb size=79

void FUN_1403c1abb(uint *param_1)

{
  ulonglong uVar1;
  
  if (*param_1 < 8) {
    if ((0xf3U >> (*param_1 & 0x1f) & 1) == 0) {
      FUN_1400011d8(*(undefined8 *)(param_1 + 2),*(undefined8 *)(param_1 + 4),1,1);
      return;
    }
  }
  else {
    uVar1 = *(ulonglong *)(param_1 + 2);
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001403c1b06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}


