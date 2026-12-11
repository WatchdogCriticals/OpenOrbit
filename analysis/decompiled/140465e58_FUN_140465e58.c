// FUN_140465e58 @ 140465e58 size=40

void FUN_140465e58(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    free((void *)*param_1);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


