// FUN_14018ea8f @ 14018ea8f size=1022

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

longlong FUN_14018ea8f(undefined8 param_1)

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
  undefined1 local_3991;
  longlong local_3990;
  longlong local_3988;
  undefined8 local_3980;
  longlong *local_2670;
  undefined1 *local_2668;
  undefined1 local_2660 [4872];
  longlong *local_1358;
  undefined1 *local_1350;
  undefined1 local_1348 [4864];
  undefined8 uStack_48;
  
  uStack_48 = 0x14018eaa5;
  lVar8 = DAT_1405c9628;
  do {
    DAT_1405c9628 = lVar8;
    LOCK();
    UNLOCK();
    lVar8 = DAT_1405c9628 + 1;
  } while (DAT_1405c9628 == 0);
  local_3988 = DAT_1405c9628;
  DAT_1405c9628 = DAT_1405c9628 + 1;
  local_1358 = &local_3988;
  local_1350 = &local_3991;
  FUN_140469a10(local_1348,param_1,0x1308);
  lVar8 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar1 = (ulonglong *)(lVar8 + 0x188);
  if (*(char *)(lVar8 + 0x1d0) == '\0') {
LAB_14018eb12:
    if (0x7ffffffffffffffe < *puVar1) {
      FUN_14046c240(&DAT_140568900);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    *puVar1 = *puVar1 + 1;
    lVar10 = *(longlong *)(lVar8 + 400);
    local_2670 = &local_3988;
    local_2668 = &local_3991;
    FUN_140469a10(local_2660,param_1,0x1308);
    lVar5 = local_3988;
    if (lVar10 != 2) {
      if ((int)lVar10 != 1) {
        plVar2 = *(longlong **)(lVar8 + 0x198);
        LOCK();
        lVar10 = *plVar2;
        *plVar2 = *plVar2 + 1;
        UNLOCK();
        if (*plVar2 == 0 || SCARRY8(lVar10,1) != *plVar2 < 0) goto LAB_14018ee6b;
        plVar3 = (longlong *)plVar2[0x42];
        if (plVar3 != (longlong *)0x0) {
          LOCK();
          lVar10 = *plVar3;
          *plVar3 = *plVar3 + 1;
          UNLOCK();
          if (*plVar3 == 0 || SCARRY8(lVar10,1) != *plVar3 < 0) goto LAB_14018ee6b;
          local_3990 = plVar2[0x43];
        }
        FUN_140469a10((longlong)&local_3980 + 4,param_1,0x1308);
        uVar7 = FUN_140361f10(0,0x1400);
        if (uVar7 == 0) goto LAB_14018ee7c;
        uVar11 = uVar7 & 0xffffffffffffff80;
        lVar10 = uVar11 + 0x80;
        *(ulonglong *)(uVar11 + 0x78) = uVar7;
        *(undefined8 *)(uVar11 + 0x80) = 0xcc;
        *(undefined8 *)(uVar11 + 0x88) = 0;
        *(undefined ***)(uVar11 + 0x90) = &PTR_FUN_1404eceb0;
        *(undefined8 *)(uVar11 + 0x98) = 0;
        *(longlong **)(uVar11 + 0xa0) = plVar2;
        *(longlong *)(uVar11 + 0xa8) = lVar5;
        *(undefined4 *)(uVar11 + 0xb0) = 0;
        FUN_140469a10(uVar11 + 0xb4,&local_3980,0x130c);
        *(undefined8 *)(uVar11 + 0x13c0) = 0;
        *(undefined8 *)(uVar11 + 0x13c8) = 0;
        *(undefined8 *)(uVar11 + 0x13d0) = 0;
        *(longlong **)(uVar11 + 0x13e0) = plVar3;
        *(longlong *)(uVar11 + 0x13e8) = local_3990;
        lVar9 = FUN_1402c21a1(plVar2 + 0x2e,lVar10,lVar10);
        local_3980 = lVar5;
        if (plVar2[0x40] != 0) {
          (**(code **)(plVar2[0x41] + 0x28))
                    ((*(longlong *)(plVar2[0x41] + 0x10) - 1U & 0xfffffffffffffff0) + plVar2[0x40] +
                     0x10,&local_3980);
        }
        if (lVar9 != 0) {
          FUN_1403fa415(*(undefined8 *)(lVar8 + 0x198),lVar9);
        }
LAB_14018ee06:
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
          if (*plVar3 == 0 || SCARRY8(lVar8,1) != *plVar3 < 0) goto LAB_14018ee6b;
          local_3990 = plVar2[99];
        }
        FUN_140469a10((longlong)&local_3980 + 4,param_1,0x1308);
        uVar7 = FUN_140361f10(0,0x1400);
        if (uVar7 == 0) {
LAB_14018ee7c:
          FUN_14046a644(0x80,0x1380);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        uVar11 = uVar7 & 0xffffffffffffff80;
        lVar10 = uVar11 + 0x80;
        *(ulonglong *)(uVar11 + 0x78) = uVar7;
        *(undefined8 *)(uVar11 + 0x80) = 0xcc;
        *(undefined8 *)(uVar11 + 0x88) = 0;
        *(undefined ***)(uVar11 + 0x90) = &PTR_FUN_1404ecf00;
        *(undefined8 *)(uVar11 + 0x98) = 0;
        *(longlong **)(uVar11 + 0xa0) = plVar2;
        *(longlong *)(uVar11 + 0xa8) = lVar5;
        *(undefined4 *)(uVar11 + 0xb0) = 0;
        FUN_140469a10(uVar11 + 0xb4,&local_3980,0x130c);
        *(undefined8 *)(uVar11 + 0x13c0) = 0;
        *(undefined8 *)(uVar11 + 0x13c8) = 0;
        *(undefined8 *)(uVar11 + 0x13d0) = 0;
        *(longlong **)(uVar11 + 0x13e0) = plVar3;
        *(longlong *)(uVar11 + 0x13e8) = local_3990;
        lVar8 = FUN_1402c21a1(plVar2 + 0x3e,lVar10,lVar10);
        local_3980 = lVar5;
        if (plVar2[0x60] != 0) {
          (**(code **)(plVar2[0x61] + 0x28))
                    ((*(longlong *)(plVar2[0x61] + 0x10) - 1U & 0xfffffffffffffff0) + plVar2[0x60] +
                     0x10,&local_3980);
        }
        if (lVar8 != 0) {
          FUN_1403f9484(plVar2 + 0x10,lVar8,0);
        }
        goto LAB_14018ee06;
      }
      goto LAB_14018ee6b;
    }
    FUN_14018ee8d(local_2660);
    *puVar1 = *puVar1 - 1;
    uVar6 = 0;
  }
  else {
    if (*(char *)(lVar8 + 0x1d0) == '\x01') {
      FUN_140361bb0(puVar1,&LAB_1403f2835);
      *(undefined1 *)(lVar8 + 0x1d0) = 0;
      goto LAB_14018eb12;
    }
    FUN_14018ee8d(local_1348);
    uVar6 = 1;
  }
  local_2670 = (longlong *)CONCAT71(local_2670._1_7_,uVar6);
  FUN_140473197(&local_2670,&PTR_s____cargo_registry_src_index_crat_1404e6e40);
LAB_14018ee6b:
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


