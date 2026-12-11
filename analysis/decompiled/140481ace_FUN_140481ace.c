// FUN_140481ace @ 140481ace size=102

longlong * FUN_140481ace(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  
  if ((char)param_1[1] == '\0') {
    uVar2 = *(ulonglong *)
             (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x120
             );
    if (uVar2 < 3) {
      plVar4 = (longlong *)FUN_14047eff0();
    }
    else {
      LOCK();
      plVar4 = (longlong *)(uVar2 - 0x10);
      lVar1 = *plVar4;
      *plVar4 = *plVar4 + 1;
      UNLOCK();
      if (*plVar4 == 0 || SCARRY8(lVar1,1) != *plVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      plVar4 = (longlong *)(uVar2 - 0x10);
    }
    lVar1 = plVar4[2];
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      FUN_140362120();
    }
    *param_1 = lVar1;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  return param_1;
}


