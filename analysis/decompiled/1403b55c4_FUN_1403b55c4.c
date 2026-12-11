// FUN_1403b55c4 @ 1403b55c4 size=671

void FUN_1403b55c4(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  longlong *plVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  bool bVar18;
  longlong *local_58;
  uint local_50;
  
  lVar1 = *param_1;
  plVar2 = (longlong *)param_1[1];
  puVar3 = (undefined8 *)param_1[2];
  *param_1 = 0;
  if (lVar1 == 0) {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056b550);
  }
  else {
    plVar14 = param_2;
    lVar5 = FUN_14038501b(plVar2 + 0x20);
    LOCK();
    lVar17 = *param_2;
    *param_2 = *param_2 + 1;
    UNLOCK();
    if (*param_2 != 0 && SCARRY8(lVar17,1) == *param_2 < 0) {
      lVar17 = *(longlong *)(lVar5 + 0x18);
      if (lVar17 == *(longlong *)(lVar5 + 8)) {
        FUN_140300f0c(lVar5 + 8);
      }
      lVar11 = *(longlong *)(lVar5 + 0x10);
      *(longlong **)(lVar11 + lVar17 * 0x18) = param_2;
      *(longlong *)(lVar11 + 8 + lVar17 * 0x18) = lVar1;
      *(undefined8 *)(lVar11 + 0x10 + lVar17 * 0x18) = 0;
      *(longlong *)(lVar5 + 0x18) = lVar17 + 1;
      if (lVar17 + 1 == 0) {
        bVar18 = *(longlong *)(lVar5 + 0x30) == 0;
      }
      else {
        bVar18 = false;
      }
      LOCK();
      *(bool *)(plVar2 + 0x27) = bVar18;
      UNLOCK();
      FUN_1400246e3(lVar5,(ulonglong)plVar14 & 0xffffff01);
      uVar15 = ~plVar2[0x32] & plVar2[0x10];
      if ((*plVar2 + plVar2[0x31] != uVar15) || ((plVar2[0x32] & plVar2[0x10]) != 0)) {
        LOCK();
        if (param_2[4] == 0) {
          param_2[4] = 1;
        }
        UNLOCK();
      }
      plVar14 = (longlong *)*puVar3;
      uVar13 = *(uint *)(puVar3 + 1);
      uVar9 = param_2[4];
      if (uVar9 == 0) {
        do {
          uVar12 = (uint)uVar15;
          if (uVar13 == 0xffffffff) {
            FUN_14037b3a0();
          }
          else {
            plVar6 = (longlong *)FUN_1403646e0();
            bVar18 = plVar6 < plVar14;
            if (plVar6 == plVar14) {
              bVar18 = uVar12 < uVar13;
            }
            if (!bVar18) {
              uVar9 = 0;
              LOCK();
              uVar15 = param_2[4];
              bVar18 = uVar15 == 0;
              if (bVar18) {
                param_2[4] = 1;
              }
              else {
                uVar9 = uVar15;
              }
              UNLOCK();
              uVar13 = (uint)bVar18;
              uVar15 = 3;
              if (uVar9 < 3) {
                uVar15 = uVar9;
              }
              if (!bVar18) goto LAB_1403b5736;
              uVar13 = 1;
              goto LAB_1403b5740;
            }
            local_58 = plVar14;
            local_50 = uVar13;
            uVar7 = FUN_140364570(&local_58,plVar6,uVar12);
            bVar18 = (int)plVar6 == -1;
            uVar15 = (ulonglong)plVar6 & 0xffffffff;
            if (bVar18) {
              uVar15 = 0;
            }
            uVar10 = 0;
            if (!bVar18) {
              uVar10 = uVar7;
            }
            FUN_14037b230(uVar10);
          }
          uVar9 = param_2[4];
        } while (uVar9 == 0);
      }
      uVar13 = (uint)uVar15;
      uVar15 = 3;
      if (uVar9 < 3) {
        uVar15 = uVar9;
      }
LAB_1403b5736:
      if (uVar15 - 1 < 2) {
LAB_1403b5740:
        lVar8 = FUN_14038501b(plVar2 + 0x20);
        lVar17 = *(longlong *)(lVar8 + 0x10);
        lVar5 = *(longlong *)(lVar8 + 0x18);
        lVar11 = lVar5 * 0x18;
        lVar16 = -1;
        do {
          if (lVar11 == 0) {
            local_58 = (longlong *)0x0;
            goto LAB_1403b57c5;
          }
          lVar16 = lVar16 + 1;
          lVar11 = lVar11 + -0x18;
          plVar14 = (longlong *)(lVar17 + 8);
          lVar17 = lVar17 + 0x18;
        } while (*plVar14 != lVar1);
        FUN_140382702(&local_58,lVar8 + 8,lVar16,&PTR_s____cargo_registry_src_index_crat_14056b830);
        lVar5 = *(longlong *)(lVar8 + 0x18);
LAB_1403b57c5:
        if (lVar5 == 0) {
          bVar18 = *(longlong *)(lVar8 + 0x30) == 0;
        }
        else {
          bVar18 = false;
        }
        LOCK();
        *(bool *)(plVar2 + 0x27) = bVar18;
        UNLOCK();
        FUN_1400246e3(lVar8,uVar13 & 0xffffff01);
        if (local_58 == (longlong *)0x0) {
          FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056b800);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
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
                      &PTR_s____cargo_registry_src_index_crat_14056b7e8);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


