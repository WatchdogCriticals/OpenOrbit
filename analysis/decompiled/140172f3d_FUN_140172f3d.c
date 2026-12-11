// FUN_140172f3d @ 140172f3d size=1022

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

longlong FUN_140172f3d(undefined8 param_1)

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
  undefined1 local_16b1;
  longlong local_16b0;
  longlong local_16a8;
  undefined8 local_16a0;
  longlong *local_f30;
  undefined1 *local_f28;
  undefined1 local_f20 [1896];
  longlong *local_7b8;
  undefined1 *local_7b0;
  undefined1 local_7a8 [1888];
  undefined8 uStack_48;
  
  uStack_48 = 0x140172f53;
  lVar8 = DAT_1405c9628;
  do {
    DAT_1405c9628 = lVar8;
    LOCK();
    UNLOCK();
    lVar8 = DAT_1405c9628 + 1;
  } while (DAT_1405c9628 == 0);
  local_16a8 = DAT_1405c9628;
  DAT_1405c9628 = DAT_1405c9628 + 1;
  local_7b8 = &local_16a8;
  local_7b0 = &local_16b1;
  FUN_140469a10(local_7a8,param_1,0x768);
  lVar8 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar1 = (ulonglong *)(lVar8 + 0x188);
  if (*(char *)(lVar8 + 0x1d0) == '\0') {
LAB_140172fc0:
    if (0x7ffffffffffffffe < *puVar1) {
      FUN_14046c240(&DAT_140568900);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    *puVar1 = *puVar1 + 1;
    lVar10 = *(longlong *)(lVar8 + 400);
    local_f30 = &local_16a8;
    local_f28 = &local_16b1;
    FUN_140469a10(local_f20,param_1,0x768);
    lVar5 = local_16a8;
    if (lVar10 != 2) {
      if ((int)lVar10 != 1) {
        plVar2 = *(longlong **)(lVar8 + 0x198);
        LOCK();
        lVar10 = *plVar2;
        *plVar2 = *plVar2 + 1;
        UNLOCK();
        if (*plVar2 == 0 || SCARRY8(lVar10,1) != *plVar2 < 0) goto LAB_140173319;
        plVar3 = (longlong *)plVar2[0x42];
        if (plVar3 != (longlong *)0x0) {
          LOCK();
          lVar10 = *plVar3;
          *plVar3 = *plVar3 + 1;
          UNLOCK();
          if (*plVar3 == 0 || SCARRY8(lVar10,1) != *plVar3 < 0) goto LAB_140173319;
          local_16b0 = plVar2[0x43];
        }
        FUN_140469a10((longlong)&local_16a0 + 4,param_1,0x768);
        uVar7 = FUN_140361f10(0,0x880);
        if (uVar7 == 0) goto LAB_14017332a;
        uVar11 = uVar7 & 0xffffffffffffff80;
        lVar10 = uVar11 + 0x80;
        *(ulonglong *)(uVar11 + 0x78) = uVar7;
        *(undefined8 *)(uVar11 + 0x80) = 0xcc;
        *(undefined8 *)(uVar11 + 0x88) = 0;
        *(undefined ***)(uVar11 + 0x90) = &PTR_FUN_1404ecaf0;
        *(undefined8 *)(uVar11 + 0x98) = 0;
        *(longlong **)(uVar11 + 0xa0) = plVar2;
        *(longlong *)(uVar11 + 0xa8) = lVar5;
        *(undefined4 *)(uVar11 + 0xb0) = 0;
        FUN_140469a10(uVar11 + 0xb4,&local_16a0,0x76c);
        *(undefined8 *)(uVar11 + 0x820) = 0;
        *(undefined8 *)(uVar11 + 0x828) = 0;
        *(undefined8 *)(uVar11 + 0x830) = 0;
        *(longlong **)(uVar11 + 0x840) = plVar3;
        *(longlong *)(uVar11 + 0x848) = local_16b0;
        lVar9 = FUN_1402c21a1(plVar2 + 0x2e,lVar10,lVar10);
        local_16a0 = lVar5;
        if (plVar2[0x40] != 0) {
          (**(code **)(plVar2[0x41] + 0x28))
                    ((*(longlong *)(plVar2[0x41] + 0x10) - 1U & 0xfffffffffffffff0) + plVar2[0x40] +
                     0x10,&local_16a0);
        }
        if (lVar9 != 0) {
          FUN_1403fa415(*(undefined8 *)(lVar8 + 0x198),lVar9);
        }
LAB_1401732b4:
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
          if (*plVar3 == 0 || SCARRY8(lVar8,1) != *plVar3 < 0) goto LAB_140173319;
          local_16b0 = plVar2[99];
        }
        FUN_140469a10((longlong)&local_16a0 + 4,param_1,0x768);
        uVar7 = FUN_140361f10(0,0x880);
        if (uVar7 == 0) {
LAB_14017332a:
          FUN_14046a644(0x80,0x800);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        uVar11 = uVar7 & 0xffffffffffffff80;
        lVar10 = uVar11 + 0x80;
        *(ulonglong *)(uVar11 + 0x78) = uVar7;
        *(undefined8 *)(uVar11 + 0x80) = 0xcc;
        *(undefined8 *)(uVar11 + 0x88) = 0;
        *(undefined ***)(uVar11 + 0x90) = &PTR_FUN_1404ecb40;
        *(undefined8 *)(uVar11 + 0x98) = 0;
        *(longlong **)(uVar11 + 0xa0) = plVar2;
        *(longlong *)(uVar11 + 0xa8) = lVar5;
        *(undefined4 *)(uVar11 + 0xb0) = 0;
        FUN_140469a10(uVar11 + 0xb4,&local_16a0,0x76c);
        *(undefined8 *)(uVar11 + 0x820) = 0;
        *(undefined8 *)(uVar11 + 0x828) = 0;
        *(undefined8 *)(uVar11 + 0x830) = 0;
        *(longlong **)(uVar11 + 0x840) = plVar3;
        *(longlong *)(uVar11 + 0x848) = local_16b0;
        lVar8 = FUN_1402c21a1(plVar2 + 0x3e,lVar10,lVar10);
        local_16a0 = lVar5;
        if (plVar2[0x60] != 0) {
          (**(code **)(plVar2[0x61] + 0x28))
                    ((*(longlong *)(plVar2[0x61] + 0x10) - 1U & 0xfffffffffffffff0) + plVar2[0x60] +
                     0x10,&local_16a0);
        }
        if (lVar8 != 0) {
          FUN_1403f9484(plVar2 + 0x10,lVar8,0);
        }
        goto LAB_1401732b4;
      }
      goto LAB_140173319;
    }
    FUN_14017333b(local_f20);
    *puVar1 = *puVar1 - 1;
    uVar6 = 0;
  }
  else {
    if (*(char *)(lVar8 + 0x1d0) == '\x01') {
      FUN_140361bb0(puVar1,&LAB_1403f2835);
      *(undefined1 *)(lVar8 + 0x1d0) = 0;
      goto LAB_140172fc0;
    }
    FUN_14017333b(local_7a8);
    uVar6 = 1;
  }
  local_f30 = (longlong *)CONCAT71(local_f30._1_7_,uVar6);
  FUN_140473197(&local_f30,&PTR_s____cargo_registry_src_index_crat_1404e6e40);
LAB_140173319:
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


