// FUN_1403f78f6 @ 1403f78f6 size=375

void FUN_1403f78f6(longlong *param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  code *pcVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  undefined **ppuVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong lVar11;
  bool bVar12;
  
  plVar9 = (longlong *)(ulonglong)param_3;
  param_1[0xc] = param_2;
  *(uint *)(param_1 + 0xd) = param_3;
  iVar3 = *(int *)(param_1[1] + 0x2b8 + *param_1 * 0x100);
  if (iVar3 == -1) {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1405692e8;
LAB_1403f7a61:
    FUN_14046c280("A Tokio 1.x context was found, but timers are disabled. Call `enable_time` on the runtime builder to enable timers."
                  ,0x73,ppuVar8,plVar9);
    goto LAB_1403f7a6b;
  }
  plVar9 = param_1 + 2;
  uVar5 = FUN_1403f7a6d(*(undefined8 *)(param_1[1] + 0x90 + (*param_1 * 0x100 | 0x220U)),iVar3,
                        param_2);
  if ((int)*plVar9 == 2) {
    if ((int)*param_1 == 1) {
      plVar7 = (longlong *)param_1[1];
      LOCK();
      lVar1 = *plVar7;
      *plVar7 = *plVar7 + 1;
      UNLOCK();
      lVar11 = 1;
      if (*plVar7 != 0 && SCARRY8(lVar1,1) == *plVar7 < 0) {
LAB_1403f7991:
        FUN_1403f7cf1(plVar9);
        param_1[2] = lVar11;
        param_1[3] = (longlong)plVar7;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = -1;
        param_1[8] = 0;
        param_1[10] = 0;
        *(undefined1 *)(param_1 + 0xb) = 0;
        FUN_1403f7d2b(plVar9,uVar5);
        return;
      }
    }
    else {
      plVar7 = (longlong *)param_1[1];
      LOCK();
      lVar11 = *plVar7;
      *plVar7 = *plVar7 + 1;
      UNLOCK();
      if (*plVar7 != 0 && SCARRY8(lVar11,1) == *plVar7 < 0) {
        lVar11 = 0;
        goto LAB_1403f7991;
      }
    }
  }
  else if ((int)*param_1 == 1) {
    plVar7 = (longlong *)param_1[1];
    LOCK();
    lVar11 = *plVar7;
    *plVar7 = *plVar7 + 1;
    UNLOCK();
    uVar10 = 1;
    if (*plVar7 != 0 && SCARRY8(lVar11,1) == *plVar7 < 0) {
LAB_1403f79e9:
      plVar9 = param_1 + 4;
      uVar6 = param_1[7];
      do {
        if (uVar5 < uVar6) {
          if (*(int *)(param_1[3] + 0x2b8 + param_1[2] * 0x100) == -1) {
            ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14056a3b0;
            goto LAB_1403f7a61;
          }
          lVar11 = param_1[3] + param_1[2] * 0x100;
          FUN_1403f7b11(lVar11 + 0x278,lVar11 + 0x220,uVar5);
          break;
        }
        LOCK();
        uVar2 = param_1[7];
        bVar12 = uVar6 == uVar2;
        if (bVar12) {
          param_1[7] = uVar5;
        }
        else {
          uVar6 = uVar2;
        }
        UNLOCK();
      } while (!bVar12);
      FUN_1403f1a29(uVar10,plVar7);
      return;
    }
  }
  else {
    plVar7 = (longlong *)param_1[1];
    LOCK();
    lVar11 = *plVar7;
    *plVar7 = *plVar7 + 1;
    UNLOCK();
    if (*plVar7 != 0 && SCARRY8(lVar11,1) == *plVar7 < 0) {
      uVar10 = 0;
      goto LAB_1403f79e9;
    }
  }
LAB_1403f7a6b:
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


