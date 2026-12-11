// FUN_14003cc20 @ 14003cc20 size=119

void FUN_14003cc20(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar1 = *(ulonglong *)(param_1 + 0x48);
  uVar3 = uVar1;
  if (0x11 < uVar1) {
    uVar3 = *(ulonglong *)(param_1 + 8);
  }
  if (uVar3 <= param_2) {
    FUN_14046c120("assertion failed: index < len",0x1d,
                  &PTR_s____cargo_registry_src_index_crat_1404d3fc0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar1 < 0x12) {
    lVar4 = param_1 + 4;
  }
  else {
    lVar4 = *(longlong *)(param_1 + 0x10);
  }
  *(ulonglong *)(param_1 + 8 + (ulonglong)(uVar1 < 0x12) * 0x40) = uVar3 - 1;
  FUN_140469a10(lVar4 + param_2 * 4,lVar4 + param_2 * 4 + 4,(~param_2 + uVar3) * 4);
  return;
}


