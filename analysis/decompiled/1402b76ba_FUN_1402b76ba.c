// FUN_1402b76ba @ 1402b76ba size=38

void FUN_1402b76ba(undefined8 *param_1)

{
  if (*(char *)(param_1 + 8) == '\0') {
    FUN_1402b3c67(*param_1,param_1[1]);
    return;
  }
  if (*(char *)(param_1 + 8) == '\x03') {
    FUN_1402b3afb(param_1 + 2);
    return;
  }
  return;
}


