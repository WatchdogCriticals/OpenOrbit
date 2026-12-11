// FUN_1400a305a @ 1400a305a size=68

void FUN_1400a305a(longlong param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)*(uint *)(param_1 + 0x2c);
  if (uVar3 == 0) {
    return;
  }
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  if (uVar3 < uVar1) {
    if (-0x41 < *(char *)(*(longlong *)(param_1 + 8) + uVar3)) {
      return;
    }
  }
  else if (uVar1 == uVar3) {
    return;
  }
  FUN_14046c1c0(*(longlong *)(param_1 + 8),uVar1,0,uVar3,
                &PTR_s____cargo_registry_src_index_crat_140572090);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


