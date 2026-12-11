// FUN_14022d38f @ 14022d38f size=650

void FUN_14022d38f(longlong *param_1,longlong *param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  longlong lVar12;
  uint uVar13;
  longlong *plVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  bool bVar18;
  longlong *local_58;
  uint local_50;
  
  lVar2 = *param_1;
  puVar3 = (ulonglong *)param_1[1];
  puVar4 = (undefined8 *)param_1[2];
  *param_1 = 0;
  if (lVar2 == 0) {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056b550);
  }
  else {
    plVar14 = param_2;
    lVar6 = FUN_14038501b(puVar3 + 0x20);
    LOCK();
    lVar17 = *param_2;
    *param_2 = *param_2 + 1;
    UNLOCK();
    if (*param_2 != 0 && SCARRY8(lVar17,1) == *param_2 < 0) {
      lVar17 = *(longlong *)(lVar6 + 0x18);
      if (lVar17 == *(longlong *)(lVar6 + 8)) {
        FUN_140300f0c(lVar6 + 8);
      }
      uVar15 = (ulonglong)plVar14 & 0xffffff01;
      lVar12 = *(longlong *)(lVar6 + 0x10);
      *(longlong **)(lVar12 + lVar17 * 0x18) = param_2;
      *(longlong *)(lVar12 + 8 + lVar17 * 0x18) = lVar2;
      *(undefined8 *)(lVar12 + 0x10 + lVar17 * 0x18) = 0;
      *(longlong *)(lVar6 + 0x18) = lVar17 + 1;
      if (lVar17 + 1 == 0) {
        bVar18 = *(longlong *)(lVar6 + 0x30) == 0;
      }
      else {
        bVar18 = false;
      }
      LOCK();
      *(bool *)(puVar3 + 0x27) = bVar18;
      UNLOCK();
      FUN_1400246e3(lVar6);
      uVar13 = (uint)uVar15;
      if ((1 < (puVar3[0x10] ^ *puVar3)) || ((puVar3[0x10] & 1) != 0)) {
        LOCK();
        if (param_2[4] == 0) {
          param_2[4] = 1;
        }
        UNLOCK();
      }
      plVar14 = (longlong *)*puVar4;
      uVar1 = *(uint *)(puVar4 + 1);
      uVar10 = param_2[4];
      if (uVar10 == 0) {
        do {
          uVar13 = (uint)uVar15;
          if (uVar1 == 0xffffffff) {
            FUN_14037b3a0();
          }
          else {
            plVar7 = (longlong *)FUN_1403646e0();
            bVar18 = plVar7 < plVar14;
            if (plVar7 == plVar14) {
              bVar18 = uVar13 < uVar1;
            }
            if (!bVar18) {
              uVar10 = 0;
              LOCK();
              uVar15 = param_2[4];
              bVar18 = uVar15 == 0;
              if (bVar18) {
                param_2[4] = 1;
              }
              else {
                uVar10 = uVar15;
              }
              UNLOCK();
              uVar13 = (uint)bVar18;
              uVar15 = 3;
              if (uVar10 < 3) {
                uVar15 = uVar10;
              }
              if (!bVar18) goto LAB_14022d4ec;
              uVar13 = 1;
              goto LAB_14022d4f6;
            }
            local_58 = plVar14;
            local_50 = uVar1;
            uVar8 = FUN_140364570(&local_58,plVar7,uVar13);
            bVar18 = (int)plVar7 == -1;
            uVar15 = (ulonglong)plVar7 & 0xffffffff;
            if (bVar18) {
              uVar15 = 0;
            }
            uVar11 = 0;
            if (!bVar18) {
              uVar11 = uVar8;
            }
            FUN_14037b230(uVar11);
          }
          uVar13 = (uint)uVar15;
          uVar10 = param_2[4];
        } while (uVar10 == 0);
      }
      uVar15 = 3;
      if (uVar10 < 3) {
        uVar15 = uVar10;
      }
LAB_14022d4ec:
      if (uVar15 - 1 < 2) {
LAB_14022d4f6:
        lVar9 = FUN_14038501b(puVar3 + 0x20);
        lVar17 = *(longlong *)(lVar9 + 0x10);
        lVar6 = *(longlong *)(lVar9 + 0x18);
        lVar12 = lVar6 * 0x18;
        lVar16 = -1;
        do {
          if (lVar12 == 0) {
            local_58 = (longlong *)0x0;
            goto LAB_14022d57b;
          }
          lVar16 = lVar16 + 1;
          lVar12 = lVar12 + -0x18;
          plVar14 = (longlong *)(lVar17 + 8);
          lVar17 = lVar17 + 0x18;
        } while (*plVar14 != lVar2);
        FUN_140382702(&local_58,lVar9 + 8,lVar16,&PTR_s____cargo_registry_src_index_crat_14056b830);
        lVar6 = *(longlong *)(lVar9 + 0x18);
LAB_14022d57b:
        if (lVar6 == 0) {
          bVar18 = *(longlong *)(lVar9 + 0x30) == 0;
        }
        else {
          bVar18 = false;
        }
        LOCK();
        *(bool *)(puVar3 + 0x27) = bVar18;
        UNLOCK();
        FUN_1400246e3(lVar9,uVar13 & 0xffffff01);
        if (local_58 == (longlong *)0x0) {
          FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14055fe88);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        LOCK();
        *local_58 = *local_58 + -1;
        UNLOCK();
        if (*local_58 == 0) {
          FUN_140022a5e();
          return;
        }
      }
      else if (uVar15 != 3) {
        FUN_14046c120("internal error: entered unreachable code",0x28,
                      &PTR_s____cargo_registry_src_index_crat_14055fe70);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


