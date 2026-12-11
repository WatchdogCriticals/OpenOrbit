// FUN_14002eb76 @ 14002eb76 size=57

void FUN_14002eb76(undefined2 *param_1,longlong param_2)

{
  undefined2 local_2;
  
  local_2 = *param_1;
  if ((*(uint *)(param_2 + 0x10) >> 0x19 & 1) == 0) {
    if ((*(uint *)(param_2 + 0x10) >> 0x1a & 1) == 0) {
      FUN_14001fb70();
    }
    else {
      FUN_14001c8d0();
    }
  }
  else {
    FUN_14001d3b0(&local_2);
  }
  return;
}


