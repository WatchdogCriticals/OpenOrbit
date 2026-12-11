// FUN_1403f43e7 @ 1403f43e7 size=752

void FUN_1403f43e7(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  code *pcVar5;
  uint uVar6;
  char cVar7;
  ulonglong uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  ulonglong *puVar16;
  bool bVar17;
  ulonglong local_68;
  ulonglong *local_60;
  code *local_58;
  ulonglong local_50;
  ulonglong *local_48;
  
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FUN_140193de0(&local_60,param_2 + 0x20);
    uVar8 = local_50;
    pcVar5 = local_58;
    local_50 = *(ulonglong *)((longlong)local_58 + 8);
    puVar16 = *(ulonglong **)((longlong)local_58 + 0x10);
    uVar12 = *(ulonglong *)((longlong)local_58 + 0x18);
    *(ulonglong *)((longlong)local_58 + 8) = 0;
    *(ulonglong *)((longlong)local_58 + 0x10) = 8;
    *(ulonglong *)((longlong)local_58 + 0x18) = 0;
    puVar1 = puVar16 + uVar12;
    local_60 = puVar16;
    local_48 = puVar1;
    if (uVar12 != 0) {
      lVar13 = 0;
      do {
        plVar9 = *(longlong **)((longlong)puVar16 + lVar13);
        FUN_1403f46d7((ulonglong *)((longlong)local_58 + 8),plVar9);
        LOCK();
        *plVar9 = *plVar9 + -1;
        UNLOCK();
        if (*plVar9 == 0) {
          FUN_1403f216c(plVar9);
        }
        lVar13 = lVar13 + 8;
      } while (uVar12 * 8 != lVar13);
      puVar16 = puVar1;
    }
    local_58 = (code *)puVar16;
    FUN_1403f4737();
    *(undefined8 *)(param_2 + 0x18) = 0;
    FUN_1400246e3(pcVar5,uVar8 & 0xff);
  }
  lVar13 = param_1 + 0x28;
  if (param_4 != 0) {
    lVar13 = param_1;
  }
  if (param_3 != 0) {
    lVar13 = param_1;
  }
  if (*(longlong *)(param_1 + 0x28) == -1) {
    lVar13 = param_1;
  }
  lVar15 = *(longlong *)(param_1 + 0x50);
  if (param_4 == -1) {
    lVar13 = param_1;
  }
  *(undefined8 *)(lVar13 + 0x10) = 0;
  uVar12 = *(ulonglong *)(lVar13 + 0x18);
  lVar4 = *(longlong *)(lVar13 + 0x20);
  if (lVar4 != 0) {
    lVar11 = 0;
    do {
      puVar2 = (undefined8 *)(uVar12 + 0xc + lVar11);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)(uVar12 + lVar11) = 0;
      ((undefined8 *)(uVar12 + lVar11))[1] = 0;
      lVar11 = lVar11 + 0x20;
    } while (lVar4 * 0x20 != lVar11);
  }
  lVar15 = lVar15 + 0x10;
  if (param_4 == -1) {
    do {
      uVar12 = *(ulonglong *)(lVar13 + 0x18);
      uVar8 = FUN_1400542e8(lVar15,uVar12,*(undefined8 *)(lVar13 + 0x20),lVar13);
      if ((uVar8 & 1) != 0) goto LAB_1403f457c;
    } while (uVar12 == 0);
  }
  else {
    uVar8 = FUN_1400542e8(lVar15,uVar12,lVar4,lVar13,param_3,param_4);
    if ((uVar8 & 1) != 0) {
LAB_1403f457c:
      if (uVar12 != 0) {
        uVar14 = (uint)uVar12 & 3;
        switch(uVar14) {
        case 0:
          cVar7 = *(char *)(uVar12 + 0x10);
          break;
        case 1:
          cVar7 = *(char *)(uVar12 + 0x1f);
          break;
        case 2:
          cVar7 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar12 >> 0x20);
          break;
        case 3:
          cVar7 = (char)(uVar12 >> 0x20);
        }
        if (cVar7 != '#') {
          local_60 = &local_68;
          local_58 = FUN_14001b510;
          local_68 = uVar12;
          FUN_14046bfb0(&DAT_140569718,&local_60,&PTR_s____cargo_registry_src_index_crat_140569750);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        if ((1 < uVar14 - 2) && ((uVar12 & 3) != 0)) {
          (**(code **)(uVar12 + 0x17))(uVar12 - 1);
        }
      }
    }
  }
  uVar12 = 0;
  while (uVar12 < *(ulonglong *)(lVar13 + 0x10)) {
    plVar9 = (longlong *)(uVar12 * 0x10 + *(longlong *)(lVar13 + 8));
    uVar12 = uVar12 + 1;
    lVar15 = *plVar9;
    if (lVar15 != 0) {
      if (lVar15 == 1) {
        *(undefined1 *)(param_1 + 0x58) = 1;
      }
      else {
        uVar14 = *(uint *)(plVar9 + 1);
        uVar10 = (ulonglong)((uVar14 & 0x199) != 0);
        uVar8 = uVar10 + 2;
        if ((uVar14 & 0x114) == 0) {
          uVar8 = uVar10;
        }
        uVar10 = uVar8 + 4;
        if ((uVar14 & 0x118) == 0) {
          uVar10 = uVar8;
        }
        uVar8 = uVar10 + 8;
        if ((uVar14 & 0x110) == 0) {
          uVar8 = uVar10;
        }
        uVar10 = *(ulonglong *)(lVar15 + 0x10);
        do {
          uVar6 = (uint)uVar10;
          LOCK();
          uVar3 = *(ulonglong *)(lVar15 + 0x10);
          bVar17 = uVar10 == uVar3;
          if (bVar17) {
            *(ulonglong *)(lVar15 + 0x10) =
                 (ulonglong)(uVar6 & 0x2f) | uVar14 >> 3 & 0x20 | uVar8 |
                 (ulonglong)(uVar6 + 0x10000 & 0x7fff0000) | (ulonglong)(uVar6 & 0x80000000);
          }
          else {
            uVar10 = uVar3;
          }
          UNLOCK();
        } while (!bVar17);
        FUN_1403f21e2();
      }
    }
  }
  return;
}


