// FUN_1400f639c @ 1400f639c size=988

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

longlong FUN_1400f639c(undefined8 param_1)

{
  ulonglong *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  code *pcVar4;
  longlong lVar5;
  undefined1 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined1 local_17d9;
  longlong local_17d8;
  longlong local_17d0;
  undefined8 local_17c8;
  longlong *local_c08;
  undefined1 *local_c00;
  undefined1 local_bf8 [2992];
  undefined8 uStack_48;
  
  uStack_48 = 0x1400f63b2;
  lVar8 = DAT_1405c9628;
  do {
    DAT_1405c9628 = lVar8;
    LOCK();
    UNLOCK();
    lVar8 = DAT_1405c9628 + 1;
  } while (DAT_1405c9628 == 0);
  local_17d0 = DAT_1405c9628;
  DAT_1405c9628 = DAT_1405c9628 + 1;
  FUN_140469a10(local_bf8,param_1,3000);
  local_c00 = &local_17d9;
  lVar8 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar1 = (ulonglong *)(lVar8 + 0x188);
  local_c08 = &local_17d0;
  if (*(char *)(lVar8 + 0x1d0) == '\0') {
LAB_1400f641f:
    lVar5 = local_17d0;
    if (0x7ffffffffffffffe < *puVar1) {
      FUN_14046c240(&DAT_140568900);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    *puVar1 = *puVar1 + 1;
    if (*(longlong *)(lVar8 + 400) != 2) {
      if ((int)*(longlong *)(lVar8 + 400) != 1) {
        plVar2 = *(longlong **)(lVar8 + 0x198);
        LOCK();
        lVar10 = *plVar2;
        *plVar2 = *plVar2 + 1;
        UNLOCK();
        if (*plVar2 == 0 || SCARRY8(lVar10,1) != *plVar2 < 0) goto LAB_1400f6756;
        plVar3 = (longlong *)plVar2[0x42];
        if (plVar3 != (longlong *)0x0) {
          LOCK();
          lVar10 = *plVar3;
          *plVar3 = *plVar3 + 1;
          UNLOCK();
          if (*plVar3 == 0 || SCARRY8(lVar10,1) != *plVar3 < 0) goto LAB_1400f6756;
          local_17d8 = plVar2[0x43];
        }
        FUN_140469a10((longlong)&local_17c8 + 4,param_1,3000);
        uVar7 = FUN_140361f10(0,0xd00);
        if (uVar7 == 0) goto LAB_1400f6767;
        uVar11 = uVar7 & 0xffffffffffffff80;
        lVar10 = uVar11 + 0x80;
        *(ulonglong *)(uVar11 + 0x78) = uVar7;
        *(undefined8 *)(uVar11 + 0x80) = 0xcc;
        *(undefined8 *)(uVar11 + 0x88) = 0;
        *(undefined ***)(uVar11 + 0x90) = &PTR_FUN_1404e8f90;
        *(undefined8 *)(uVar11 + 0x98) = 0;
        *(longlong **)(uVar11 + 0xa0) = plVar2;
        *(longlong *)(uVar11 + 0xa8) = lVar5;
        *(undefined4 *)(uVar11 + 0xb0) = 0;
        FUN_140469a10(uVar11 + 0xb4,&local_17c8,0xbbc);
        *(undefined8 *)(uVar11 + 0xc70) = 0;
        *(undefined8 *)(uVar11 + 0xc78) = 0;
        *(undefined8 *)(uVar11 + 0xc80) = 0;
        *(longlong **)(uVar11 + 0xc90) = plVar3;
        *(longlong *)(uVar11 + 0xc98) = local_17d8;
        lVar9 = FUN_1402c21a1(plVar2 + 0x2e,lVar10,lVar10);
        local_17c8 = lVar5;
        if (plVar2[0x40] != 0) {
          (**(code **)(plVar2[0x41] + 0x28))
                    ((*(longlong *)(plVar2[0x41] + 0x10) - 1U & 0xfffffffffffffff0) + plVar2[0x40] +
                     0x10,&local_17c8);
        }
        if (lVar9 != 0) {
          FUN_1403fa415(*(undefined8 *)(lVar8 + 0x198),lVar9);
        }
LAB_1400f66f1:
        *puVar1 = *puVar1 - 1;
        return lVar10;
      }
      plVar2 = *(longlong **)(lVar8 + 0x198);
      LOCK();
      lVar8 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
      if (*plVar2 != 0 && SCARRY8(lVar8,1) == *plVar2 < 0) {
        plVar3 = (longlong *)plVar2[0x62];
        if (plVar3 != (longlong *)0x0) {
          LOCK();
          lVar8 = *plVar3;
          *plVar3 = *plVar3 + 1;
          UNLOCK();
          if (*plVar3 == 0 || SCARRY8(lVar8,1) != *plVar3 < 0) goto LAB_1400f6756;
          local_17d8 = plVar2[99];
        }
        FUN_140469a10((longlong)&local_17c8 + 4,param_1,3000);
        uVar7 = FUN_140361f10(0,0xd00);
        if (uVar7 == 0) {
LAB_1400f6767:
          FUN_14046a644(0x80,0xc80);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        uVar11 = uVar7 & 0xffffffffffffff80;
        lVar10 = uVar11 + 0x80;
        *(ulonglong *)(uVar11 + 0x78) = uVar7;
        *(undefined8 *)(uVar11 + 0x80) = 0xcc;
        *(undefined8 *)(uVar11 + 0x88) = 0;
        *(undefined ***)(uVar11 + 0x90) = &PTR_FUN_1404e8fe0;
        *(undefined8 *)(uVar11 + 0x98) = 0;
        *(longlong **)(uVar11 + 0xa0) = plVar2;
        *(longlong *)(uVar11 + 0xa8) = lVar5;
        *(undefined4 *)(uVar11 + 0xb0) = 0;
        FUN_140469a10(uVar11 + 0xb4,&local_17c8,0xbbc);
        *(undefined8 *)(uVar11 + 0xc70) = 0;
        *(undefined8 *)(uVar11 + 0xc78) = 0;
        *(undefined8 *)(uVar11 + 0xc80) = 0;
        *(longlong **)(uVar11 + 0xc90) = plVar3;
        *(longlong *)(uVar11 + 0xc98) = local_17d8;
        lVar8 = FUN_1402c21a1(plVar2 + 0x3e,lVar10,lVar10);
        local_17c8 = lVar5;
        if (plVar2[0x60] != 0) {
          (**(code **)(plVar2[0x61] + 0x28))
                    ((*(longlong *)(plVar2[0x61] + 0x10) - 1U & 0xfffffffffffffff0) + plVar2[0x60] +
                     0x10,&local_17c8);
        }
        if (lVar8 != 0) {
          FUN_1403f9484(plVar2 + 0x10,lVar8,0);
        }
        goto LAB_1400f66f1;
      }
      goto LAB_1400f6756;
    }
    FUN_1400f6778(local_bf8);
    *puVar1 = *puVar1 - 1;
    uVar6 = 0;
  }
  else {
    if (*(char *)(lVar8 + 0x1d0) == '\x01') {
      FUN_140361bb0(puVar1,&LAB_1403f2835);
      *(undefined1 *)(lVar8 + 0x1d0) = 0;
      goto LAB_1400f641f;
    }
    FUN_1400f6778(local_bf8);
    uVar6 = 1;
  }
  local_c08 = (longlong *)CONCAT71(local_c08._1_7_,uVar6);
  FUN_140473197(&local_c08,&PTR_s____cargo_registry_src_index_crat_1404e6e40);
LAB_1400f6756:
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


