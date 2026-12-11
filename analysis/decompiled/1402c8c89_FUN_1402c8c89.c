// FUN_1402c8c89 @ 1402c8c89 size=91

void FUN_1402c8c89(undefined8 *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong *puVar4;
  code *pcVar5;
  undefined1 local_138 [256];
  uint local_38;
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  puVar4 = (ulonglong *)param_1[2];
  while( true ) {
    FUN_1402c3b9d(local_138,uVar2,uVar3);
    if (0xfffffffd < local_38) {
      return;
    }
    LOCK();
    uVar1 = *puVar4;
    *puVar4 = *puVar4 - 2;
    UNLOCK();
    if (uVar1 < 2) break;
    FUN_1402c3d1c(local_138);
  }
  pcVar5 = (code *)swi(0x29);
  (*pcVar5)(7);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


