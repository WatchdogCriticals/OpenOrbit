// FUN_1402b74db @ 1402b74db size=37

void FUN_1402b74db(short *param_1)

{
  if (*param_1 == -1) {
    FUN_1402b3afb(param_1 + 4);
    return;
  }
  if (*(longlong *)(param_1 + 0x18) == 0) {
    return;
  }
  FUN_14003010a(*(longlong *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x1c));
  return;
}


