// FUN_14027a853 @ 14027a853 size=306

void FUN_14027a853(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 unaff_RBX;
  ulonglong uVar5;
  int local_50 [2];
  longlong local_48;
  undefined1 local_40;
  longlong local_38;
  undefined1 local_30;
  
  FUN_140193de0(local_50,param_1);
  if (local_50[0] == 1) {
    local_38 = local_48;
    local_30 = local_40;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_38,&PTR_LAB_14053e8e8,
                  &PTR_s____cargo_registry_src_index_crat_1404e5b30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar5 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_40);
  cVar2 = FUN_140082af7(local_48 + 8,&DAT_1404e54e8);
  if (cVar2 != '\0') {
    FUN_1400246e3(local_48,uVar5 & 0xffffffff);
    FUN_14027a9b8(param_2);
    return;
  }
  lVar3 = FUN_140361f10(0,0xe0);
  if (lVar3 == 0) {
    FUN_14046a644(8,0xe0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar3,param_2,0xe0);
  puVar4 = &DAT_1404e54e8;
  lVar3 = FUN_140082ba0(local_48 + 8,&DAT_1404e54e8,lVar3,&PTR_FUN_1404e5c28);
  if (lVar3 != 0) {
    if ((code *)*puVar4 != (code *)0x0) {
      (*(code *)*puVar4)(lVar3);
    }
    if (puVar4[1] != 0) {
      FUN_140006e1f(lVar3,puVar4[2]);
    }
  }
  FUN_1400246e3(local_48,uVar5 & 0xffffffff);
  return;
}


