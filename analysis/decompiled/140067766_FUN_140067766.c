// FUN_140067766 @ 140067766 size=113

void FUN_140067766(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (0x7ffffffffffffffe < *(ulonglong *)(lVar1 + 0x10)) {
    FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e2900);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(ulonglong *)(lVar1 + 0x10) = *(ulonglong *)(lVar1 + 0x10) + 1;
  uVar5 = *(ulonglong *)(lVar1 + 0x48);
  iVar3 = FUN_1400677d7(param_2,uVar5);
  if (iVar3 == 1) {
    uVar4 = FUN_14005a414(uVar5 & 0xffffffff,*(undefined8 *)(lVar1 + 0x20),
                          *(undefined8 *)(lVar1 + 0x28));
  }
  else {
    uVar4 = 0;
  }
  *(longlong *)(lVar1 + 0x10) = *(longlong *)(lVar1 + 0x10) + -1;
  FUN_140067a32(param_2,uVar4);
  return;
}


