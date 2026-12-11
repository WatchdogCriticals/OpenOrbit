// FUN_140479001 @ 140479001 size=695

void FUN_140479001(undefined1 *param_1)

{
  ulonglong *puVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong *puVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong uVar10;
  bool bVar11;
  
  while( true ) {
    plVar8 = DAT_1405c99a8;
    if (DAT_1405c99a8 == (longlong *)0x0) {
      plVar8 = (longlong *)FUN_14047972b();
    }
    uVar10 = (ulonglong)((longlong)param_1 * -0x61c8864680b583eb) >> (-(char)plVar8[3] & 0x3fU);
    if ((ulonglong)plVar8[1] <= uVar10) {
      FUN_14046c139(uVar10,plVar8[1],&PTR_s____cargo_registry_src_index_crat_140546188);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    puVar1 = (ulonglong *)(*plVar8 + uVar10 * 0x40);
    plVar5 = (longlong *)(*plVar8 + uVar10 * 0x40);
    LOCK();
    bVar11 = *plVar5 == 0;
    if (bVar11) {
      *plVar5 = 1;
    }
    UNLOCK();
    if (!bVar11) {
      FUN_140479795(puVar1);
    }
    if (DAT_1405c99a8 == plVar8) break;
    LOCK();
    uVar10 = *puVar1;
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    if (3 < uVar10 && (char)(((uint)uVar10 & 2) >> 1) == '\0') {
      FUN_1404798ef();
    }
  }
  plVar8 = (longlong *)puVar1[1];
  if (plVar8 == (longlong *)0x0) {
LAB_1404790fd:
    *param_1 = 0;
    LOCK();
    uVar10 = *puVar1;
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    if (3 < uVar10 && (char)(((uint)uVar10 & 2) >> 1) == '\0') {
      FUN_1404798ef(puVar1);
      return;
    }
  }
  else {
    if ((undefined1 *)plVar8[2] == param_1) {
      puVar7 = puVar1 + 1;
      plVar5 = (longlong *)0x0;
    }
    else {
      do {
        plVar5 = plVar8;
        plVar8 = (longlong *)plVar5[3];
        if (plVar8 == (longlong *)0x0) goto LAB_1404790fd;
      } while ((undefined1 *)plVar8[2] != param_1);
      puVar7 = (ulonglong *)(plVar5 + 3);
    }
    uVar10 = plVar8[3];
    *puVar7 = uVar10;
    if ((longlong *)puVar1[2] == plVar8) {
      puVar1[2] = (ulonglong)plVar5;
    }
    else {
      for (; uVar10 != 0; uVar10 = *(ulonglong *)(uVar10 + 0x18)) {
        if (*(undefined1 **)(uVar10 + 0x10) == param_1) {
          bVar11 = true;
          goto LAB_140479135;
        }
      }
    }
    bVar11 = false;
LAB_140479135:
    uVar10 = FUN_1403646e0();
    bVar4 = puVar1[3] < uVar10;
    if (uVar10 == puVar1[3]) {
      bVar4 = (uint)puVar1[4] < (uint)puVar7;
    }
    if (bVar4) {
      uVar9 = (uint)puVar1[5] << 0xd ^ (uint)puVar1[5];
      uVar9 = uVar9 >> 0x11 ^ uVar9;
      uVar9 = uVar9 << 5 ^ uVar9;
      *(uint *)(puVar1 + 5) = uVar9;
      uVar9 = uVar9 % 1000000 + (uint)puVar7;
      if (999999999 < uVar9) {
        if (uVar10 == 0xffffffffffffffff) {
          FUN_14046c280(&DAT_14055c260,0x28,&PTR_s____cargo_registry_src_index_crat_140546170);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        uVar10 = uVar10 + 1;
        uVar9 = uVar9 + 0xc4653600;
      }
      puVar1[3] = uVar10;
      *(uint *)(puVar1 + 4) = uVar9;
      lVar6 = 1;
      if (!bVar11) {
        *param_1 = 1;
      }
    }
    else {
      if (bVar11) {
        *param_1 = 2;
      }
      else {
        *param_1 = 0;
      }
      lVar6 = 0;
    }
    plVar8[4] = lVar6;
    plVar5 = (longlong *)*plVar8;
    lVar6 = *plVar5;
    if (lVar6 == 0) {
      plVar5 = plVar5 + 1;
      plVar8[1] = 0;
      plVar8 = plVar8 + 1;
    }
    else {
      LOCK();
      lVar2 = plVar8[1];
      plVar8[1] = 0;
      UNLOCK();
      plVar8 = plVar8 + 1;
      if (lVar2 != 1) {
        plVar8 = (longlong *)0x0;
      }
    }
    LOCK();
    uVar10 = *puVar1;
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    if (3 < uVar10 && (char)(((uint)uVar10 & 2) >> 1) == '\0') {
      FUN_1404798ef(puVar1);
    }
    if (lVar6 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014047925d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)plVar5[1])(plVar8);
      return;
    }
    if (plVar8 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00014047924b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*plVar5)(plVar5[2],plVar8,0,0);
      return;
    }
  }
  return;
}


