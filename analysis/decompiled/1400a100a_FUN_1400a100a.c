// FUN_1400a100a @ 1400a100a size=113

void FUN_1400a100a(undefined8 *param_1,undefined8 *param_2)

{
  char local_28;
  char local_27;
  undefined4 local_24;
  undefined8 local_20;
  
  FUN_140352808(&local_28);
  if (local_28 != '\x01') {
    if (local_27 == '\0') {
      *param_1 = 0;
      return;
    }
    FUN_1400a233d(&local_28,*param_2);
    if (local_28 == '\0') {
      *(undefined4 *)(param_1 + 1) = local_24;
      *param_1 = 0x100000000;
      return;
    }
  }
  param_1[1] = local_20;
  *(undefined4 *)param_1 = 1;
  return;
}


