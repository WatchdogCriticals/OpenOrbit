// FUN_140004820 @ 140004820 size=102

void FUN_140004820(longlong param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  if (param_2 != 0) {
    local_20 = *(ulonglong *)(param_1 + 0x10);
    uVar2 = local_20 - param_2;
    if (local_20 < param_2) {
      local_30 = 1;
      local_28 = param_2;
      FUN_14046c180(&local_30,local_20,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14048ec08);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(*(longlong *)(param_1 + 8),param_2 + *(longlong *)(param_1 + 8),uVar2);
    if (uVar2 <= *(ulonglong *)(param_1 + 0x10)) {
      *(ulonglong *)(param_1 + 0x10) = uVar2;
    }
  }
  return;
}


