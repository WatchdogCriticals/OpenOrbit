// FUN_1403f351a @ 1403f351a size=800

longlong * FUN_1403f351a(longlong *param_1,longlong param_2,int param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  code *pcVar6;
  longlong lVar7;
  undefined *puVar8;
  char *pcVar9;
  undefined **ppuVar10;
  bool bVar11;
  bool bVar12;
  ulonglong local_50;
  ulonglong *local_48;
  code *local_40;
  undefined1 local_38;
  
  lVar2 = *(longlong *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = 0;
  if (lVar2 == 0) {
    pcVar9 = "park missing";
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14056a698;
LAB_1403f37d3:
    FUN_14046c280(pcVar9,0xc,ppuVar10);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  if (param_1[1] == 0) {
    param_1[1] = -1;
    if (param_1[2] == 0) {
      lVar7 = 0;
    }
    else {
      FUN_1403f240a();
      lVar7 = param_1[1] + 1;
    }
    param_1[2] = param_2;
    param_1[1] = lVar7;
    lVar7 = *(longlong *)(*param_1 + 0x10);
    if (param_3 == -1) {
      LOCK();
      bVar11 = *(longlong *)(lVar2 + 0x18) == 3;
      if (bVar11) {
        *(longlong *)(lVar2 + 0x18) = 0;
      }
      UNLOCK();
      bVar12 = true;
      if (!bVar11) {
        lVar3 = *(longlong *)(lVar2 + 0x10);
        LOCK();
        bVar11 = *(char *)(lVar3 + 0x78) == '\0';
        if (bVar11) {
          *(char *)(lVar3 + 0x78) = '\x01';
        }
        UNLOCK();
        if (bVar11) {
          local_50 = 0;
          LOCK();
          uVar1 = *(ulonglong *)(lVar2 + 0x18);
          bVar12 = uVar1 == 0;
          if (bVar12) {
            *(ulonglong *)(lVar2 + 0x18) = 2;
          }
          else {
            local_50 = uVar1;
          }
          UNLOCK();
          if (bVar12) {
            FUN_1403f40c8(lVar3 + 0x10,lVar7 + 800);
            LOCK();
            local_50 = *(ulonglong *)(lVar2 + 0x18);
            *(ulonglong *)(lVar2 + 0x18) = 0;
            UNLOCK();
            if ((local_50 & 0xfffffffffffffffe) != 2) {
              puVar8 = &DAT_14056a098;
              ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14056a0c0;
LAB_1403f3833:
              local_40 = FUN_140021740;
              local_48 = &local_50;
              FUN_14046bfb0(puVar8,&local_48,ppuVar10);
                    /* WARNING: Does not return */
              pcVar6 = (code *)invalidInstructionException();
              (*pcVar6)();
            }
          }
          else {
            if (local_50 != 3) {
              puVar8 = &DAT_14056a0d8;
              ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14056a100;
              goto LAB_1403f3833;
            }
            LOCK();
            *(undefined8 *)(lVar2 + 0x18) = 0;
            UNLOCK();
          }
          bVar12 = !bVar12;
          LOCK();
          *(undefined1 *)(lVar3 + 0x78) = 0;
          UNLOCK();
        }
        else {
          FUN_140193de0(&local_48,lVar2 + 0x24);
          local_48 = (ulonglong *)local_40;
          local_50 = 0;
          LOCK();
          uVar1 = *(ulonglong *)(lVar2 + 0x18);
          if (uVar1 == 0) {
            *(ulonglong *)(lVar2 + 0x18) = 1;
          }
          else {
            local_50 = uVar1;
          }
          UNLOCK();
          if (uVar1 == 0) {
            do {
              FUN_1403663c0(lVar2 + 0x20,local_48);
              if (*(char *)((longlong)local_48 + 1) != '\0') {
                local_40 = (code *)CONCAT71(local_40._1_7_,local_38);
                FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_48,
                              &PTR_LAB_140569180,&PTR_s____cargo_registry_src_index_crat_14056a118);
                    /* WARNING: Does not return */
                pcVar6 = (code *)invalidInstructionException();
                (*pcVar6)();
              }
              LOCK();
              bVar11 = *(longlong *)(lVar2 + 0x18) == 3;
              if (bVar11) {
                *(longlong *)(lVar2 + 0x18) = 0;
              }
              UNLOCK();
            } while (!bVar11);
          }
          else {
            if (local_50 != 3) {
              puVar8 = &DAT_14056a0d8;
              ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14056a130;
              goto LAB_1403f3833;
            }
            LOCK();
            *(undefined8 *)(lVar2 + 0x18) = 0;
            UNLOCK();
          }
          FUN_1400246e3(local_48,CONCAT71((int7)((ulonglong)&local_48 >> 8),local_38) & 0xffffffff);
          bVar12 = true;
        }
      }
    }
    else {
      lVar3 = *(longlong *)(lVar2 + 0x10);
      bVar12 = true;
      LOCK();
      bVar11 = *(char *)(lVar3 + 0x78) == '\0';
      if (bVar11) {
        *(char *)(lVar3 + 0x78) = '\x01';
      }
      UNLOCK();
      if (bVar11) {
        bVar12 = false;
        FUN_1403f40b0(lVar3 + 0x10,lVar7 + 800,0,0);
        LOCK();
        *(undefined1 *)(lVar3 + 0x78) = 0;
        UNLOCK();
      }
    }
    FUN_1403f3b93(param_1 + 3);
    if (param_1[1] == 0) {
      param_1[1] = -1;
      plVar4 = (longlong *)param_1[2];
      param_1[2] = 0;
      if (plVar4 != (longlong *)0x0) {
        param_1[1] = 0;
        plVar5 = (longlong *)plVar4[1];
        if (plVar5 != (longlong *)0x0) {
          LOCK();
          *plVar5 = *plVar5 + -1;
          UNLOCK();
          if (*plVar5 == 0) {
            FUN_1403f2518(plVar4[1]);
          }
        }
        plVar4[1] = lVar2;
        *(bool *)((longlong)plVar4 + 0x74) = bVar12;
        if ((*(char *)((longlong)plVar4 + 0x71) == '\0') &&
           (1 < ((ulonglong)
                 (uint)(*(int *)(plVar4[3] + 0x20) - (int)*(undefined8 *)(plVar4[3] + 0x18)) + 1) -
                (ulonglong)(*plVar4 == 0))) {
          FUN_1403f3b2c(*(longlong *)(*param_1 + 0x10) + 0x80);
        }
        return plVar4;
      }
      pcVar9 = "core missing";
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14056a6e0;
      goto LAB_1403f37d3;
    }
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14056a6c8;
  }
  else {
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14056a6b0;
  }
  FUN_14046c200(ppuVar10);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


