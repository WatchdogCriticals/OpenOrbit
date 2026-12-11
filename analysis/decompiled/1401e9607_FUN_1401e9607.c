// FUN_1401e9607 @ 1401e9607 size=803

ulonglong FUN_1401e9607(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  uint uVar8;
  HANDLE hHeap;
  longlong *plVar9;
  longlong *plVar10;
  undefined **ppuVar11;
  undefined8 unaff_RBX;
  undefined7 uVar13;
  ulonglong uVar12;
  longlong lVar14;
  longlong lVar15;
  bool bVar16;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char local_a0;
  int local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char local_78;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  char *local_38;
  
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_38 = (char *)0x0;
  local_68 = param_2;
  local_60 = param_3;
  FUN_140193de0(&local_98,param_1);
  cVar3 = (char)local_88;
  if (local_98 == 1) {
    uStack_b8 = (undefined8 *)CONCAT71(uStack_b8._1_7_,(char)local_88);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_c0,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  lVar6 = CONCAT44(uStack_8c,uStack_90);
  uVar13 = (undefined7)((ulonglong)unaff_RBX >> 8);
  uVar12 = CONCAT71(uVar13,(char)local_88);
  if (*(longlong *)(lVar6 + 0x18) != 0) {
    lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar10 = *(longlong **)(lVar6 + 0x10);
    lVar14 = *(longlong *)(lVar6 + 0x18) * 0x18;
    lVar15 = 0;
    do {
      lVar5 = *plVar10;
      if (*(longlong *)(lVar5 + 0x28) != lVar4 + 0x118) {
        LOCK();
        bVar16 = *(longlong *)(lVar5 + 0x18) == 0;
        if (bVar16) {
          *(longlong *)(lVar5 + 0x18) = plVar10[1];
        }
        UNLOCK();
        if (bVar16) {
          if (plVar10[2] != 0) {
            *(longlong *)(lVar5 + 0x20) = plVar10[2];
          }
          lVar4 = *(longlong *)(lVar5 + 0x10);
          LOCK();
          pcVar1 = (char *)(lVar4 + 0x38);
          cVar2 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(lVar4 + 0x38);
          }
          FUN_140382702(&local_98,lVar6 + 8,lVar15,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88
                       );
          plVar10 = (longlong *)CONCAT44(uStack_94,local_98);
          if (plVar10 != (longlong *)0x0) {
            pcVar1 = (char *)CONCAT44(uStack_84,local_88);
            local_38 = pcVar1;
            FUN_1400246e3(lVar6,uVar12 & 0xffffffff);
            if (pcVar1 == (char *)0x0) {
              uVar12 = CONCAT71(uVar13,1);
            }
            else {
              if (*pcVar1 == '\0') {
                FUN_1403bb7d0(pcVar1);
                cVar3 = pcVar1[2];
                pcVar1[2] = '\0';
                if (cVar3 == '\0') {
                  ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                  goto LAB_1401e9923;
                }
                hHeap = GetProcessHeap();
                HeapFree(hHeap,0,pcVar1);
              }
              else {
                cVar3 = pcVar1[2];
                pcVar1[2] = '\0';
                if (cVar3 == '\0') {
                  ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_1401e9923:
                  FUN_14046c1e0(ppuVar11);
                    /* WARNING: Does not return */
                  pcVar7 = (code *)invalidInstructionException();
                  (*pcVar7)();
                }
                pcVar1[1] = '\x01';
              }
              uVar12 = CONCAT71(uVar13,2);
            }
            LOCK();
            *plVar10 = *plVar10 + -1;
            UNLOCK();
            if (*plVar10 == 0) goto LAB_1401e9849;
            goto LAB_1401e984e;
          }
          break;
        }
      }
      plVar10 = plVar10 + 3;
      lVar15 = lVar15 + 1;
      lVar14 = lVar14 + -0x18;
    } while (lVar14 != 0);
  }
  if (*(char *)(lVar6 + 0x68) == '\0') {
    local_c0 = &local_58;
    uStack_b8 = &local_68;
    local_a0 = cVar3;
    lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar9 = (longlong *)(lVar4 + 0x108);
    local_b0 = param_1;
    uStack_a8 = lVar6;
    if ((*(char *)(lVar4 + 0x110) == '\x01') ||
       (plVar9 = (longlong *)FUN_140489617(plVar9), plVar9 != (longlong *)0x0)) {
      lVar6 = *plVar9;
      *plVar9 = 0;
      if (lVar6 == 0) {
        plVar10 = (longlong *)FUN_14047eea0();
        local_88 = (undefined4)local_b0;
        uStack_84 = local_b0._4_4_;
        uStack_80 = (undefined4)uStack_a8;
        uStack_7c = uStack_a8._4_4_;
        local_98 = (int)local_c0;
        uStack_94 = local_c0._4_4_;
        uStack_90 = (undefined4)uStack_b8;
        uStack_8c = uStack_b8._4_4_;
        local_78 = cVar3;
        uVar8 = FUN_1401e992a(&local_98,plVar10);
        uVar12 = (ulonglong)uVar8;
        LOCK();
        *plVar10 = *plVar10 + -1;
        UNLOCK();
        if (*plVar10 != 0) goto LAB_1401e984e;
      }
      else {
        *(undefined8 *)(lVar6 + 0x18) = 0;
        *(undefined8 *)(lVar6 + 0x20) = 0;
        local_88 = (undefined4)local_b0;
        uStack_84 = local_b0._4_4_;
        uStack_80 = (undefined4)uStack_a8;
        uStack_7c = uStack_a8._4_4_;
        local_98 = (int)local_c0;
        uStack_94 = local_c0._4_4_;
        uStack_90 = (undefined4)uStack_b8;
        uStack_8c = uStack_b8._4_4_;
        local_78 = cVar3;
        uVar8 = FUN_1401e992a(&local_98,lVar6);
        uVar12 = (ulonglong)uVar8;
        plVar10 = (longlong *)*plVar9;
        *plVar9 = lVar6;
        if (plVar10 == (longlong *)0x0) goto LAB_1401e984e;
        LOCK();
        *plVar10 = *plVar10 + -1;
        UNLOCK();
        if (*plVar10 != 0) goto LAB_1401e984e;
      }
LAB_1401e9849:
      FUN_140022a5e(plVar10);
    }
    else {
      uVar8 = FUN_140477644(&local_c0);
      uVar12 = (ulonglong)uVar8;
      if (local_a0 != '\x02') {
        FUN_1400246e3(uStack_a8);
      }
    }
  }
  else {
    FUN_1400246e3(lVar6,uVar12 & 0xffffffff);
    uVar12 = CONCAT71(uVar13,1);
  }
LAB_1401e984e:
  return uVar12 & 0xffffffff;
}


