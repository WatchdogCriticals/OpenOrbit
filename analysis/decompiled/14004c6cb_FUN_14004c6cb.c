// FUN_14004c6cb @ 14004c6cb size=147

void FUN_14004c6cb(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar3 = 1;
  if ((longlong)*(ulonglong *)(param_1 + 0x10) < 0) {
    uVar3 = *(ulonglong *)(param_1 + 0x10) ^ 0x8000000000000000;
  }
  if (uVar3 == 0) {
    lVar4 = 0x18;
  }
  else {
    if (uVar3 != 1) {
      lVar1 = param_1 + (ulonglong)*(byte *)(param_1 + 0x30) * 8;
      uVar3 = *(ulonglong *)(lVar1 + 0x40);
      uVar5 = uVar3;
      goto LAB_14004c727;
    }
    lVar4 = 0x28;
  }
  lVar1 = param_1 + (ulonglong)*(byte *)(param_1 + 0x30) * 8;
  uVar3 = *(ulonglong *)(lVar1 + 0x40);
  uVar5 = *(ulonglong *)(param_1 + lVar4);
LAB_14004c727:
  if (uVar5 == 0) {
    return;
  }
  if (uVar5 < uVar3) {
    if (-0x41 < *(char *)(*(longlong *)(lVar1 + 0x38) + uVar5)) {
      return;
    }
  }
  else if (uVar5 == uVar3) {
    return;
  }
  FUN_14046c1c0(*(longlong *)(lVar1 + 0x38),uVar3,0,uVar5,
                &PTR_s____cargo_registry_src_index_crat_1404dfd38);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


