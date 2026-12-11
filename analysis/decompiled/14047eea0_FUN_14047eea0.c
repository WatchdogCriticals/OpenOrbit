// FUN_14047eea0 @ 14047eea0 size=279

void FUN_14047eea0(void)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  bool bVar8;
  
  uVar3 = *(ulonglong *)
           (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x120);
  if (uVar3 < 3) {
    if (uVar3 == 2) {
      lVar7 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      if (*(longlong *)(lVar7 + 0x128) == 0) {
        lVar5 = DAT_1405c9a48;
        do {
          if (lVar5 == -1) {
            FUN_14047e7d0();
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          lVar2 = lVar5 + 1;
          LOCK();
          bVar8 = lVar5 == DAT_1405c9a48;
          if (bVar8) {
            DAT_1405c9a48 = lVar2;
          }
          else {
            lVar5 = DAT_1405c9a48;
          }
          UNLOCK();
        } while (!bVar8);
        *(longlong *)(lVar7 + 0x128) = lVar2;
      }
      lVar7 = FUN_140365260();
    }
    else {
      lVar7 = FUN_14047eff0(uVar3);
    }
  }
  else {
    LOCK();
    plVar1 = (longlong *)(uVar3 - 0x10);
    lVar7 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    if (*plVar1 == 0 || SCARRY8(lVar7,1) != *plVar1 < 0) goto LAB_14047efab;
    lVar7 = uVar3 - 0x10;
  }
  puVar6 = (undefined8 *)FUN_140361f10(0,0x30);
  if (puVar6 != (undefined8 *)0x0) {
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    *puVar6 = 1;
    puVar6[1] = 1;
    puVar6[2] = lVar7;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = lVar5 + 0x118;
    return;
  }
  FUN_14046a644(8,0x30);
LAB_14047efab:
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


