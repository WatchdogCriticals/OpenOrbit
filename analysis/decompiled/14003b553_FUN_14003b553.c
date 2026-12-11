// FUN_14003b553 @ 14003b553 size=80

longlong FUN_14003b553(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x48);
  uVar3 = uVar1;
  if (0x11 < uVar1) {
    uVar3 = *(ulonglong *)(param_1 + 8);
  }
  if (uVar3 < param_2) {
    FUN_14046c060(param_2,uVar3,uVar3,&PTR_s____cargo_registry_src_index_crat_1404d4280);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar1 < 0x12) {
    param_1 = param_1 + 4;
  }
  else {
    param_1 = *(longlong *)(param_1 + 0x10);
  }
  return param_1 + param_2 * 4;
}


