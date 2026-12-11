// FUN_140392be8 @ 140392be8 size=503

void FUN_140392be8(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  code *pcVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78 [3];
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  lVar8 = param_3 * 0x60;
  if (0x155555555555555 < param_3) {
    uVar10 = 0;
LAB_140392c17:
    FUN_14046a627(uVar10,lVar8);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  if (lVar8 == 0) {
    uVar9 = 8;
    uVar11 = 0;
  }
  else {
    uVar9 = FUN_140361f10(0,lVar8);
    if (uVar9 == 0) {
      uVar10 = 8;
      goto LAB_140392c17;
    }
    uVar11 = param_3;
    if (param_3 != 0) {
      lVar14 = 0;
      uVar13 = param_3;
      lVar15 = param_2;
      do {
        if (lVar8 == lVar14) break;
        FUN_140004610(&local_90,*(undefined8 *)(lVar15 + 8),*(undefined8 *)(lVar15 + 0x10));
        uVar2 = *(undefined4 *)(lVar15 + 0x58);
        plVar3 = *(longlong **)(lVar15 + 0x38);
        *plVar3 = *plVar3 + 1;
        if (*plVar3 == 0) {
LAB_140392dd3:
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        }
        plVar4 = *(longlong **)(lVar15 + 0x40);
        LOCK();
        lVar1 = *plVar4;
        *plVar4 = *plVar4 + 1;
        UNLOCK();
        if (*plVar4 == 0 || SCARRY8(lVar1,1) != *plVar4 < 0) goto LAB_140392dd3;
        plVar5 = *(longlong **)(lVar15 + 0x48);
        LOCK();
        lVar1 = *plVar5;
        *plVar5 = *plVar5 + 1;
        UNLOCK();
        if (*plVar5 == 0 || SCARRY8(lVar1,1) != *plVar5 < 0) goto LAB_140392dd3;
        if (*(longlong *)(lVar15 + 0x18) == -1) {
          uVar10 = 0xffffffffffffffff;
        }
        else {
          FUN_1403de402(local_78,*(undefined8 *)(param_2 + 0x20 + lVar14),
                        *(undefined8 *)(param_2 + 0x28 + lVar14));
          local_60 = *(undefined1 *)(param_2 + 0x30 + lVar14);
          uVar10 = local_78[0];
        }
        plVar6 = *(longlong **)(lVar15 + 0x50);
        LOCK();
        lVar1 = *plVar6;
        *plVar6 = *plVar6 + 1;
        UNLOCK();
        if (*plVar6 == 0 || SCARRY8(lVar1,1) != *plVar6 < 0) goto LAB_140392dd3;
        uVar13 = uVar13 - 1;
        lVar15 = lVar15 + 0x60;
        puVar12 = (undefined4 *)(uVar9 + 0x58 + lVar14);
        local_48 = local_80;
        local_58 = local_90;
        uStack_50 = uStack_88;
        *(undefined8 *)(puVar12 + -0x12) = local_80;
        *(undefined8 *)(puVar12 + -0x16) = local_90;
        *(undefined8 *)(puVar12 + -0x14) = uStack_88;
        *(undefined8 *)(puVar12 + -0x10) = uVar10;
        local_a8 = (undefined4)local_78[1];
        uStack_a4 = (undefined4)((ulonglong)local_78[1] >> 0x20);
        uStack_a0 = (undefined4)local_78[2];
        uStack_9c = (undefined4)((ulonglong)local_78[2] >> 0x20);
        puVar12[-0xe] = local_a8;
        puVar12[-0xd] = uStack_a4;
        puVar12[-0xc] = uStack_a0;
        puVar12[-0xb] = uStack_9c;
        *(ulonglong *)(puVar12 + -10) = CONCAT71(uStack_5f,local_60);
        *(longlong **)(puVar12 + -8) = plVar3;
        *(longlong **)(puVar12 + -6) = plVar4;
        *(longlong **)(puVar12 + -4) = plVar5;
        *(longlong **)(puVar12 + -2) = plVar6;
        *puVar12 = uVar2;
        lVar14 = lVar14 + 0x60;
      } while (uVar13 != 0);
    }
  }
  *param_1 = uVar11;
  param_1[1] = uVar9;
  param_1[2] = param_3;
  return;
}


