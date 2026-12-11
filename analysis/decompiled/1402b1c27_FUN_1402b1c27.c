// FUN_1402b1c27 @ 1402b1c27 size=60

void FUN_1402b1c27(int *param_1)

{
  if ((char)param_1[0x20] != '\x02') {
    (**(code **)(*(longlong *)(param_1 + 0x18) + 0x20))
              (*(undefined8 *)(param_1 + 0x1e),*(undefined8 *)(param_1 + 0x1a),
               *(undefined8 *)(param_1 + 0x1c));
  }
  if (*param_1 == -1) {
    return;
  }
  FUN_14003022b(param_1);
  return;
}


