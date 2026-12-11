// FUN_1404289cf @ 1404289cf size=232

void FUN_1404289cf(ulonglong *param_1,undefined8 param_2,ulonglong param_3)

{
  code *pcVar1;
  int iVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  IErrorInfo *local_20;
  
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  if (param_3 >> 0x20 != 0) {
    local_38 = CONCAT31(local_38._1_3_,2);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_38,&DAT_140574e80,
                  &PTR_s____cargo_registry_src_index_crat_140575210);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  iVar2 = InitVariantFromBooleanArray(param_2,param_3 & 0xffffffff,&local_58);
  local_28 = local_48;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  if (iVar2 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    param_1[1] = (ulonglong)local_20;
    *(int *)(param_1 + 2) = iVar2;
    FUN_14041d8d0(&local_38);
  }
  else {
    param_1[3] = local_48;
    param_1[1] = local_58;
    param_1[2] = uStack_50;
  }
  *param_1 = (ulonglong)(iVar2 < 0);
  return;
}


