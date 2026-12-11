// FUN_140033379 @ 140033379 size=43

void FUN_140033379(char *param_1)

{
  if (*param_1 == '\0') {
    return;
  }
  if (*(longlong *)(param_1 + 8) == 0) {
    FUN_140033346(*(undefined8 *)(param_1 + 0x10));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140033396. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_1 + 8) + 0x20))
            (*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x10),
             *(undefined8 *)(param_1 + 0x18));
  return;
}


