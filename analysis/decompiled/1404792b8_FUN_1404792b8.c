// FUN_1404792b8 @ 1404792b8 size=776

void FUN_1404792b8(byte *param_1)

{
  ulonglong *puVar1;
  longlong *plVar2;
  byte bVar3;
  longlong lVar4;
  code *pcVar5;
  byte bVar6;
  int iVar7;
  longlong *plVar8;
  longlong *plVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  bool bVar13;
  longlong local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  longlong local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  bVar6 = *param_1;
  lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  uVar10 = 0;
LAB_140479306:
  while ((bVar6 & 1) == 0) {
    LOCK();
    bVar3 = *param_1;
    bVar13 = bVar6 == bVar3;
    if (bVar13) {
      *param_1 = bVar6 + 1;
    }
    else {
      bVar6 = bVar3;
    }
    UNLOCK();
    if (bVar13) {
      return;
    }
  }
  if ((bVar6 & 2) != 0) goto LAB_14047932e;
  if (9 < uVar10) goto code_r0x000140479325;
  uVar12 = uVar10 + 1;
  if (uVar10 < 3) {
    iVar7 = 2 << ((byte)uVar10 & 0x1f);
    do {
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  else {
    Sleep(0);
  }
  goto LAB_140479521;
code_r0x000140479325:
  LOCK();
  bVar3 = *param_1;
  bVar13 = bVar6 == bVar3;
  if (bVar13) {
    *param_1 = bVar6 + 2;
  }
  else {
    bVar6 = bVar3;
  }
  UNLOCK();
  if (bVar13) {
LAB_14047932e:
    local_78 = 0;
    plVar9 = (longlong *)(lVar4 + 0x58);
    if ((*(char *)(lVar4 + 0x90) != '\x01') &&
       (plVar9 = (longlong *)FUN_140478f54(), plVar9 == (longlong *)0x0)) {
      FUN_1402ad83d();
      local_48 = local_80;
      local_58 = local_90;
      uStack_50 = uStack_88;
      local_68 = local_a0;
      uStack_60 = uStack_98;
      local_78 = local_b0;
      uStack_70 = uStack_a8;
      uStack_6c = uStack_a4;
      plVar9 = &local_78;
    }
    while( true ) {
      plVar8 = DAT_1405c99a8;
      if (DAT_1405c99a8 == (longlong *)0x0) {
        plVar8 = (longlong *)FUN_14047972b();
      }
      uVar11 = (ulonglong)((longlong)param_1 * -0x61c8864680b583eb) >> (-(char)plVar8[3] & 0x3fU);
      if ((ulonglong)plVar8[1] <= uVar11) {
        FUN_14046c139(uVar11,plVar8[1],&PTR_s____cargo_registry_src_index_crat_140546188);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      puVar1 = (ulonglong *)(*plVar8 + uVar11 * 0x40);
      plVar2 = (longlong *)(*plVar8 + uVar11 * 0x40);
      LOCK();
      bVar13 = *plVar2 == 0;
      if (bVar13) {
        *plVar2 = 1;
      }
      UNLOCK();
      if (!bVar13) {
        FUN_140479795(puVar1);
      }
      if (DAT_1405c99a8 == plVar8) break;
      LOCK();
      uVar11 = *puVar1;
      *puVar1 = *puVar1 - 1;
      UNLOCK();
      if (3 < uVar11 && (char)(((uint)uVar11 & 2) >> 1) == '\0') {
        FUN_1404798ef();
      }
    }
    if (*param_1 == 3) {
      *(undefined1 *)(plVar9 + 6) = 0;
      plVar9[3] = 0;
      plVar9[2] = (longlong)param_1;
      plVar9[5] = 0;
      plVar9[1] = 1;
      if (puVar1[1] == 0) {
        puVar1[1] = (ulonglong)plVar9;
      }
      else {
        *(longlong **)(puVar1[2] + 0x18) = plVar9;
      }
      puVar1[2] = (ulonglong)plVar9;
      LOCK();
      uVar11 = *puVar1;
      *puVar1 = *puVar1 - 1;
      UNLOCK();
      if (3 < uVar11 && (char)(((uint)uVar11 & 2) >> 1) == '\0') {
        FUN_1404798ef(puVar1);
      }
      plVar8 = plVar9 + 1;
      plVar2 = (longlong *)*plVar9;
      if (*plVar2 == 0) {
        if (*plVar8 != 0) {
          pcVar5 = (code *)plVar2[1];
          do {
            local_b0 = 1;
            (*pcVar5)(plVar8,&local_b0,8,0xffffffff);
          } while (*plVar8 != 0);
        }
      }
      else {
        (*(code *)plVar2[1])(plVar2[2],plVar8,0,0);
      }
      bVar13 = plVar9[4] != 1;
    }
    else {
      LOCK();
      uVar11 = *puVar1;
      *puVar1 = *puVar1 - 1;
      UNLOCK();
      bVar13 = true;
      if (3 < uVar11 && (char)(((uint)uVar11 & 2) >> 1) == '\0') {
        FUN_1404798ef(puVar1);
      }
    }
    if (local_78 != 0) {
      LOCK();
      DAT_1405c99a0 = DAT_1405c99a0 + -1;
      UNLOCK();
    }
    uVar12 = 0;
    if (!bVar13) {
      return;
    }
LAB_140479521:
    bVar6 = *param_1;
    uVar10 = uVar12;
  }
  goto LAB_140479306;
}


