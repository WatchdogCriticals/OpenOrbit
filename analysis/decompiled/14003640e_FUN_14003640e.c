// FUN_14003640e @ 14003640e size=84

void FUN_14003640e(char *param_1)

{
  if (*param_1 != -1) {
    FUN_14002a189(*param_1,*(undefined8 *)(param_1 + 8));
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0x20))
              (*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18),
               *(undefined8 *)(param_1 + 0x20));
  }
  if (*(longlong *)(param_1 + 0x30) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140036458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_1 + 0x30) + 0x20))
            (*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x38),
             *(undefined8 *)(param_1 + 0x40));
  return;
}


