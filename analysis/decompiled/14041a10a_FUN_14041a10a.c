// FUN_14041a10a @ 14041a10a size=223

void FUN_14041a10a(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (param_1 == 0) {
    LOCK();
    plVar1 = (longlong *)(param_2 + 0x200);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      uVar5 = *(ulonglong *)(param_2 + 0x80);
      do {
        LOCK();
        uVar4 = *(ulonglong *)(param_2 + 0x80);
        bVar6 = uVar5 == uVar4;
        if (bVar6) {
          *(ulonglong *)(param_2 + 0x80) = uVar5 | *(ulonglong *)(param_2 + 400);
        }
        else {
          uVar5 = uVar4;
        }
        UNLOCK();
      } while (!bVar6);
      if ((*(ulonglong *)(param_2 + 400) & uVar5) == 0) {
        FUN_140415c20(param_2 + 0x140);
      }
      LOCK();
      cVar3 = *(char *)(param_2 + 0x210);
      *(char *)(param_2 + 0x210) = '\x01';
      UNLOCK();
      if (cVar3 != '\0') {
        FUN_1402216fb(param_2);
        return;
      }
    }
  }
  else if (param_1 == 1) {
    LOCK();
    plVar1 = (longlong *)(param_2 + 0x180);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      LOCK();
      puVar2 = (ulonglong *)(param_2 + 0x80);
      uVar5 = *puVar2;
      *puVar2 = *puVar2 | 1;
      UNLOCK();
      if ((uVar5 & 1) == 0) {
        FUN_140415c20(param_2 + 0x100);
      }
      LOCK();
      cVar3 = *(char *)(param_2 + 400);
      *(char *)(param_2 + 400) = '\x01';
      UNLOCK();
      if (cVar3 != '\0') {
        FUN_140415b12(param_2);
        return;
      }
    }
  }
  else {
    LOCK();
    plVar1 = (longlong *)(param_2 + 0x70);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1404158cb(param_2);
      LOCK();
      cVar3 = *(char *)(param_2 + 0x80);
      *(char *)(param_2 + 0x80) = '\x01';
      UNLOCK();
      if (cVar3 != '\0') {
        FUN_1402216c7(param_2);
        return;
      }
    }
  }
  return;
}


