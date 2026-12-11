// FUN_1400b7ce1 @ 1400b7ce1 size=310

void FUN_1400b7ce1(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  int local_60 [2];
  longlong local_58;
  undefined1 local_50;
  undefined8 local_48;
  undefined8 local_40;
  longlong local_38;
  undefined1 local_30;
  
  local_48 = param_2;
  local_40 = param_3;
  FUN_140193de0(local_60,param_1);
  if (local_60[0] == 1) {
    local_38 = local_58;
    local_30 = local_50;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_38,&PTR_LAB_14053e8e8,
                  &PTR_s____cargo_registry_src_index_crat_1404e5b30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_50);
  cVar2 = FUN_140082af7(local_58 + 8,&DAT_1404e54c8);
  if (cVar2 != '\0') {
    FUN_1400246e3(local_58,uVar6 & 0xffffffff);
    FUN_1400b4142(&local_48);
    return;
  }
  puVar3 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar3 = param_2;
  puVar3[1] = param_3;
  puVar5 = &DAT_1404e54c8;
  lVar4 = FUN_140082ba0(local_58 + 8,&DAT_1404e54c8,puVar3,&PTR_FUN_1404e5bc8);
  if (lVar4 != 0) {
    if ((code *)*puVar5 != (code *)0x0) {
      (*(code *)*puVar5)(lVar4);
    }
    if (puVar5[1] != 0) {
      FUN_140006e1f(lVar4,puVar5[2]);
    }
  }
  FUN_1400246e3(local_58,uVar6 & 0xffffffff);
  return;
}


