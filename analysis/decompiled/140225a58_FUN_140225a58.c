// FUN_140225a58 @ 140225a58 size=67

void FUN_140225a58(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  
  if (*(longlong *)(param_2 + 0x20) == 0) {
    *param_1 = 0xffffffffffffffff;
    return;
  }
  lVar1 = FUN_14018bc47(param_2);
  *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + -1;
  FUN_140004610(param_1,*(undefined8 *)(lVar1 + -0x18),*(undefined8 *)(lVar1 + -0x10));
  return;
}


