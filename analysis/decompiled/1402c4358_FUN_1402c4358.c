// FUN_1402c4358 @ 1402c4358 size=274

longlong FUN_1402c4358(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  bool bVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar4 = *param_1;
  uVar3 = (param_2 & 0xffffffffffffffe0) - *(longlong *)(lVar4 + 0x2300);
  if (uVar3 != 0) {
    bVar2 = (ulonglong)((uint)param_2 & 0x1f) < uVar3 >> 5;
    lVar8 = lVar4;
    do {
      lVar4 = *(longlong *)(lVar8 + 0x2308);
      if (*(longlong *)(lVar8 + 0x2308) == 0) {
        lVar4 = FUN_1402c446a(*(longlong *)(lVar8 + 0x2300) + 0x20);
        lVar5 = 0;
        LOCK();
        lVar1 = *(longlong *)(lVar8 + 0x2308);
        if (lVar1 == 0) {
          *(longlong *)(lVar8 + 0x2308) = lVar4;
        }
        else {
          lVar5 = lVar1;
        }
        UNLOCK();
        if (lVar1 != 0) {
          *(longlong *)(lVar4 + 0x2300) = *(longlong *)(lVar5 + 0x2300) + 0x20;
          lVar6 = 0;
          LOCK();
          lVar1 = *(longlong *)(lVar5 + 0x2308);
          if (lVar1 == 0) {
            *(longlong *)(lVar5 + 0x2308) = lVar4;
          }
          else {
            lVar6 = lVar1;
          }
          UNLOCK();
          if (lVar1 != 0) {
            do {
              *(longlong *)(lVar4 + 0x2300) = *(longlong *)(lVar6 + 0x2300) + 0x20;
              lVar7 = 0;
              LOCK();
              lVar1 = *(longlong *)(lVar6 + 0x2308);
              if (lVar1 == 0) {
                *(longlong *)(lVar6 + 0x2308) = lVar4;
              }
              else {
                lVar7 = lVar1;
              }
              UNLOCK();
              lVar6 = lVar7;
            } while (lVar1 != 0);
          }
          lVar4 = lVar5;
        }
      }
      if ((bool)(bVar2 & (int)*(undefined8 *)(lVar8 + 0x2310) == -1)) {
        LOCK();
        lVar1 = *param_1;
        if (lVar8 == lVar1) {
          *param_1 = lVar4;
        }
        UNLOCK();
        if (lVar8 != lVar1) goto LAB_1402c444b;
        LOCK();
        UNLOCK();
        *(longlong *)(lVar8 + 0x2318) = param_1[1];
        LOCK();
        *(ulonglong *)(lVar8 + 0x2310) = *(ulonglong *)(lVar8 + 0x2310) | 0x100000000;
        UNLOCK();
        bVar2 = true;
      }
      else {
LAB_1402c444b:
        bVar2 = false;
      }
      lVar8 = lVar4;
    } while (*(ulonglong *)(lVar4 + 0x2300) != (param_2 & 0xffffffffffffffe0));
  }
  return lVar4;
}


