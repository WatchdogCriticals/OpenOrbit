// FUN_140361bb0 @ 140361bb0 size=318

void FUN_140361bb0(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_50 [2];
  undefined4 local_40;
  undefined1 local_3c;
  longlong *local_38;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(longlong *)(lVar5 + 0x130) != 0) {
    local_50[0] = 2;
    local_40 = 0;
    local_3c = 0;
    uVar6 = FUN_14035bf90(local_50,
                          "fatal runtime error: the System allocator may not use TLS with destructors, aborting\n"
                          ,0xab);
    FUN_14035c060(uVar6);
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(7);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  local_38 = (longlong *)(lVar5 + 0x130);
  *local_38 = -1;
  FUN_140361d20();
  plVar4 = local_38;
  lVar5 = local_38[3];
  if (local_38[1] == local_38[3]) {
    plVar1 = local_38 + 1;
    lVar5 = FUN_14047e800(plVar1);
    if (lVar5 != -1) {
      local_50[0] = 2;
      local_40 = 0;
      local_3c = 0;
      uVar6 = FUN_140360bf0(local_50,&DAT_14055a018,0x42);
      FUN_14035c060(uVar6);
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(7);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    lVar2 = plVar4[1];
    lVar5 = plVar4[3];
    if (lVar5 == lVar2) {
      FUN_14047e870(plVar1);
      lVar5 = lVar2;
    }
  }
  lVar2 = local_38[2];
  *(undefined8 *)(lVar2 + lVar5 * 0x10) = param_1;
  *(undefined8 *)(lVar2 + 8 + lVar5 * 0x10) = param_2;
  local_38[3] = lVar5 + 1;
  *local_38 = *local_38 + 1;
  return;
}


