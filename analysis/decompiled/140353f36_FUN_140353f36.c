// FUN_140353f36 @ 140353f36 size=104

bool FUN_140353f36(undefined8 param_1,longlong param_2)

{
  bool bVar1;
  longlong local_30;
  longlong *local_28;
  undefined *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  local_28 = &local_30;
  local_30 = param_2;
  if ((*(uint *)(param_2 + 0x10) >> 0x17 & 1) == 0) {
    local_28 = (longlong *)FUN_14035372f();
  }
  else {
    local_20 = &DAT_140557fa8;
    local_18 = 2;
    local_10 = 0;
    local_8 = 0;
    local_28 = (longlong *)FUN_140353292();
  }
  bVar1 = local_28 != (longlong *)0x0;
  if (bVar1) {
    FUN_140068999();
  }
  return bVar1;
}


