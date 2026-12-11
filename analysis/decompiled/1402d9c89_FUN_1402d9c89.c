// FUN_1402d9c89 @ 1402d9c89 size=79

void FUN_1402d9c89(undefined1 *param_1)

{
  if (param_1[0x4a0] == '\x03') {
    FUN_1402d9b9f(param_1 + 0x70);
    param_1 = param_1 + 0x40;
  }
  else if (param_1[0x4a0] != '\0') {
    return;
  }
  FUN_14002a189(*param_1,*(undefined8 *)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x0001402d9cd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0x20))
            (*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18),
             *(undefined8 *)(param_1 + 0x20));
  return;
}


