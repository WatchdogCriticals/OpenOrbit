// FUN_1402c918d @ 1402c918d size=356

void FUN_1402c918d(longlong param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_158 [256];
  longlong local_58;
  
  uVar4 = FUN_1403f6d7e(param_3);
  if ((char)uVar4 == '\x02') {
    uVar5 = 0;
  }
  else {
    if ((uVar4 & 1) != 0) {
      *(undefined8 *)(param_1 + 0x100) = 0xfffffffffffffffe;
      return;
    }
    uVar5 = uVar4 >> 8;
    uVar4 = uVar4 >> 0x10;
  }
  FUN_1402c3b9d(local_158,param_2 + 0x1a0,param_2 + 0x80);
  if (local_58 == -1) {
LAB_1402c926b:
    *(undefined8 *)(param_1 + 0x100) = 0xffffffffffffffff;
  }
  else {
    if ((int)local_58 == -2) {
      FUN_1403f922a(param_2 + 0x100,*param_3,param_3[1]);
      FUN_1402c3b9d(local_158,param_2 + 0x1a0,param_2 + 0x80);
      if (local_58 != -1) {
        if ((int)local_58 != -2) {
          FUN_140469a10(param_1,local_158,0x118);
          LOCK();
          puVar1 = (ulonglong *)(param_2 + 0x1c0);
          uVar2 = *puVar1;
          *puVar1 = *puVar1 - 2;
          UNLOCK();
          if (uVar2 < 2) {
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)(7);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          goto LAB_1402c92bd;
        }
        if ((*(char *)(param_2 + 0x1b8) == '\0') || (1 < *(ulonglong *)(param_2 + 0x1c0))) {
          *(undefined8 *)(param_1 + 0x100) = 0xfffffffffffffffe;
          goto LAB_1402c92bf;
        }
      }
      goto LAB_1402c926b;
    }
    FUN_140469a10(param_1,local_158,0x118);
    LOCK();
    puVar1 = (ulonglong *)(param_2 + 0x1c0);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 - 2;
    UNLOCK();
    if (uVar2 < 2) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(7);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
LAB_1402c92bd:
  uVar5 = 0;
LAB_1402c92bf:
  FUN_1403f9c69(uVar5,uVar4);
  return;
}


