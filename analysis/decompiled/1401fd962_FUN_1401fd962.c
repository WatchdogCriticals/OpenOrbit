// FUN_1401fd962 @ 1401fd962 size=1002

void FUN_1401fd962(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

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
  longlong *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  char local_120;
  undefined8 local_118;
  undefined4 local_110;
  longlong local_108 [6];
  longlong *local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  char local_b8;
  undefined8 local_b0;
  longlong *local_a8;
  char local_a0;
  
  local_108[2] = 0;
  local_108[3] = 0;
  local_108[0] = 0;
  local_108[1] = 0;
  local_108[4] = 0;
  local_118 = param_3;
  local_110 = param_4;
  FUN_140193de0(&local_b0);
  if ((int)local_b0 == 1) {
    local_d8 = local_a8;
    uStack_d0 = CONCAT31(uStack_d0._1_3_,local_a0);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_d8,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar9 = CONCAT71((int7)((ulonglong)&local_b0 >> 8),local_a0);
  if (local_a8[3] != 0) {
    lVar7 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar5 = (longlong *)local_a8[2];
    lVar12 = local_a8[3] * 0x18;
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
          FUN_140382702(&local_d8,local_a8 + 1,lVar13,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          if (local_d8 != (longlong *)0x0) {
            plVar5 = (longlong *)CONCAT44(uStack_c4,local_c8);
            FUN_1400246e3(local_a8,uVar9 & 0xffffffff);
            if (plVar5 == (longlong *)0x0) {
              *(undefined1 *)(param_1 + 1) = 1;
              *param_1 = -2;
            }
            else {
              if (*(char *)((longlong)plVar5 + 0x79) == '\0') {
                FUN_14018c687(plVar5);
                lVar7 = *plVar5;
                *plVar5 = -2;
                if (lVar7 == -2) {
                  ppuVar8 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                  goto LAB_1401fdd45;
                }
                plVar11 = &local_b0;
                plVar6 = plVar5;
                for (lVar12 = 0xe; plVar6 = plVar6 + 1, lVar12 != 0; lVar12 = lVar12 + -1) {
                  *plVar11 = *plVar6;
                  plVar11 = plVar11 + 1;
                }
                hHeap = GetProcessHeap();
                HeapFree(hHeap,0,plVar5);
              }
              else {
                lVar7 = *plVar5;
                *plVar5 = -2;
                if (lVar7 == -2) {
                  ppuVar8 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_1401fdd45:
                  FUN_14046c1e0(ppuVar8);
                    /* WARNING: Does not return */
                  pcVar4 = (code *)invalidInstructionException();
                  (*pcVar4)();
                }
                plVar11 = &local_b0;
                plVar6 = plVar5;
                for (lVar12 = 0xe; plVar6 = plVar6 + 1, lVar12 != 0; lVar12 = lVar12 + -1) {
                  *plVar11 = *plVar6;
                  plVar11 = plVar11 + 1;
                }
                *(undefined1 *)(plVar5 + 0xf) = 1;
              }
              *param_1 = lVar7;
              plVar5 = &local_b0;
              for (lVar7 = 0xe; param_1 = param_1 + 1, lVar7 != 0; lVar7 = lVar7 + -1) {
                *param_1 = *plVar5;
                plVar5 = plVar5 + 1;
              }
            }
            LOCK();
            *local_d8 = *local_d8 + -1;
            UNLOCK();
            if (*local_d8 == 0) {
              FUN_140022a5e(local_d8);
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
  if ((char)local_a8[0xd] != '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = -2;
    FUN_1400246e3(local_a8,uVar9 & 0xffffffff);
    return;
  }
  local_140 = local_108;
  uStack_138 = &local_118;
  uStack_128 = local_a8;
  local_120 = local_a0;
  lVar7 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar5 = (longlong *)(lVar7 + 0x108);
  local_130 = param_2;
  if ((*(char *)(lVar7 + 0x110) != '\x01') &&
     (plVar5 = (longlong *)FUN_140489617(plVar5), plVar5 == (longlong *)0x0)) goto LAB_1401fdccb;
  lVar7 = *plVar5;
  *plVar5 = 0;
  if (lVar7 == 0) {
    plVar6 = (longlong *)FUN_14047eea0();
    local_120 = '\x02';
    local_d8 = local_140;
    uStack_d0 = (undefined4)uStack_138;
    uStack_cc = uStack_138._4_4_;
    local_c8 = (undefined4)local_130;
    uStack_c4 = local_130._4_4_;
    uStack_c0 = (undefined4)uStack_128;
    uStack_bc = uStack_128._4_4_;
    local_b8 = local_a0;
    FUN_1401fdd4c(&local_b0,&local_d8,plVar6);
LAB_1401fdaf9:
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
    local_120 = '\x02';
    local_d8 = local_140;
    uStack_d0 = (undefined4)uStack_138;
    uStack_cc = uStack_138._4_4_;
    local_c8 = (undefined4)local_130;
    uStack_c4 = local_130._4_4_;
    uStack_c0 = (undefined4)uStack_128;
    uStack_bc = uStack_128._4_4_;
    local_b8 = local_a0;
    FUN_1401fdd4c(&local_b0,&local_d8,lVar7);
    plVar6 = (longlong *)*plVar5;
    *plVar5 = lVar7;
    if (plVar6 != (longlong *)0x0) goto LAB_1401fdaf9;
  }
  if (CONCAT44(local_b0._4_4_,(int)local_b0) != -3) {
    *param_1 = CONCAT44(local_b0._4_4_,(int)local_b0);
    pplVar10 = &local_a8;
    for (lVar7 = 0xe; param_1 = param_1 + 1, lVar7 != 0; lVar7 = lVar7 + -1) {
      *param_1 = (longlong)*pplVar10;
      pplVar10 = pplVar10 + 1;
    }
    return;
  }
LAB_1401fdccb:
  FUN_14047795e(param_1,&local_140);
  if (local_120 != '\x02') {
    FUN_1400246e3(uStack_128);
  }
  return;
}


