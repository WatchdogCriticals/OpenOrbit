// FUN_1401f36a8 @ 1401f36a8 size=189

undefined8 FUN_1401f36a8(LPVOID param_1,longlong param_2)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  HANDLE hHeap;
  ulonglong uVar5;
  undefined8 *puVar6;
  bool bVar7;
  
  if (param_1 == (LPVOID)0x0) {
    return 0xffffffffffffffff;
  }
  puVar6 = (undefined8 *)((longlong)param_1 + param_2 * 0x18 + 8);
  FUN_1402479ba(puVar6);
  uVar3 = *puVar6;
  uVar5 = param_2 + 1;
  if (uVar5 == 0x1f) {
    uVar5 = 0;
  }
  else {
    uVar4 = *(ulonglong *)((longlong)param_1 + param_2 * 0x18 + 0x18);
    do {
      puVar1 = (ulonglong *)((longlong)param_1 + param_2 * 0x18 + 0x18);
      LOCK();
      uVar2 = *puVar1;
      bVar7 = uVar4 == uVar2;
      if (bVar7) {
        *puVar1 = uVar4 | 2;
      }
      else {
        uVar4 = uVar2;
      }
      UNLOCK();
    } while (!bVar7);
    if ((uVar4 & 4) == 0) {
      return uVar3;
    }
    if (0x1d < uVar5) goto LAB_1401f373f;
  }
  do {
    if ((*(ulonglong *)((longlong)param_1 + uVar5 * 0x18 + 0x18) & 2) == 0) {
      uVar4 = *(ulonglong *)((longlong)param_1 + uVar5 * 0x18 + 0x18);
      do {
        puVar1 = (ulonglong *)((longlong)param_1 + uVar5 * 0x18 + 0x18);
        LOCK();
        uVar2 = *puVar1;
        bVar7 = uVar4 == uVar2;
        if (bVar7) {
          *puVar1 = uVar4 | 4;
        }
        else {
          uVar4 = uVar2;
        }
        UNLOCK();
      } while (!bVar7);
      if ((uVar4 & 2) == 0) {
        return uVar3;
      }
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0x1e);
LAB_1401f373f:
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return uVar3;
}


