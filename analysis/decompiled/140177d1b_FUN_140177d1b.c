// FUN_140177d1b @ 140177d1b size=179

undefined8 FUN_140177d1b(uint param_1,longlong param_2)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 local_118 [80];
  longlong local_c8;
  longlong local_c0;
  
  lVar5 = FUN_1400ae8c4(param_2 + 0x10);
  if (lVar5 == 0) {
    FUN_1404731bf();
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_1400ae536(local_118,lVar5);
  if (local_c0 != 0) {
    bVar1 = (&DAT_14057a690)[(ulonglong)param_1 & 0xff];
    iVar2 = *(int *)(&DAT_14057a694 + ((ulonglong)param_1 & 0xff) * 4);
    lVar5 = 0;
    do {
      if (*(ulonglong *)(local_c8 + 0x10 + lVar5) == (ulonglong)bVar1) {
        iVar4 = memcmp(*(void **)(local_c8 + 8 + lVar5),&DAT_14057a694 + iVar2,(ulonglong)bVar1);
        if (iVar4 == 0) {
          uVar6 = 1;
          goto LAB_140177dac;
        }
      }
      lVar5 = lVar5 + 0x18;
    } while (local_c0 * 0x18 != lVar5);
  }
  uVar6 = 0;
LAB_140177dac:
  FUN_1400ae81b(local_118);
  return uVar6;
}


