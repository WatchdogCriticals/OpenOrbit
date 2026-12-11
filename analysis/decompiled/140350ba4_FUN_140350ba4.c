// FUN_140350ba4 @ 140350ba4 size=244

void FUN_140350ba4(char *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  char *pcVar3;
  char *local_48;
  longlong local_40;
  char **local_38;
  undefined1 *local_30;
  char local_28 [24];
  
  if (*param_1 == '\x03') {
    uVar1 = *(ulonglong *)(param_1 + 8);
    uVar2 = (uint)(uVar1 >> 0x34) & 0x7ff;
    if (uVar2 < 0x7ff) {
      local_40 = FUN_140437cc1(uVar2,local_28);
      local_40 = local_40 - (longlong)local_28;
      local_48 = local_28;
    }
    else {
      pcVar3 = "inf";
      if ((longlong)uVar1 < 0) {
        pcVar3 = "-inf";
      }
      local_40 = (ulonglong)SBORROW8(0,uVar1 & 0x800fffffffffffff) + 3;
      local_48 = "NaN";
      if ((uVar1 & 0xfffffffffffff) == 0) {
        local_48 = pcVar3;
      }
    }
    local_38 = &local_48;
    local_30 = &LAB_1402fc805;
    FUN_1400131a0(*param_2,param_2[1],&DAT_1405591b8);
    return;
  }
  if (*param_1 == '\a') {
                    /* WARNING: Could not recover jumptable at 0x000140350bd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2[1] + 0x18))(*param_2,"null",4);
    return;
  }
  FUN_14034dae0(param_1,param_2);
  return;
}


