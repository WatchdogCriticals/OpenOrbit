// FUN_1400d3295 @ 1400d3295 size=1022

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

longlong FUN_1400d3295(undefined8 param_1)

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
  undefined1 local_9661;
  longlong local_9660;
  longlong local_9658;
  undefined8 local_9650;
  longlong *local_6450;
  undefined1 *local_6448;
  undefined1 local_6440 [12792];
  longlong *local_3248;
  undefined1 *local_3240;
  undefined1 local_3238 [12784];
  undefined8 uStack_48;
  
  uStack_48 = 0x1400d32ab;
  lVar8 = DAT_1405c9628;
  do {
    DAT_1405c9628 = lVar8;
    LOCK();
    UNLOCK();
    lVar8 = DAT_1405c9628 + 1;
  } while (DAT_1405c9628 == 0);
  local_9658 = DAT_1405c9628;
  DAT_1405c9628 = DAT_1405c9628 + 1;
  local_3248 = &local_9658;
  local_3240 = &local_9661;
  FUN_140469a10(local_3238,param_1,0x31f8);
  lVar8 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar1 = (ulonglong *)(lVar8 + 0x188);
  if (*(char *)(lVar8 + 0x1d0) == '\0') {
LAB_1400d3318:
    if (0x7ffffffffffffffe < *puVar1) {
      FUN_14046c240(&DAT_140568900);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    *puVar1 = *puVar1 + 1;
    lVar10 = *(longlong *)(lVar8 + 400);
    local_6450 = &local_9658;
    local_6448 = &local_9661;
    FUN_140469a10(local_6440,param_1,0x31f8);
    lVar5 = local_9658;
    if (lVar10 != 2) {
      if ((int)lVar10 != 1) {
        plVar2 = *(longlong **)(lVar8 + 0x198);
        LOCK();
        lVar10 = *plVar2;
        *plVar2 = *plVar2 + 1;
        UNLOCK();
        if (*plVar2 == 0 || SCARRY8(lVar10,1) != *plVar2 < 0) goto LAB_1400d3671;
        plVar3 = (longlong *)plVar2[0x42];
        if (plVar3 != (longlong *)0x0) {
          LOCK();
          lVar10 = *plVar3;
          *plVar3 = *plVar3 + 1;
          UNLOCK();
          if (*plVar3 == 0 || SCARRY8(lVar10,1) != *plVar3 < 0) goto LAB_1400d3671;
          local_9660 = plVar2[0x43];
        }
        FUN_140469a10((longlong)&local_9650 + 4,param_1,0x31f8);
        uVar7 = FUN_140361f10(0,0x3300);
        if (uVar7 == 0) goto LAB_1400d3682;
        uVar11 = uVar7 & 0xffffffffffffff80;
        lVar10 = uVar11 + 0x80;
        *(ulonglong *)(uVar11 + 0x78) = uVar7;
        *(undefined8 *)(uVar11 + 0x80) = 0xcc;
        *(undefined8 *)(uVar11 + 0x88) = 0;
        *(undefined ***)(uVar11 + 0x90) = &PTR_FUN_1404e88b0;
        *(undefined8 *)(uVar11 + 0x98) = 0;
        *(longlong **)(uVar11 + 0xa0) = plVar2;
        *(longlong *)(uVar11 + 0xa8) = lVar5;
        *(undefined4 *)(uVar11 + 0xb0) = 0;
        FUN_140469a10(uVar11 + 0xb4,&local_9650,0x31fc);
        *(undefined8 *)(uVar11 + 0x32b0) = 0;
        *(undefined8 *)(uVar11 + 0x32b8) = 0;
        *(undefined8 *)(uVar11 + 0x32c0) = 0;
        *(longlong **)(uVar11 + 0x32d0) = plVar3;
        *(longlong *)(uVar11 + 0x32d8) = local_9660;
        lVar9 = FUN_1402c21a1(plVar2 + 0x2e,lVar10,lVar10);
        local_9650 = lVar5;
        if (plVar2[0x40] != 0) {
          (**(code **)(plVar2[0x41] + 0x28))
                    ((*(longlong *)(plVar2[0x41] + 0x10) - 1U & 0xfffffffffffffff0) + plVar2[0x40] +
                     0x10,&local_9650);
        }
        if (lVar9 != 0) {
          FUN_1403fa415(*(undefined8 *)(lVar8 + 0x198),lVar9);
        }
LAB_1400d360c:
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
          if (*plVar3 == 0 || SCARRY8(lVar8,1) != *plVar3 < 0) goto LAB_1400d3671;
          local_9660 = plVar2[99];
        }
        FUN_140469a10((longlong)&local_9650 + 4,param_1,0x31f8);
        uVar7 = FUN_140361f10(0,0x3300);
        if (uVar7 == 0) {
LAB_1400d3682:
          FUN_14046a644(0x80,0x3280);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        uVar11 = uVar7 & 0xffffffffffffff80;
        lVar10 = uVar11 + 0x80;
        *(ulonglong *)(uVar11 + 0x78) = uVar7;
        *(undefined8 *)(uVar11 + 0x80) = 0xcc;
        *(undefined8 *)(uVar11 + 0x88) = 0;
        *(undefined ***)(uVar11 + 0x90) = &PTR_FUN_1404e8900;
        *(undefined8 *)(uVar11 + 0x98) = 0;
        *(longlong **)(uVar11 + 0xa0) = plVar2;
        *(longlong *)(uVar11 + 0xa8) = lVar5;
        *(undefined4 *)(uVar11 + 0xb0) = 0;
        FUN_140469a10(uVar11 + 0xb4,&local_9650,0x31fc);
        *(undefined8 *)(uVar11 + 0x32b0) = 0;
        *(undefined8 *)(uVar11 + 0x32b8) = 0;
        *(undefined8 *)(uVar11 + 0x32c0) = 0;
        *(longlong **)(uVar11 + 0x32d0) = plVar3;
        *(longlong *)(uVar11 + 0x32d8) = local_9660;
        lVar8 = FUN_1402c21a1(plVar2 + 0x3e,lVar10,lVar10);
        local_9650 = lVar5;
        if (plVar2[0x60] != 0) {
          (**(code **)(plVar2[0x61] + 0x28))
                    ((*(longlong *)(plVar2[0x61] + 0x10) - 1U & 0xfffffffffffffff0) + plVar2[0x60] +
                     0x10,&local_9650);
        }
        if (lVar8 != 0) {
          FUN_1403f9484(plVar2 + 0x10,lVar8,0);
        }
        goto LAB_1400d360c;
      }
      goto LAB_1400d3671;
    }
    FUN_1400d3693(local_6440);
    *puVar1 = *puVar1 - 1;
    uVar6 = 0;
  }
  else {
    if (*(char *)(lVar8 + 0x1d0) == '\x01') {
      FUN_140361bb0(puVar1,&LAB_1403f2835);
      *(undefined1 *)(lVar8 + 0x1d0) = 0;
      goto LAB_1400d3318;
    }
    FUN_1400d3693(local_3238);
    uVar6 = 1;
  }
  local_6450 = (longlong *)CONCAT71(local_6450._1_7_,uVar6);
  FUN_140473197(&local_6450,&PTR_s____cargo_registry_src_index_crat_1404e6e40);
LAB_1400d3671:
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


