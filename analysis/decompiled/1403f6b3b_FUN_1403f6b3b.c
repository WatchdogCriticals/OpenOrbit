// FUN_1403f6b3b @ 1403f6b3b size=87

undefined ** FUN_1403f6b3b(void)

{
  longlong lVar1;
  code *pcVar2;
  undefined **ppuVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar4 = (undefined8 *)(lVar1 + 0x178);
  if (*(char *)(lVar1 + 0x180) != '\x01') {
    puVar4 = (undefined8 *)FUN_140489143();
    if (puVar4 == (undefined8 *)0x0) {
      plVar5 = (longlong *)0x0;
      goto LAB_1403f6b68;
    }
  }
  plVar5 = (longlong *)*puVar4;
  LOCK();
  lVar1 = *plVar5;
  *plVar5 = *plVar5 + 1;
  UNLOCK();
  if (*plVar5 == 0 || SCARRY8(lVar1,1) != *plVar5 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
LAB_1403f6b68:
  ppuVar3 = &PTR_LAB_14056a880;
  if (plVar5 == (longlong *)0x0) {
    ppuVar3 = (undefined **)0x0;
  }
  return ppuVar3;
}


