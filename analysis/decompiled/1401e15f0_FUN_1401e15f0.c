// FUN_1401e15f0 @ 1401e15f0 size=967

void FUN_1401e15f0(longlong *param_1,longlong param_2,longlong param_3,undefined4 param_4)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  HANDLE hHeap;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined **ppuVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  bool bVar14;
  longlong *local_f0;
  longlong *plStack_e8;
  longlong *local_e0;
  undefined8 uStack_d8;
  char local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  longlong local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  char local_a8;
  longlong local_98;
  undefined4 local_90;
  longlong local_88 [4];
  longlong *local_68;
  longlong local_58;
  longlong local_50;
  longlong lStack_48;
  longlong local_40;
  
  local_88[2] = 0;
  local_88[3] = 0;
  local_88[0] = 0;
  local_88[1] = 0;
  local_68 = (longlong *)0x0;
  local_98 = param_3;
  local_90 = param_4;
  FUN_140193de0(&local_c8);
  plVar6 = uStack_c0;
  cVar5 = (char)local_b8;
  if ((int)local_c8 == 1) {
    local_f0 = uStack_c0;
    plStack_e8 = (longlong *)CONCAT71(plStack_e8._1_7_,(char)local_b8);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_f0,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar10 = CONCAT71((int7)((ulonglong)&local_c8 >> 8),(char)local_b8);
  if (uStack_c0[3] != 0) {
    plVar7 = uStack_c0 + 1;
    lVar11 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar8 = (longlong *)uStack_c0[2];
    lVar12 = uStack_c0[3] * 0x18;
    lVar13 = 0;
    do {
      lVar3 = *plVar8;
      if (*(longlong *)(lVar3 + 0x28) != lVar11 + 0x118) {
        LOCK();
        bVar14 = *(longlong *)(lVar3 + 0x18) == 0;
        if (bVar14) {
          *(longlong *)(lVar3 + 0x18) = plVar8[1];
        }
        UNLOCK();
        if (bVar14) {
          if (plVar8[2] != 0) {
            *(longlong *)(lVar3 + 0x20) = plVar8[2];
          }
          lVar11 = *(longlong *)(lVar3 + 0x10);
          LOCK();
          pcVar1 = (char *)(lVar11 + 0x38);
          cVar2 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(lVar11 + 0x38);
          }
          FUN_140382702(&local_f0,plVar7,lVar13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          if (local_f0 != (longlong *)0x0) {
            local_68 = local_e0;
            FUN_1400246e3(plVar6,uVar10 & 0xffffffff);
            if (local_e0 == (longlong *)0x0) {
              *(undefined1 *)(param_1 + 1) = 1;
              *param_1 = -2;
            }
            else {
              if (*(char *)((longlong)local_e0 + 0x21) == '\0') {
                FUN_1402691a9(local_e0);
                lVar11 = *local_e0;
                *local_e0 = -2;
                if (lVar11 == -2) {
                  ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                  goto LAB_1401e19b0;
                }
                local_b8 = local_e0[3];
                local_c8 = (longlong *)local_e0[1];
                uStack_c0 = (longlong *)local_e0[2];
                hHeap = GetProcessHeap();
                HeapFree(hHeap,0,local_e0);
              }
              else {
                lVar11 = *local_e0;
                *local_e0 = -2;
                if (lVar11 == -2) {
                  ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_1401e19b0:
                  FUN_14046c1e0(ppuVar9);
                    /* WARNING: Does not return */
                  pcVar4 = (code *)invalidInstructionException();
                  (*pcVar4)();
                }
                local_b8 = local_e0[3];
                local_c8 = (longlong *)local_e0[1];
                uStack_c0 = (longlong *)local_e0[2];
                *(undefined1 *)(local_e0 + 4) = 1;
              }
              *param_1 = lVar11;
              *(int *)(param_1 + 1) = (int)local_c8;
              *(undefined4 *)((longlong)param_1 + 0xc) = local_c8._4_4_;
              *(undefined4 *)(param_1 + 2) = (undefined4)uStack_c0;
              *(undefined4 *)((longlong)param_1 + 0x14) = uStack_c0._4_4_;
              param_1[3] = local_b8;
            }
            LOCK();
            *local_f0 = *local_f0 + -1;
            UNLOCK();
            if (*local_f0 == 0) {
              FUN_140022a5e(local_f0);
              return;
            }
            return;
          }
          break;
        }
      }
      plVar8 = plVar8 + 3;
      lVar13 = lVar13 + 1;
      lVar12 = lVar12 + -0x18;
    } while (lVar12 != 0);
  }
  if ((char)plVar6[0xd] != '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = -2;
    FUN_1400246e3(plVar6,uVar10 & 0xffffffff);
    return;
  }
  local_f0 = local_88;
  plStack_e8 = &local_98;
  uStack_d8 = plVar6;
  local_d0 = cVar5;
  lVar11 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar6 = (longlong *)(lVar11 + 0x108);
  local_e0 = (longlong *)param_2;
  if ((*(char *)(lVar11 + 0x110) != '\x01') &&
     (plVar6 = (longlong *)FUN_140489617(plVar6), plVar6 == (longlong *)0x0)) goto LAB_1401e193a;
  lVar11 = *plVar6;
  *plVar6 = 0;
  if (lVar11 == 0) {
    plVar7 = (longlong *)FUN_14047eea0();
    local_d0 = '\x02';
    local_c8 = local_f0;
    uStack_c0 = plStack_e8;
    local_b8 = (longlong)local_e0;
    uStack_b0 = (undefined4)uStack_d8;
    uStack_ac = uStack_d8._4_4_;
    local_a8 = cVar5;
    FUN_1401e19b7(&local_58,&local_c8,plVar7);
LAB_1401e178a:
    LOCK();
    *plVar7 = *plVar7 + -1;
    UNLOCK();
    if (*plVar7 == 0) {
      FUN_140022a5e(plVar7);
    }
  }
  else {
    *(undefined8 *)(lVar11 + 0x18) = 0;
    *(undefined8 *)(lVar11 + 0x20) = 0;
    local_d0 = '\x02';
    local_c8 = local_f0;
    uStack_c0 = plStack_e8;
    local_b8 = (longlong)local_e0;
    uStack_b0 = (undefined4)uStack_d8;
    uStack_ac = uStack_d8._4_4_;
    local_a8 = cVar5;
    FUN_1401e19b7(&local_58,&local_c8,lVar11);
    plVar7 = (longlong *)*plVar6;
    *plVar6 = lVar11;
    if (plVar7 != (longlong *)0x0) goto LAB_1401e178a;
  }
  if (local_58 != -3) {
    *param_1 = local_58;
    param_1[1] = local_50;
    param_1[2] = lStack_48;
    param_1[3] = local_40;
    return;
  }
LAB_1401e193a:
  FUN_140476c1d(param_1,&local_f0);
  if (local_d0 != '\x02') {
    FUN_1400246e3(uStack_d8);
  }
  return;
}


