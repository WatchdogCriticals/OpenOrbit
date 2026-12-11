// FUN_1400a3330 @ 1400a3330 size=67

void FUN_1400a3330(undefined8 param_1,undefined8 *param_2,undefined1 param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 local_78 [11];
  undefined1 local_20;
  
  puVar2 = local_78;
  for (lVar1 = 0xb; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  local_20 = param_3;
  FUN_1400a3373(param_1,local_78);
  FUN_1400a32c2(param_1);
  return;
}


