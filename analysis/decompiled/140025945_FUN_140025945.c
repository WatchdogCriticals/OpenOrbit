// FUN_140025945 @ 140025945 size=692

void FUN_140025945(longlong *param_1,longlong *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined8 unaff_RBX;
  longlong **pplVar17;
  longlong lVar18;
  longlong lVar19;
  bool bVar20;
  longlong *local_58;
  uint local_50;
  undefined4 uStack_4c;
  undefined1 local_48;
  
  lVar2 = *param_1;
  plVar3 = (longlong *)param_1[1];
  puVar4 = (undefined8 *)param_1[2];
  *param_1 = 0;
  if (lVar2 == 0) {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056b550);
  }
  else {
    FUN_140193de0(&local_58,plVar3 + 0x20);
    pplVar17 = (longlong **)CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_48);
    lVar10 = CONCAT44(uStack_4c,local_50);
    LOCK();
    lVar19 = *param_2;
    *param_2 = *param_2 + 1;
    UNLOCK();
    if (*param_2 != 0 && SCARRY8(lVar19,1) == *param_2 < 0) {
      lVar19 = *(longlong *)(lVar10 + 0x18);
      if (lVar19 == *(longlong *)(lVar10 + 8)) {
        FUN_14046ca5c(lVar10 + 8);
      }
      lVar13 = *(longlong *)(lVar10 + 0x10);
      *(longlong **)(lVar13 + lVar19 * 0x18) = param_2;
      *(longlong *)(lVar13 + 8 + lVar19 * 0x18) = lVar2;
      *(undefined8 *)(lVar13 + 0x10 + lVar19 * 0x18) = 0;
      *(longlong *)(lVar10 + 0x18) = lVar19 + 1;
      if (lVar19 + 1 == 0) {
        bVar20 = *(longlong *)(lVar10 + 0x30) == 0;
      }
      else {
        bVar20 = false;
      }
      LOCK();
      *(bool *)(plVar3 + 0x27) = bVar20;
      UNLOCK();
      FUN_1400246e3(lVar10,(ulonglong)pplVar17 & 0xffffffff);
      uVar16 = ~plVar3[0x32] & plVar3[0x10];
      if ((*plVar3 + plVar3[0x31] != uVar16) || ((plVar3[0x32] & plVar3[0x10]) != 0)) {
        LOCK();
        if (param_2[4] == 0) {
          param_2[4] = 1;
        }
        UNLOCK();
      }
      plVar5 = (longlong *)*puVar4;
      uVar1 = *(uint *)(puVar4 + 1);
      uVar11 = param_2[4];
      if (uVar11 == 0) {
        pplVar17 = &local_58;
        do {
          uVar15 = (uint)uVar16;
          if (uVar1 == 0xffffffff) {
            FUN_14037b3a0();
          }
          else {
            plVar8 = (longlong *)FUN_1403646e0();
            bVar20 = plVar8 < plVar5;
            if (plVar8 == plVar5) {
              bVar20 = uVar15 < uVar1;
            }
            if (!bVar20) {
              uVar11 = 0;
              LOCK();
              uVar16 = param_2[4];
              if (uVar16 == 0) {
                param_2[4] = 1;
              }
              else {
                uVar11 = uVar16;
              }
              UNLOCK();
              uVar14 = 3;
              if (uVar11 < 3) {
                uVar14 = uVar11;
              }
              if (uVar16 == 0) goto LAB_140025ac1;
              goto LAB_140025ab7;
            }
            local_58 = plVar5;
            local_50 = uVar1;
            uVar9 = FUN_140364570(pplVar17,plVar8,uVar15);
            bVar20 = (int)plVar8 == -1;
            uVar16 = (ulonglong)plVar8 & 0xffffffff;
            if (bVar20) {
              uVar16 = 0;
            }
            uVar12 = 0;
            if (!bVar20) {
              uVar12 = uVar9;
            }
            FUN_14037b230(uVar12);
          }
          uVar11 = param_2[4];
        } while (uVar11 == 0);
      }
      uVar14 = 3;
      if (uVar11 < 3) {
        uVar14 = uVar11;
      }
LAB_140025ab7:
      if (uVar14 - 1 < 2) {
LAB_140025ac1:
        FUN_140193de0(&local_58,plVar3 + 0x20);
        lVar7 = CONCAT44(uStack_4c,local_50);
        lVar19 = *(longlong *)(lVar7 + 0x10);
        lVar10 = *(longlong *)(lVar7 + 0x18);
        lVar13 = lVar10 * 0x18;
        lVar18 = -1;
        do {
          if (lVar13 == 0) {
            local_58 = (longlong *)0x0;
            goto LAB_140025b4d;
          }
          lVar18 = lVar18 + 1;
          lVar13 = lVar13 + -0x18;
          plVar5 = (longlong *)(lVar19 + 8);
          lVar19 = lVar19 + 0x18;
        } while (*plVar5 != lVar2);
        FUN_140382702(&local_58,lVar7 + 8,lVar18,&PTR_s____cargo_registry_src_index_crat_14056b830);
        lVar10 = *(longlong *)(lVar7 + 0x18);
LAB_140025b4d:
        if (lVar10 == 0) {
          bVar20 = *(longlong *)(lVar7 + 0x30) == 0;
        }
        else {
          bVar20 = false;
        }
        LOCK();
        *(bool *)(plVar3 + 0x27) = bVar20;
        UNLOCK();
        FUN_1400246e3(lVar7,CONCAT71((int7)((ulonglong)pplVar17 >> 8),local_48) & 0xffffffff);
        if (local_58 == (longlong *)0x0) {
          FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056b800);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        LOCK();
        *local_58 = *local_58 + -1;
        UNLOCK();
        if (*local_58 == 0) {
          FUN_140022a5e();
          return;
        }
      }
      else if (uVar14 != 3) {
        FUN_14046c120("internal error: entered unreachable code",0x28,
                      &PTR_s____cargo_registry_src_index_crat_14056b7e8);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


