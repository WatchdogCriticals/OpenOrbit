// FUN_14010b6e8 @ 14010b6e8 size=73

void FUN_14010b6e8(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  
  if (*(longlong *)(param_2 + 0x20) == 0) {
    *param_1 = 0xffffffffffffffff;
    return;
  }
  lVar1 = FUN_1403ba994(param_2);
  *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + -1;
  FUN_140004610(param_1,*(undefined8 *)(lVar1 + -0x228),*(undefined8 *)(lVar1 + -0x220));
  return;
}


