// FUN_14017e37a @ 14017e37a size=1044

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

longlong FUN_14017e37a(undefined8 param_1)

{
  ulonglong *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  code *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 local_aee9;
  longlong local_aee8;
  longlong local_aee0;
  longlong local_aed8;
  undefined1 local_aecc [14884];
  undefined1 local_74a8 [14880];
  longlong *local_3a88;
  undefined1 *local_3a80;
  undefined1 local_3a78 [14880];
  longlong *local_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  
  uStack_48 = 0x14017e390;
  lVar7 = DAT_1405c9628;
  do {
    DAT_1405c9628 = lVar7;
    LOCK();
    UNLOCK();
    lVar7 = DAT_1405c9628 + 1;
  } while (DAT_1405c9628 == 0);
  local_aee0 = DAT_1405c9628;
  DAT_1405c9628 = DAT_1405c9628 + 1;
  FUN_140469a10(local_3a78,param_1,0x3a20);
  lVar7 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar1 = (ulonglong *)(lVar7 + 0x188);
  local_58 = &local_aee0;
  local_50 = &local_aee9;
  if (*(char *)(lVar7 + 0x1d0) == '\0') {
LAB_14017e403:
    if (0x7ffffffffffffffe < *puVar1) {
      FUN_14046c240(&DAT_140568900);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    *puVar1 = *puVar1 + 1;
    lVar9 = *(longlong *)(lVar7 + 400);
    FUN_140469a10(local_74a8,param_1,0x3a20);
    lVar5 = local_aee0;
    local_3a88 = &local_aee0;
    local_3a80 = &local_aee9;
    if (lVar9 != 2) {
      if ((int)lVar9 != 1) {
        plVar2 = *(longlong **)(lVar7 + 0x198);
        LOCK();
        lVar9 = *plVar2;
        *plVar2 = *plVar2 + 1;
        UNLOCK();
        if (*plVar2 == 0 || SCARRY8(lVar9,1) != *plVar2 < 0) goto LAB_14017e767;
        plVar3 = (longlong *)plVar2[0x42];
        if (plVar3 != (longlong *)0x0) {
          LOCK();
          lVar9 = *plVar3;
          *plVar3 = *plVar3 + 1;
          UNLOCK();
          if (*plVar3 == 0 || SCARRY8(lVar9,1) != *plVar3 < 0) goto LAB_14017e767;
          local_aee8 = plVar2[0x43];
        }
        FUN_140469a10(local_aecc,param_1,0x3a20);
        uVar6 = FUN_140361f10(0,0x3b80);
        if (uVar6 == 0) goto LAB_14017e77d;
        uVar10 = uVar6 & 0xffffffffffffff80;
        lVar9 = uVar10 + 0x80;
        *(ulonglong *)(uVar10 + 0x78) = uVar6;
        *(undefined8 *)(uVar10 + 0x80) = 0xcc;
        *(undefined8 *)(uVar10 + 0x88) = 0;
        *(undefined ***)(uVar10 + 0x90) = &PTR_FUN_1404ece10;
        *(undefined8 *)(uVar10 + 0x98) = 0;
        *(longlong **)(uVar10 + 0xa0) = plVar2;
        *(longlong *)(uVar10 + 0xa8) = lVar5;
        *(undefined4 *)(uVar10 + 0xb0) = 0;
        FUN_140469a10(uVar10 + 0xb4,&local_aed8,0x3a2c);
        *(undefined8 *)(uVar10 + 0x3ae0) = 0;
        *(undefined8 *)(uVar10 + 0x3ae8) = 0;
        *(undefined8 *)(uVar10 + 0x3af0) = 0;
        *(longlong **)(uVar10 + 0x3b00) = plVar3;
        *(longlong *)(uVar10 + 0x3b08) = local_aee8;
        lVar8 = FUN_1402c21a1(plVar2 + 0x2e,lVar9,lVar9);
        local_aed8 = lVar5;
        if (plVar2[0x40] != 0) {
          (**(code **)(plVar2[0x41] + 0x28))
                    ((*(longlong *)(plVar2[0x41] + 0x10) - 1U & 0xfffffffffffffff0) + plVar2[0x40] +
                     0x10,&local_aed8);
        }
        if (lVar8 != 0) {
          FUN_1403fa415(*(undefined8 *)(lVar7 + 0x198),lVar8);
        }
LAB_14017e6fd:
        *puVar1 = *puVar1 - 1;
        return lVar9;
      }
      plVar2 = *(longlong **)(lVar7 + 0x198);
      LOCK();
      lVar7 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
      if (*plVar2 != 0 && SCARRY8(lVar7,1) == *plVar2 < 0) {
        plVar3 = (longlong *)plVar2[0x62];
        if (plVar3 != (longlong *)0x0) {
          LOCK();
          lVar7 = *plVar3;
          *plVar3 = *plVar3 + 1;
          UNLOCK();
          if (*plVar3 == 0 || SCARRY8(lVar7,1) != *plVar3 < 0) goto LAB_14017e767;
          local_aee8 = plVar2[99];
        }
        FUN_140469a10(local_aecc,param_1,0x3a20);
        uVar6 = FUN_140361f10(0,0x3b80);
        if (uVar6 == 0) {
LAB_14017e77d:
          FUN_14046a644(0x80,0x3b00);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        uVar10 = uVar6 & 0xffffffffffffff80;
        lVar9 = uVar10 + 0x80;
        *(ulonglong *)(uVar10 + 0x78) = uVar6;
        *(undefined8 *)(uVar10 + 0x80) = 0xcc;
        *(undefined8 *)(uVar10 + 0x88) = 0;
        *(undefined ***)(uVar10 + 0x90) = &PTR_FUN_1404ece60;
        *(undefined8 *)(uVar10 + 0x98) = 0;
        *(longlong **)(uVar10 + 0xa0) = plVar2;
        *(longlong *)(uVar10 + 0xa8) = lVar5;
        *(undefined4 *)(uVar10 + 0xb0) = 0;
        FUN_140469a10(uVar10 + 0xb4,&local_aed8,0x3a2c);
        *(undefined8 *)(uVar10 + 0x3ae0) = 0;
        *(undefined8 *)(uVar10 + 0x3ae8) = 0;
        *(undefined8 *)(uVar10 + 0x3af0) = 0;
        *(longlong **)(uVar10 + 0x3b00) = plVar3;
        *(longlong *)(uVar10 + 0x3b08) = local_aee8;
        lVar7 = FUN_1402c21a1(plVar2 + 0x3e,lVar9,lVar9);
        local_aed8 = lVar5;
        if (plVar2[0x60] != 0) {
          (**(code **)(plVar2[0x61] + 0x28))
                    ((*(longlong *)(plVar2[0x61] + 0x10) - 1U & 0xfffffffffffffff0) + plVar2[0x60] +
                     0x10,&local_aed8);
        }
        if (lVar7 != 0) {
          FUN_1403f9484(plVar2 + 0x10,lVar7,0);
        }
        goto LAB_14017e6fd;
      }
      goto LAB_14017e767;
    }
    FUN_14017e78e(local_74a8);
    *puVar1 = *puVar1 - 1;
    local_74a8[0] = 0;
  }
  else {
    if (*(char *)(lVar7 + 0x1d0) == '\x01') {
      FUN_140361bb0(puVar1,&LAB_1403f2835);
      *(undefined1 *)(lVar7 + 0x1d0) = 0;
      goto LAB_14017e403;
    }
    FUN_14017e78e(local_3a78);
    local_74a8[0] = 1;
  }
  FUN_140473197(local_74a8,&PTR_s____cargo_registry_src_index_crat_1404e6e40);
LAB_14017e767:
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


