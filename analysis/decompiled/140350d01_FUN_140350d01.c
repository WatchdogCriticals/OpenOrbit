// FUN_140350d01 @ 140350d01 size=166

void FUN_140350d01(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 local_48;
  longlong local_40;
  undefined8 local_38;
  longlong local_30;
  longlong lStack_28;
  longlong local_20;
  
  FUN_14035260f(&local_48);
  if ((char)local_48 == '\x01') {
    param_1[1] = local_40;
  }
  else {
    if (local_48._1_1_ == '\0') {
      *param_1 = -1;
      return;
    }
    lVar1 = *param_2;
    *(longlong *)(lVar1 + 0x28) = *(longlong *)(lVar1 + 0x28) + 1;
    *(undefined8 *)(lVar1 + 0x10) = 0;
    FUN_14035224c(&local_48,lVar1 + 0x18);
    if (local_48 != 2) {
      FUN_140029564(&local_30,local_40,local_38);
      if (local_30 != -1) {
        param_1[2] = local_20;
        *param_1 = local_30;
        param_1[1] = lStack_28;
        return;
      }
      local_40 = lStack_28;
    }
    param_1[1] = local_40;
  }
  *param_1 = -2;
  return;
}


