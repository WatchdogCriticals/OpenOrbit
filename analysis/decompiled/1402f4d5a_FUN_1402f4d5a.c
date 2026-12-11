// FUN_1402f4d5a @ 1402f4d5a size=183

void FUN_1402f4d5a(undefined8 *param_1,undefined8 param_2,byte param_3,longlong *param_4)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  ulonglong uVar4;
  undefined1 local_59;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar1 = (ulonglong)param_3 * 2 + 4;
  uVar4 = (ulonglong)param_3 << 4 | 0x20;
  if (*(byte *)(*param_4 + 0x59) < uVar4) {
    uVar4 = (ulonglong)*(byte *)(*param_4 + 0x59);
  }
  local_38 = 0;
  uStack_30 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  cVar3 = FUN_1402ee8c4(param_4 + 1,uVar4,&local_58,lVar1);
  if (cVar3 != '\0') {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_59,&DAT_14054da40,
                  &PTR_s____cargo_registry_src_index_crat_14054ef00);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_140462b3c(&local_58,param_2,lVar1);
  param_1[4] = local_38;
  param_1[5] = uStack_30;
  param_1[2] = local_48;
  param_1[3] = uStack_40;
  *param_1 = local_58;
  param_1[1] = uStack_50;
  return;
}


