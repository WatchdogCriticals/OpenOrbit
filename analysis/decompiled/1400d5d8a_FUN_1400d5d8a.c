// FUN_1400d5d8a @ 1400d5d8a size=880

longlong FUN_1400d5d8a(undefined8 param_1)

{
  ulonglong *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong unaff_R13;
  bool bVar14;
  longlong local_40;
  
  lVar8 = FUN_140361f10(0,0x4620);
  if (lVar8 == 0) {
    uVar10 = 0x10;
    uVar12 = 0x4620;
    goto LAB_1400d608e;
  }
  FUN_140469a10(lVar8,param_1,0x4620);
  do {
    lVar6 = DAT_1405c9628;
    LOCK();
    lVar5 = DAT_1405c9628 + 1;
    UNLOCK();
    bVar14 = DAT_1405c9628 == 0;
    DAT_1405c9628 = lVar5;
  } while (bVar14);
  lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar1 = (ulonglong *)(lVar5 + 0x188);
  if (*(char *)(lVar5 + 0x1d0) == '\0') {
LAB_1400d5dff:
    if (0x7ffffffffffffffe < *puVar1) {
      FUN_14046c240(&DAT_140568900);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    *puVar1 = *puVar1 + 1;
    if (*(longlong *)(lVar5 + 400) != 2) {
      if ((int)*(longlong *)(lVar5 + 400) == 1) {
        plVar2 = *(longlong **)(lVar5 + 0x198);
        LOCK();
        lVar5 = *plVar2;
        *plVar2 = *plVar2 + 1;
        UNLOCK();
        if (*plVar2 == 0 || SCARRY8(lVar5,1) != *plVar2 < 0) goto LAB_1400d60dd;
        plVar3 = (longlong *)plVar2[0x62];
        if (plVar3 != (longlong *)0x0) {
          LOCK();
          lVar5 = *plVar3;
          *plVar3 = *plVar3 + 1;
          UNLOCK();
          if (*plVar3 == 0 || SCARRY8(lVar5,1) != *plVar3 < 0) goto LAB_1400d60dd;
          unaff_R13 = plVar2[99];
        }
        uVar9 = FUN_140361f10(0,0x100);
        if (uVar9 != 0) {
          uVar11 = uVar9 & 0xffffffffffffff80;
          lVar13 = uVar11 + 0x80;
          *(ulonglong *)(uVar11 + 0x78) = uVar9;
          *(undefined8 *)(uVar11 + 0x80) = 0xcc;
          *(undefined8 *)(uVar11 + 0x88) = 0;
          *(undefined ***)(uVar11 + 0x90) = &PTR_FUN_1404e81d0;
          *(undefined8 *)(uVar11 + 0x98) = 0;
          *(longlong **)(uVar11 + 0xa0) = plVar2;
          *(longlong *)(uVar11 + 0xa8) = lVar6;
          *(undefined4 *)(uVar11 + 0xb0) = 0;
          *(longlong *)(uVar11 + 0xb8) = lVar8;
          *(undefined8 *)(uVar11 + 0xd0) = 0;
          *(undefined8 *)(uVar11 + 0xd8) = 0;
          *(undefined8 *)(uVar11 + 0xe0) = 0;
          *(longlong **)(uVar11 + 0xf0) = plVar3;
          *(longlong *)(uVar11 + 0xf8) = unaff_R13;
          lVar8 = FUN_1402c21a1(plVar2 + 0x3e,lVar13,lVar13);
          local_40 = lVar6;
          if (plVar2[0x60] != 0) {
            (**(code **)(plVar2[0x61] + 0x28))
                      ((*(longlong *)(plVar2[0x61] + 0x10) - 1U & 0xfffffffffffffff0) + plVar2[0x60]
                       + 0x10,&local_40);
          }
          if (lVar8 != 0) {
            FUN_1403f9484(plVar2 + 0x10,lVar8,0);
          }
LAB_1400d606e:
          *puVar1 = *puVar1 - 1;
          return lVar13;
        }
      }
      else {
        plVar2 = *(longlong **)(lVar5 + 0x198);
        LOCK();
        lVar13 = *plVar2;
        *plVar2 = *plVar2 + 1;
        UNLOCK();
        if (*plVar2 == 0 || SCARRY8(lVar13,1) != *plVar2 < 0) goto LAB_1400d60dd;
        plVar3 = (longlong *)plVar2[0x42];
        if (plVar3 != (longlong *)0x0) {
          LOCK();
          lVar13 = *plVar3;
          *plVar3 = *plVar3 + 1;
          UNLOCK();
          if (*plVar3 == 0 || SCARRY8(lVar13,1) != *plVar3 < 0) goto LAB_1400d60dd;
          unaff_R13 = plVar2[0x43];
        }
        uVar9 = FUN_140361f10(0,0x100);
        if (uVar9 != 0) {
          uVar11 = uVar9 & 0xffffffffffffff80;
          lVar13 = uVar11 + 0x80;
          *(ulonglong *)(uVar11 + 0x78) = uVar9;
          *(undefined8 *)(uVar11 + 0x80) = 0xcc;
          *(undefined8 *)(uVar11 + 0x88) = 0;
          *(undefined ***)(uVar11 + 0x90) = &PTR_FUN_1404e8180;
          *(undefined8 *)(uVar11 + 0x98) = 0;
          *(longlong **)(uVar11 + 0xa0) = plVar2;
          *(longlong *)(uVar11 + 0xa8) = lVar6;
          *(undefined4 *)(uVar11 + 0xb0) = 0;
          *(longlong *)(uVar11 + 0xb8) = lVar8;
          *(undefined8 *)(uVar11 + 0xd0) = 0;
          *(undefined8 *)(uVar11 + 0xd8) = 0;
          *(undefined8 *)(uVar11 + 0xe0) = 0;
          *(longlong **)(uVar11 + 0xf0) = plVar3;
          *(longlong *)(uVar11 + 0xf8) = unaff_R13;
          lVar8 = FUN_1402c21a1(plVar2 + 0x2e,lVar13,lVar13);
          local_40 = lVar6;
          if (plVar2[0x40] != 0) {
            (**(code **)(plVar2[0x41] + 0x28))
                      ((*(longlong *)(plVar2[0x41] + 0x10) - 1U & 0xfffffffffffffff0) + plVar2[0x40]
                       + 0x10,&local_40);
          }
          if (lVar8 != 0) {
            FUN_1403fa415(*(undefined8 *)(lVar5 + 0x198),lVar8);
          }
          goto LAB_1400d606e;
        }
      }
      uVar10 = 0x80;
      uVar12 = 0x80;
LAB_1400d608e:
      FUN_14046a644(uVar10,uVar12);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    FUN_1400d60fa(lVar8);
    *puVar1 = *puVar1 - 1;
    uVar7 = 0;
  }
  else {
    if (*(char *)(lVar5 + 0x1d0) == '\x01') {
      FUN_140361bb0(puVar1,&LAB_1403f2835);
      *(undefined1 *)(lVar5 + 0x1d0) = 0;
      goto LAB_1400d5dff;
    }
    FUN_1400d60fa(lVar8);
    uVar7 = 1;
  }
  local_40 = CONCAT71(local_40._1_7_,uVar7);
  FUN_140473197(&local_40,&PTR_s____cargo_registry_src_index_crat_1404e6e40);
LAB_1400d60dd:
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


