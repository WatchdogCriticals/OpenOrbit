// FUN_1402ae31b @ 1402ae31b size=58

void FUN_1402ae31b(undefined8 *param_1,longlong param_2)

{
  undefined4 local_4;
  
  local_4 = *(undefined4 *)*param_1;
  if ((*(uint *)(param_2 + 0x10) >> 0x19 & 1) == 0) {
    if ((*(uint *)(param_2 + 0x10) >> 0x1a & 1) == 0) {
      FUN_140016d90();
    }
    else {
      FUN_140021ce0();
    }
  }
  else {
    FUN_140021be0(&local_4);
  }
  return;
}


