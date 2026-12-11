// FUN_1402c1e18 @ 1402c1e18 size=905

longlong FUN_1402c1e18(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  ulonglong uVar10;
  longlong unaff_RBP;
  longlong *plVar11;
  undefined1 local_71;
  longlong local_70;
  longlong local_68;
  undefined8 local_60;
  undefined8 local_58;
  longlong *local_50;
  undefined1 *local_48;
  
  lVar5 = DAT_1405c9628;
  do {
    DAT_1405c9628 = lVar5;
    LOCK();
    lVar5 = DAT_1405c9628 + 1;
    UNLOCK();
  } while (DAT_1405c9628 == 0);
  local_50 = &local_68;
  local_68 = DAT_1405c9628;
  local_48 = &local_71;
  lVar8 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar1 = (ulonglong *)(lVar8 + 0x188);
  DAT_1405c9628 = lVar5;
  local_60 = param_2;
  local_58 = param_3;
  if (*(char *)(lVar8 + 0x1d0) == '\0') {
LAB_1402c1e88:
    lVar5 = local_68;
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
        lVar9 = *plVar2;
        *plVar2 = *plVar2 + 1;
        UNLOCK();
        if (*plVar2 == 0 || SCARRY8(lVar9,1) != *plVar2 < 0) goto LAB_1402c217d;
        plVar3 = (longlong *)plVar2[0x42];
        if (plVar3 != (longlong *)0x0) {
          LOCK();
          lVar9 = *plVar3;
          *plVar3 = *plVar3 + 1;
          UNLOCK();
          if (*plVar3 == 0 || SCARRY8(lVar9,1) != *plVar3 < 0) goto LAB_1402c217d;
          unaff_RBP = plVar2[0x43];
        }
        uVar7 = FUN_140361f10(0,0x100);
        if (uVar7 == 0) goto LAB_1402c2190;
        uVar10 = uVar7 & 0xffffffffffffff80;
        plVar11 = (longlong *)(uVar10 + 0x80);
        *(ulonglong *)(uVar10 + 0x78) = uVar7;
        *(undefined8 *)(uVar10 + 0x80) = 0xcc;
        *(undefined8 *)(uVar10 + 0x88) = 0;
        *(undefined ***)(uVar10 + 0x90) = &PTR_FUN_140548430;
        *(undefined8 *)(uVar10 + 0x98) = 0;
        *(longlong **)(uVar10 + 0xa0) = plVar2;
        *(longlong *)(uVar10 + 0xa8) = lVar5;
        *(undefined4 *)(uVar10 + 0xb0) = 0;
        *(undefined8 *)(uVar10 + 0xb8) = param_2;
        *(undefined8 *)(uVar10 + 0xc0) = param_3;
        *(undefined8 *)(uVar10 + 0xd0) = 0;
        *(undefined8 *)(uVar10 + 0xd8) = 0;
        *(undefined8 *)(uVar10 + 0xe0) = 0;
        *(longlong **)(uVar10 + 0xf0) = plVar3;
        *(longlong *)(uVar10 + 0xf8) = unaff_RBP;
        lVar9 = FUN_1402c21a1(plVar2 + 0x2e,plVar11,plVar11);
        local_70 = lVar5;
        if (plVar2[0x40] != 0) {
          (**(code **)(plVar2[0x41] + 0x28))
                    ((*(longlong *)(plVar2[0x41] + 0x10) - 1U & 0xfffffffffffffff0) + plVar2[0x40] +
                     0x10,&local_70);
        }
        if (lVar9 != 0) {
          FUN_1403fa415(*(undefined8 *)(lVar8 + 0x198),lVar9);
        }
LAB_1402c210a:
        *puVar1 = *puVar1 - 1;
        lVar8 = 0xcc;
        LOCK();
        lVar5 = *plVar11;
        if (lVar5 == 0xcc) {
          *plVar11 = 0x84;
        }
        else {
          lVar8 = lVar5;
        }
        UNLOCK();
        if (lVar5 != 0xcc) {
          lVar8 = (**(code **)(plVar11[2] + 0x20))(plVar11);
        }
        return lVar8;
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
          if (*plVar3 == 0 || SCARRY8(lVar8,1) != *plVar3 < 0) goto LAB_1402c217d;
          unaff_RBP = plVar2[99];
        }
        uVar7 = FUN_140361f10(0,0x100);
        if (uVar7 == 0) {
LAB_1402c2190:
          FUN_14046a644(0x80,0x80);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        uVar10 = uVar7 & 0xffffffffffffff80;
        plVar11 = (longlong *)(uVar10 + 0x80);
        *(ulonglong *)(uVar10 + 0x78) = uVar7;
        *(undefined8 *)(uVar10 + 0x80) = 0xcc;
        *(undefined8 *)(uVar10 + 0x88) = 0;
        *(undefined ***)(uVar10 + 0x90) = &PTR_FUN_140548480;
        *(undefined8 *)(uVar10 + 0x98) = 0;
        *(longlong **)(uVar10 + 0xa0) = plVar2;
        *(longlong *)(uVar10 + 0xa8) = lVar5;
        *(undefined4 *)(uVar10 + 0xb0) = 0;
        *(undefined8 *)(uVar10 + 0xb8) = param_2;
        *(undefined8 *)(uVar10 + 0xc0) = param_3;
        *(undefined8 *)(uVar10 + 0xd0) = 0;
        *(undefined8 *)(uVar10 + 0xd8) = 0;
        *(undefined8 *)(uVar10 + 0xe0) = 0;
        *(longlong **)(uVar10 + 0xf0) = plVar3;
        *(longlong *)(uVar10 + 0xf8) = unaff_RBP;
        lVar8 = FUN_1402c21a1(plVar2 + 0x3e,plVar11,plVar11);
        local_70 = lVar5;
        if (plVar2[0x60] != 0) {
          (**(code **)(plVar2[0x61] + 0x28))
                    ((*(longlong *)(plVar2[0x61] + 0x10) - 1U & 0xfffffffffffffff0) + plVar2[0x60] +
                     0x10,&local_70);
        }
        if (lVar8 != 0) {
          FUN_1403f9484(plVar2 + 0x10,lVar8,0);
        }
        goto LAB_1402c210a;
      }
      goto LAB_1402c217d;
    }
    FUN_14007a030(&local_60);
    *puVar1 = *puVar1 - 1;
    uVar6 = 0;
  }
  else {
    if (*(char *)(lVar8 + 0x1d0) == '\x01') {
      FUN_140361bb0(puVar1,&LAB_1403f2835);
      *(undefined1 *)(lVar8 + 0x1d0) = 0;
      goto LAB_1402c1e88;
    }
    FUN_14007a030(&local_60);
    uVar6 = 1;
  }
  local_60 = CONCAT71(local_60._1_7_,uVar6);
  FUN_140479c85();
LAB_1402c217d:
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


