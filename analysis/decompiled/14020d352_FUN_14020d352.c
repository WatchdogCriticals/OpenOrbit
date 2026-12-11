// FUN_14020d352 @ 14020d352 size=975

void FUN_14020d352(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  HANDLE hHeap;
  longlong *plVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined **ppuVar8;
  ulonglong uVar9;
  longlong **pplVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  bool bVar14;
  longlong *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  char local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  longlong *local_e0;
  char local_d8;
  longlong local_98 [6];
  longlong *local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char local_48;
  
  local_98[2] = 0;
  local_98[3] = 0;
  local_98[0] = 0;
  local_98[1] = 0;
  local_98[4] = 0;
  local_f8 = param_3;
  local_f0 = param_4;
  FUN_140193de0(&local_e8);
  if ((int)local_e8 == 1) {
    local_68 = local_e0;
    uStack_60 = CONCAT31(uStack_60._1_3_,local_d8);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar9 = CONCAT71((int7)((ulonglong)&local_e8 >> 8),local_d8);
  if (local_e0[3] != 0) {
    lVar7 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar5 = (longlong *)local_e0[2];
    lVar12 = local_e0[3] * 0x18;
    lVar13 = 0;
    do {
      lVar3 = *plVar5;
      if (*(longlong *)(lVar3 + 0x28) != lVar7 + 0x118) {
        LOCK();
        bVar14 = *(longlong *)(lVar3 + 0x18) == 0;
        if (bVar14) {
          *(longlong *)(lVar3 + 0x18) = plVar5[1];
        }
        UNLOCK();
        if (bVar14) {
          if (plVar5[2] != 0) {
            *(longlong *)(lVar3 + 0x20) = plVar5[2];
          }
          lVar7 = *(longlong *)(lVar3 + 0x10);
          LOCK();
          pcVar1 = (char *)(lVar7 + 0x38);
          cVar2 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(lVar7 + 0x38);
          }
          FUN_140382702(&local_68,local_e0 + 1,lVar13,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          if (local_68 != (longlong *)0x0) {
            plVar5 = (longlong *)CONCAT44(uStack_54,local_58);
            FUN_1400246e3(local_e0,uVar9 & 0xffffffff);
            if (plVar5 == (longlong *)0x0) {
              *(undefined1 *)(param_1 + 1) = 1;
              *param_1 = -1;
            }
            else {
              if (*(char *)((longlong)plVar5 + 0x51) == '\0') {
                FUN_14020bfaa(plVar5);
                lVar7 = *plVar5;
                *plVar5 = -1;
                if (lVar7 == -1) {
                  ppuVar8 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                  goto LAB_14020d71a;
                }
                plVar11 = &local_e8;
                plVar6 = plVar5;
                for (lVar12 = 9; plVar6 = plVar6 + 1, lVar12 != 0; lVar12 = lVar12 + -1) {
                  *plVar11 = *plVar6;
                  plVar11 = plVar11 + 1;
                }
                hHeap = GetProcessHeap();
                HeapFree(hHeap,0,plVar5);
              }
              else {
                lVar7 = *plVar5;
                *plVar5 = -1;
                if (lVar7 == -1) {
                  ppuVar8 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_14020d71a:
                  FUN_14046c1e0(ppuVar8);
                    /* WARNING: Does not return */
                  pcVar4 = (code *)invalidInstructionException();
                  (*pcVar4)();
                }
                plVar11 = &local_e8;
                plVar6 = plVar5;
                for (lVar12 = 9; plVar6 = plVar6 + 1, lVar12 != 0; lVar12 = lVar12 + -1) {
                  *plVar11 = *plVar6;
                  plVar11 = plVar11 + 1;
                }
                *(undefined1 *)(plVar5 + 10) = 1;
              }
              *param_1 = lVar7;
              plVar5 = &local_e8;
              for (lVar7 = 9; param_1 = param_1 + 1, lVar7 != 0; lVar7 = lVar7 + -1) {
                *param_1 = *plVar5;
                plVar5 = plVar5 + 1;
              }
            }
            LOCK();
            *local_68 = *local_68 + -1;
            UNLOCK();
            if (*local_68 == 0) {
              FUN_140022a5e(local_68);
              return;
            }
            return;
          }
          break;
        }
      }
      plVar5 = plVar5 + 3;
      lVar13 = lVar13 + 1;
      lVar12 = lVar12 + -0x18;
    } while (lVar12 != 0);
  }
  if ((char)local_e0[0xd] != '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = -1;
    FUN_1400246e3(local_e0,uVar9 & 0xffffffff);
    return;
  }
  local_120 = local_98;
  uStack_118 = &local_f8;
  uStack_108 = local_e0;
  local_100 = local_d8;
  lVar7 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar5 = (longlong *)(lVar7 + 0x108);
  local_110 = param_2;
  if ((*(char *)(lVar7 + 0x110) != '\x01') &&
     (plVar5 = (longlong *)FUN_140489617(plVar5), plVar5 == (longlong *)0x0)) goto LAB_14020d6a3;
  lVar7 = *plVar5;
  *plVar5 = 0;
  if (lVar7 == 0) {
    plVar6 = (longlong *)FUN_14047eea0();
    local_100 = '\x02';
    local_68 = local_120;
    uStack_60 = (undefined4)uStack_118;
    uStack_5c = uStack_118._4_4_;
    local_58 = (undefined4)local_110;
    uStack_54 = local_110._4_4_;
    uStack_50 = (undefined4)uStack_108;
    uStack_4c = uStack_108._4_4_;
    local_48 = local_d8;
    FUN_14020d721(&local_e8,&local_68,plVar6);
LAB_14020d4e6:
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
      FUN_140022a5e(plVar6);
    }
  }
  else {
    *(undefined8 *)(lVar7 + 0x18) = 0;
    *(undefined8 *)(lVar7 + 0x20) = 0;
    local_100 = '\x02';
    local_68 = local_120;
    uStack_60 = (undefined4)uStack_118;
    uStack_5c = uStack_118._4_4_;
    local_58 = (undefined4)local_110;
    uStack_54 = local_110._4_4_;
    uStack_50 = (undefined4)uStack_108;
    uStack_4c = uStack_108._4_4_;
    local_48 = local_d8;
    FUN_14020d721(&local_e8,&local_68,lVar7);
    plVar6 = (longlong *)*plVar5;
    *plVar5 = lVar7;
    if (plVar6 != (longlong *)0x0) goto LAB_14020d4e6;
  }
  if (CONCAT44(local_e8._4_4_,(int)local_e8) != -2) {
    *param_1 = CONCAT44(local_e8._4_4_,(int)local_e8);
    pplVar10 = &local_e0;
    for (lVar7 = 9; param_1 = param_1 + 1, lVar7 != 0; lVar7 = lVar7 + -1) {
      *param_1 = (longlong)*pplVar10;
      pplVar10 = pplVar10 + 1;
    }
    return;
  }
LAB_14020d6a3:
  FUN_140477fdb(param_1,&local_120);
  if (local_100 != '\x02') {
    FUN_1400246e3(uStack_108);
  }
  return;
}


