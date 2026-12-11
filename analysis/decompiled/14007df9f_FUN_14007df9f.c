// FUN_14007df9f @ 14007df9f size=167

ulonglong FUN_14007df9f(LPVOID param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  HANDLE hHeap;
  ulonglong *puVar3;
  undefined8 unaff_RBX;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (param_1 == (LPVOID)0x0) {
    uVar5 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),2);
    goto LAB_14007e03a;
  }
  lVar4 = param_2 * 0x10;
  puVar3 = (ulonglong *)((longlong)param_1 + lVar4);
  FUN_14007cc5a(puVar3);
  uVar5 = CONCAT71((int7)((ulonglong)lVar4 >> 8),*(undefined1 *)((longlong)param_1 + lVar4 + 8));
  uVar6 = param_2 + 1;
  if (uVar6 == 0x1f) {
    uVar6 = 0;
LAB_14007dfd5:
    do {
      if ((*(ulonglong *)((longlong)param_1 + uVar6 * 0x10) & 2) == 0) {
        puVar3 = (ulonglong *)(uVar6 * 0x10 + (longlong)param_1);
        uVar2 = *puVar3;
        do {
          LOCK();
          uVar1 = *puVar3;
          bVar7 = uVar2 == uVar1;
          if (bVar7) {
            *puVar3 = uVar2 | 4;
          }
          else {
            uVar2 = uVar1;
          }
          UNLOCK();
        } while (!bVar7);
        if ((uVar2 & 2) == 0) goto LAB_14007e03a;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x1e);
  }
  else {
    uVar2 = *puVar3;
    do {
      LOCK();
      uVar1 = *puVar3;
      bVar7 = uVar2 == uVar1;
      if (bVar7) {
        *puVar3 = uVar2 | 2;
      }
      else {
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar7);
    if ((uVar2 & 4) == 0) goto LAB_14007e03a;
    if (uVar6 < 0x1e) goto LAB_14007dfd5;
  }
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
LAB_14007e03a:
  return uVar5 & 0xffffffff;
}


