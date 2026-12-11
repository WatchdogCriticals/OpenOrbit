// FUN_14032e0b4 @ 14032e0b4 size=101

void FUN_14032e0b4(longlong param_1,undefined8 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  FUN_14031f264(param_2,param_1,0x8000000000000000);
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  if (uVar2 < uVar1) {
    FUN_14046c060(uVar1,uVar2,uVar2,&PTR_s____cargo_registry_src_index_crat_140551b68);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_14032d99a(*(undefined8 *)(param_1 + 0x18),uVar1 + *(longlong *)(param_1 + 8),uVar2 - uVar1);
  FUN_1403044d2(param_2);
  return;
}


