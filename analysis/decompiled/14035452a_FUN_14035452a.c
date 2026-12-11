// FUN_14035452a @ 14035452a size=89

void FUN_14035452a(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined4 local_2c;
  ulonglong local_28;
  ulonglong *local_20;
  undefined1 *local_18;
  undefined4 *local_10;
  code *local_8;
  
  local_28 = *(ulonglong *)*param_1;
  local_20 = &local_28;
  lVar1 = 0;
  if (local_28 != 0) {
    for (; (local_28 >> lVar1 & 1) == 0; lVar1 = lVar1 + 1) {
    }
  }
  local_10 = &local_2c;
  local_2c = (undefined4)lVar1;
  local_18 = &LAB_140020eb0;
  local_8 = FUN_14001f870;
  FUN_1400131a0(*param_2,param_2[1],&DAT_1404bab98);
  return;
}


