// FUN_1402a243f @ 1402a243f size=82

void FUN_1402a243f(undefined2 *param_1,char *param_2)

{
  char local_20;
  undefined1 local_1f;
  undefined8 local_18;
  
  if (*param_2 == '\0') {
    *param_1 = 0x200;
    FUN_1403d16d4(param_2);
    return;
  }
  FUN_1403e3ce7(&local_20);
  if (local_20 != '\x01') {
    *(undefined1 *)((longlong)param_1 + 1) = local_1f;
  }
  else {
    *(undefined8 *)(param_1 + 4) = local_18;
  }
  *(bool *)param_1 = local_20 == '\x01';
  return;
}


