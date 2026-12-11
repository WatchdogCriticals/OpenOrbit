// FUN_1402ad83d @ 1402ad83d size=522

void FUN_1402ad83d(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  
  LOCK();
  UNLOCK();
  lVar10 = DAT_1405c99a0 + 1;
  DAT_1405c99a0 = DAT_1405c99a0 + 1;
  while( true ) {
    plVar8 = DAT_1405c99a8;
    if (DAT_1405c99a8 == (longlong *)0x0) {
      plVar8 = (longlong *)FUN_14047972b();
    }
    uVar3 = plVar8[1];
    if ((ulonglong)(lVar10 * 3) <= uVar3) goto LAB_1402ada01;
    if (uVar3 != 0) {
      plVar9 = (longlong *)*plVar8;
      lVar14 = uVar3 << 6;
      do {
        LOCK();
        lVar2 = *plVar9;
        if (lVar2 == 0) {
          *plVar9 = 1;
        }
        UNLOCK();
        if (lVar2 != 0) {
          FUN_140479795(plVar9);
        }
        plVar9 = plVar9 + 8;
        lVar14 = lVar14 + -0x40;
      } while (lVar14 != 0);
    }
    if (DAT_1405c99a8 == plVar8) break;
    puVar12 = (ulonglong *)*plVar8;
    lVar14 = plVar8[1] << 6;
    lVar2 = plVar8[1];
    while (lVar2 != 0) {
      LOCK();
      uVar3 = *puVar12;
      *puVar12 = *puVar12 - 1;
      UNLOCK();
      if (3 < uVar3 && (char)(((uint)uVar3 & 2) >> 1) == '\0') {
        FUN_1404798ef(puVar12);
      }
      puVar12 = puVar12 + 8;
      lVar14 = lVar14 + -0x40;
      lVar2 = lVar14;
    }
  }
  plVar9 = (longlong *)FUN_1402ada47(lVar10,plVar8);
  if (plVar8[1] == 0) {
    DAT_1405c99a8 = plVar9;
  }
  else {
    lVar10 = *plVar8;
    lVar14 = plVar8[1] * 0x40 + lVar10;
    do {
      if (*(longlong *)(lVar10 + 8) != 0) {
        lVar7 = plVar9[3];
        lVar2 = *plVar9;
        uVar3 = plVar9[1];
        lVar11 = *(longlong *)(lVar10 + 8);
        do {
          lVar4 = *(longlong *)(lVar11 + 0x18);
          uVar13 = (ulonglong)(*(longlong *)(lVar11 + 0x10) * -0x61c8864680b583eb) >>
                   (-(char)lVar7 & 0x3fU);
          if (uVar3 <= uVar13) {
            FUN_14046c139(uVar13,uVar3,&PTR_s____cargo_registry_src_index_crat_140546368);
                    /* WARNING: Does not return */
            pcVar6 = (code *)invalidInstructionException();
            (*pcVar6)();
          }
          lVar1 = lVar2 + uVar13 * 0x40;
          lVar5 = *(longlong *)(lVar2 + 0x10 + uVar13 * 0x40);
          if (lVar5 == 0) {
            *(longlong *)(lVar1 + 8) = lVar11;
          }
          else {
            *(longlong *)(lVar5 + 0x18) = lVar11;
          }
          *(longlong *)(lVar1 + 0x10) = lVar11;
          *(undefined8 *)(lVar11 + 0x18) = 0;
          lVar11 = lVar4;
        } while (lVar4 != 0);
      }
      lVar10 = lVar10 + 0x40;
    } while (lVar10 != lVar14);
    DAT_1405c99a8 = plVar9;
    if (plVar8[1] != 0) {
      puVar12 = (ulonglong *)*plVar8;
      lVar10 = plVar8[1] << 6;
      do {
        LOCK();
        uVar3 = *puVar12;
        *puVar12 = *puVar12 - 1;
        UNLOCK();
        if (3 < uVar3 && (char)(((uint)uVar3 & 2) >> 1) == '\0') {
          FUN_1404798ef(puVar12);
        }
        puVar12 = puVar12 + 8;
        lVar10 = lVar10 + -0x40;
      } while (lVar10 != 0);
    }
  }
LAB_1402ada01:
  lVar10 = DAT_1405c99b0;
  if (DAT_1405c99b0 == 0) {
    lVar10 = FUN_1404795c0();
  }
  *param_1 = lVar10;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined8 *)((longlong)param_1 + 0x21) = 0;
  *(undefined8 *)((longlong)param_1 + 0x29) = 0;
  return;
}


