// FUN_14003aa23 @ 14003aa23 size=76

void FUN_14003aa23(undefined8 *param_1)

{
  FUN_1403f1a29(*param_1,param_1[1]);
  if (*(int *)(param_1 + 2) != 2) {
    FUN_1403f7d80(param_1 + 2);
    FUN_1403f1a29(param_1[2],param_1[3]);
    if (param_1[8] != 0) {
                    /* WARNING: Could not recover jumptable at 0x00014003aa65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1[8] + 0x18))(param_1[9]);
      return;
    }
  }
  return;
}


