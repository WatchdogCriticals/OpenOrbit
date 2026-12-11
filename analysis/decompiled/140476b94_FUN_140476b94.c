// FUN_140476b94 @ 140476b94 size=137

void FUN_140476b94(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong local_30;
  longlong local_28;
  undefined **local_20;
  longlong local_18;
  
  FUN_14047438e(&local_30);
  if (local_30 == 0) {
    *(undefined1 *)param_1 = 0xb;
    uVar2 = 0xffffffffffffffff;
    lVar1 = 0x20;
  }
  else {
    if (local_20 == (undefined **)0x0) {
      local_20 = &PTR_DAT_1404e7640;
      local_18 = 1;
    }
    *param_1 = local_30;
    param_1[3] = local_18;
    param_1[4] = 0;
    param_1[5] = 1;
    lVar1 = 0x30;
    uVar2 = 0;
  }
  param_1[1] = local_28;
  param_1[2] = (longlong)local_20;
  *(undefined8 *)((longlong)param_1 + lVar1) = uVar2;
  return;
}


