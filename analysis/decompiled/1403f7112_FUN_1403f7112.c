// FUN_1403f7112 @ 1403f7112 size=67

void FUN_1403f7112(undefined8 *param_1,longlong param_2)

{
  undefined8 local_8;
  
  local_8 = *(undefined8 *)*param_1;
  if ((*(uint *)(param_2 + 0x10) >> 0x19 & 1) == 0) {
    if ((*(uint *)(param_2 + 0x10) >> 0x1a & 1) != 0) {
      FUN_140020db0();
      return;
    }
    FUN_140021740(&local_8);
  }
  else {
    FUN_140020e30(&local_8);
  }
  return;
}


