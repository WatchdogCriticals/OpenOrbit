// FUN_1400534a9 @ 1400534a9 size=204

undefined8 FUN_1400534a9(longlong param_1,longlong param_2,undefined8 param_3,byte param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  int iVar3;
  int local_50 [2];
  longlong local_48;
  undefined1 local_40;
  longlong local_38;
  undefined1 local_30;
  
  FUN_140193de0(local_50,param_2 + 0x10);
  if (local_50[0] == 1) {
    local_38 = local_48;
    local_30 = local_40;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_38,&PTR_LAB_1404e0d80,
                  &PTR_s____cargo_registry_src_index_crat_1404e1110);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  iVar3 = 0x110;
  if ((param_4 & 1) != 0) {
    iVar3 = 0x199;
  }
  *(uint *)(local_48 + 0x58) = iVar3 + (uint)(param_4 & 2) * 2;
  *(undefined8 *)(local_48 + 0x50) = param_3;
  FUN_1400246e3(local_48,CONCAT71(1,local_40));
  FUN_140053575(param_1,param_2);
  if (*(char *)(param_1 + 0x58) == '\0') {
    return 0;
  }
  uVar2 = FUN_1400535f6(param_1);
  return uVar2;
}


