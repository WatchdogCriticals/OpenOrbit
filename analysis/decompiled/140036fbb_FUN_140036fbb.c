// FUN_140036fbb @ 140036fbb size=141

void FUN_140036fbb(char *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  
  if (*param_1 == '\0') {
    if (*(longlong *)(param_1 + 8) != 0) {
      FUN_1400011d8(*(undefined8 *)(param_1 + 0x18),*(longlong *)(param_1 + 8),4,0x20);
      return;
    }
    uVar3 = *(ulonglong *)(param_1 + 0x10);
    if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x000140037044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar3 + 0x17))(uVar3 - 1);
      return;
    }
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x10);
    if (lVar1 != 0) {
      puVar2 = *(undefined8 **)(param_1 + 0x18);
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)(lVar1);
      }
      if (puVar2[1] != 0) {
        FUN_140006e1f(lVar1,puVar2[2]);
        return;
      }
    }
  }
  return;
}


