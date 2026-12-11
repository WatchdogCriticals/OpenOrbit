// FUN_1402c8a83 @ 1402c8a83 size=413

void FUN_1402c8a83(int *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong *plVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  bool bVar9;
  ulonglong local_38;
  ulonglong *local_30;
  code *local_28;
  longlong *local_20;
  
  if (*param_1 != 2) {
    FUN_1402c3e61(param_1);
  }
  plVar3 = *(longlong **)(param_1 + 8);
  LOCK();
  local_38 = plVar3[2];
  plVar3[2] = 3;
  UNLOCK();
  if (local_38 < 4) {
    if (local_38 == 2) {
      do {
        LOCK();
        lVar6 = plVar3[5];
        *(char *)(plVar3 + 5) = '\x01';
        UNLOCK();
      } while ((char)lVar6 != '\0');
      lVar6 = plVar3[3];
      plVar3[3] = 0;
      LOCK();
      *(undefined1 *)(plVar3 + 5) = 0;
      UNLOCK();
      if (lVar6 != 0) {
        (**(code **)(lVar6 + 8))(plVar3[4]);
      }
    }
    plVar4 = *(longlong **)(param_1 + 6);
    if ((char)plVar4[0x37] == '\0') {
      *(undefined1 *)(plVar4 + 0x37) = 1;
    }
    plVar1 = plVar4 + 0x38;
    LOCK();
    plVar4[0x38] = plVar4[0x38] | 1;
    UNLOCK();
    FUN_1403f8c82(plVar4 + 0x30);
    local_28 = (code *)(plVar4 + 0x10);
    local_30 = (ulonglong *)(plVar4 + 0x34);
    uVar8 = plVar4[0x22];
    do {
      LOCK();
      uVar2 = plVar4[0x22];
      bVar9 = uVar8 == uVar2;
      if (bVar9) {
        plVar4[0x22] = uVar8 | 2;
      }
      else {
        uVar8 = uVar2;
      }
      UNLOCK();
    } while (!bVar9);
    local_20 = plVar1;
    if (uVar8 == 0) {
      lVar6 = plVar4[0x20];
      plVar4[0x20] = 0;
      LOCK();
      plVar4[0x22] = 0;
      UNLOCK();
      if (lVar6 != 0) {
        (**(code **)(lVar6 + 0x18))(plVar4[0x21]);
      }
    }
    FUN_1402c8c89(&local_30);
    FUN_1402c8c89(&local_30);
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      FUN_1402c3acd(plVar4);
    }
    LOCK();
    local_38 = plVar3[2];
    plVar3[2] = 3;
    UNLOCK();
    if (local_38 < 4) {
      if (local_38 == 2) {
        do {
          LOCK();
          lVar6 = plVar3[5];
          *(char *)(plVar3 + 5) = '\x01';
          UNLOCK();
        } while ((char)lVar6 != '\0');
        lVar6 = plVar3[3];
        plVar3[3] = 0;
        LOCK();
        lVar7 = plVar3[5];
        *(undefined1 *)(plVar3 + 5) = 0;
        UNLOCK();
        if (lVar6 != 0) {
          (**(code **)(lVar6 + 8))(plVar3[4],(char)lVar7);
        }
      }
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_1402c3a88(plVar3);
        return;
      }
      return;
    }
  }
  local_30 = &local_38;
  local_28 = FUN_140021740;
  FUN_14046bfb0(&DAT_14057234d,&local_30,&PTR_s____cargo_registry_src_index_crat_140572390);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


