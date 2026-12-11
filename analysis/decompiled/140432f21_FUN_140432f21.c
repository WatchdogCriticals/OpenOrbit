// FUN_140432f21 @ 140432f21 size=165

void FUN_140432f21(undefined2 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  int local_78 [2];
  ulonglong local_70;
  byte local_2b;
  uint local_28;
  
  FUN_1403669e0(local_78);
  if (local_78[0] == 2) {
    if ((1 < ((uint)local_70 & 3) - 2) && ((local_70 & 3) != 0)) {
      (**(code **)(local_70 + 0x17))(local_70 - 1);
    }
  }
  else if (((local_2b & 4) != 0) && ((local_28 & 0x20000000) != 0)) {
    *param_1 = 1;
    *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
    *(char **)(param_1 + 8) = "Destination directory component cannot be a symbolic link";
    *(undefined8 *)(param_1 + 0xc) = 0x39;
    return;
  }
  lVar1 = FUN_14036a5a0(1,param_2,param_3);
  if (lVar1 == 0) {
    *param_1 = 0xffff;
  }
  else {
    *param_1 = 0;
    *(longlong *)(param_1 + 4) = lVar1;
  }
  return;
}


