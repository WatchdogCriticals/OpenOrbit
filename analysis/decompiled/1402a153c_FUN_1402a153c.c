// FUN_1402a153c @ 1402a153c size=98

void FUN_1402a153c(undefined2 *param_1,undefined8 *param_2)

{
  char local_28;
  char local_27;
  undefined8 local_20;
  
  FUN_140352808(&local_28);
  if (local_28 != '\x01') {
    if (local_27 == '\0') {
      *param_1 = 0xff00;
      return;
    }
    FUN_1402a19bd(&local_28,*param_2);
    if (local_28 == '\0') {
      *(char *)((longlong)param_1 + 1) = local_27;
      *(undefined1 *)param_1 = 0;
      return;
    }
  }
  *(undefined8 *)(param_1 + 4) = local_20;
  *(undefined1 *)param_1 = 1;
  return;
}


