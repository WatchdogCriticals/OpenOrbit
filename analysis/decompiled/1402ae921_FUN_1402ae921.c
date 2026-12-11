// FUN_1402ae921 @ 1402ae921 size=61

void FUN_1402ae921(undefined8 *param_1,longlong param_2)

{
  undefined8 local_8;
  
  local_8 = *param_1;
  if ((*(uint *)(param_2 + 0x10) >> 0x19 & 1) != 0) {
    FUN_140017ab0();
    return;
  }
  if ((*(uint *)(param_2 + 0x10) >> 0x1a & 1) == 0) {
    FUN_14001da20(&local_8);
    return;
  }
  FUN_140020db0();
  return;
}


