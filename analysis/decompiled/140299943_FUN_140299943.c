// FUN_140299943 @ 140299943 size=102

void FUN_140299943(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  char local_28;
  char local_27;
  undefined8 local_20;
  
  puVar2 = param_2;
  FUN_140352808(&local_28);
  if (local_28 == '\x01') {
    param_1[1] = local_20;
  }
  else {
    if (local_27 == '\0') {
      *param_1 = 0;
      return;
    }
    uVar1 = FUN_14027c0d6(*param_2);
    if ((uVar1 & 1) == 0) {
      *param_1 = 1;
      param_1[1] = puVar2;
      return;
    }
    param_1[1] = puVar2;
  }
  *param_1 = 2;
  return;
}


