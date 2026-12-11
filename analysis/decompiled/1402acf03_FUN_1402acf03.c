// FUN_1402acf03 @ 1402acf03 size=62

void FUN_1402acf03(longlong param_1)

{
  FUN_1400011d8(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),1,1);
  if (*(longlong *)(param_1 + 0x30) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001402acf34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CloseHandle(*(HANDLE *)(param_1 + 0x38));
  return;
}


