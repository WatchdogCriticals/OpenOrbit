// FUN_1403f26d7 @ 1403f26d7 size=256

void FUN_1403f26d7(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  longlong lVar7;
  
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar2 + 0x188);
  if (*(char *)(lVar2 + 0x1d0) != '\0') {
    if (*(char *)(lVar2 + 0x1d0) != '\x01') {
      FUN_14047ea40(&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405769e8);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    FUN_140361bb0(plVar1,&LAB_1403f2835);
    *(undefined1 *)(lVar2 + 0x1d0) = 0;
  }
  if (*(longlong *)(lVar2 + 0x1a0) == param_2) {
    uVar3 = *param_1;
    uVar4 = param_1[1];
    *param_1 = 2;
    if (*plVar1 != 0) {
      FUN_14046c200(&DAT_140568fd0);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    *plVar1 = -1;
    if (*(longlong *)(lVar2 + 400) == 2) {
      lVar7 = 0;
    }
    else {
      FUN_1403f1a29(*(longlong *)(lVar2 + 400),*(undefined8 *)(lVar2 + 0x198));
      lVar7 = *plVar1 + 1;
    }
    *(undefined8 *)(lVar2 + 400) = uVar3;
    *(undefined8 *)(lVar2 + 0x198) = uVar4;
    *plVar1 = lVar7;
    *(longlong *)(lVar2 + 0x1a0) = param_2 + -1;
  }
  else if (((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) || (cVar6 = FUN_14047e470(), cVar6 != '\0'))
  {
    FUN_14046bfb0("`EnterGuard` values dropped out of order. Guards returned by `tokio::runtime::Handle::enter()` must be dropped in the reverse order as they were acquired."
                  ,0x135,&DAT_140569088);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  return;
}


