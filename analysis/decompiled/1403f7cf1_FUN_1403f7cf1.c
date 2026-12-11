// FUN_1403f7cf1 @ 1403f7cf1 size=58

void FUN_1403f7cf1(int *param_1)

{
  if (*param_1 != 2) {
    FUN_1403f7d80();
    FUN_1403f1a29(*(undefined8 *)param_1,*(undefined8 *)(param_1 + 2));
    if (*(longlong *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001403f7d21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)(param_1 + 0xc) + 0x18))(*(undefined8 *)(param_1 + 0xe));
      return;
    }
  }
  return;
}


