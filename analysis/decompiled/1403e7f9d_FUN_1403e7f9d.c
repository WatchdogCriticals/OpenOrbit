// FUN_1403e7f9d @ 1403e7f9d size=98

void FUN_1403e7f9d(undefined2 *param_1,undefined8 *param_2)

{
  char local_28;
  char local_27;
  undefined8 local_20;
  
  FUN_140352808(&local_28);
  if (local_28 != '\x01') {
    if (local_27 == '\0') {
      *param_1 = 0x200;
      return;
    }
    FUN_1403e8037(&local_28,*param_2);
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


