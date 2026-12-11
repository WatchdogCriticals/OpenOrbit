// FUN_14034dde9 @ 14034dde9 size=100

void FUN_14034dde9(longlong *param_1,longlong param_2,ulonglong param_3)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (param_3 < 0x10) {
    if (param_3 != 0) {
      uVar2 = 0;
      do {
        if (*(char *)(param_2 + uVar2) == '.') goto LAB_14034de29;
        uVar2 = uVar2 + 1;
      } while (param_3 != uVar2);
    }
  }
  else {
    lVar3 = FUN_140017b30(0x2e,param_2,param_3);
    if (lVar3 == 1) {
LAB_14034de29:
      bVar1 = 1;
      goto LAB_14034de2f;
    }
  }
  bVar1 = 0;
LAB_14034de2f:
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | bVar1;
                    /* WARNING: Could not recover jumptable at 0x00014034de49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(((undefined8 *)*param_1)[1] + 0x18))(*(undefined8 *)*param_1,param_2,param_3);
  return;
}


