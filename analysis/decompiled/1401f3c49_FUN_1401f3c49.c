// FUN_1401f3c49 @ 1401f3c49 size=793

void FUN_1401f3c49(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  char cVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  bool bVar13;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  char local_c0;
  longlong local_b8;
  longlong local_b0;
  int local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  char local_88;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_48 = 0;
  local_78 = param_3;
  local_70 = param_4;
  FUN_140193de0(&local_a8);
  cVar6 = (char)local_98;
  if (local_a8 == 1) {
    uStack_d8 = (undefined8 *)CONCAT71(uStack_d8._1_7_,(char)local_98);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_e0,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  lVar7 = CONCAT44(uStack_9c,uStack_a0);
  uVar10 = CONCAT71((int7)((ulonglong)&local_a8 >> 8),(char)local_98);
  if (*(longlong *)(lVar7 + 0x18) != 0) {
    lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar8 = *(longlong **)(lVar7 + 0x10);
    lVar11 = *(longlong *)(lVar7 + 0x18) * 0x18;
    lVar12 = 0;
    do {
      lVar4 = *plVar8;
      if (*(longlong *)(lVar4 + 0x28) != lVar3 + 0x118) {
        LOCK();
        bVar13 = *(longlong *)(lVar4 + 0x18) == 0;
        if (bVar13) {
          *(longlong *)(lVar4 + 0x18) = plVar8[1];
        }
        UNLOCK();
        if (bVar13) {
          if (plVar8[2] != 0) {
            *(longlong *)(lVar4 + 0x20) = plVar8[2];
          }
          lVar3 = *(longlong *)(lVar4 + 0x10);
          LOCK();
          pcVar1 = (char *)(lVar3 + 0x38);
          cVar2 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(lVar3 + 0x38);
          }
          FUN_140382702(&local_a8,lVar7 + 8,lVar12,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88
                       );
          plVar8 = (longlong *)CONCAT44(uStack_a4,local_a8);
          if (plVar8 != (longlong *)0x0) {
            uVar10 = uVar10 & 0xffffffff;
            FUN_1400246e3(lVar7);
            lVar7 = FUN_1401f34d3(CONCAT44(uStack_94,local_98));
            if (lVar7 == -1) {
              *(undefined1 *)(param_1 + 1) = 1;
            }
            else {
              param_1[1] = uVar10;
            }
            *param_1 = lVar7;
            LOCK();
            *plVar8 = *plVar8 + -1;
            UNLOCK();
            if (*plVar8 == 0) {
              FUN_140022a5e(plVar8);
              return;
            }
            return;
          }
          break;
        }
      }
      plVar8 = plVar8 + 3;
      lVar12 = lVar12 + 1;
      lVar11 = lVar11 + -0x18;
    } while (lVar11 != 0);
  }
  if (*(char *)(lVar7 + 0x68) != '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = -1;
    FUN_1400246e3(lVar7,uVar10 & 0xffffffff);
    return;
  }
  local_e0 = &local_68;
  uStack_d8 = &local_78;
  local_c0 = cVar6;
  lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar8 = (longlong *)(lVar3 + 0x108);
  local_d0 = param_2;
  uStack_c8 = lVar7;
  if ((*(char *)(lVar3 + 0x110) != '\x01') &&
     (plVar8 = (longlong *)FUN_140489617(plVar8), plVar8 == (longlong *)0x0)) goto LAB_1401f3eff;
  lVar7 = *plVar8;
  *plVar8 = 0;
  if (lVar7 == 0) {
    plVar9 = (longlong *)FUN_14047eea0();
    local_c0 = '\x02';
    local_a8 = (int)local_e0;
    uStack_a4 = local_e0._4_4_;
    uStack_a0 = (undefined4)uStack_d8;
    uStack_9c = uStack_d8._4_4_;
    local_98 = (undefined4)local_d0;
    uStack_94 = local_d0._4_4_;
    uStack_90 = (undefined4)uStack_c8;
    uStack_8c = uStack_c8._4_4_;
    local_88 = cVar6;
    FUN_1401f3f62(&local_b8,&local_a8,plVar9);
LAB_1401f3de0:
    LOCK();
    *plVar9 = *plVar9 + -1;
    UNLOCK();
    if (*plVar9 == 0) {
      FUN_140022a5e(plVar9);
    }
  }
  else {
    *(undefined8 *)(lVar7 + 0x18) = 0;
    *(undefined8 *)(lVar7 + 0x20) = 0;
    local_c0 = '\x02';
    local_a8 = (int)local_e0;
    uStack_a4 = local_e0._4_4_;
    uStack_a0 = (undefined4)uStack_d8;
    uStack_9c = uStack_d8._4_4_;
    local_98 = (undefined4)local_d0;
    uStack_94 = local_d0._4_4_;
    uStack_90 = (undefined4)uStack_c8;
    uStack_8c = uStack_c8._4_4_;
    local_88 = cVar6;
    FUN_1401f3f62(&local_b8,&local_a8,lVar7);
    plVar9 = (longlong *)*plVar8;
    *plVar8 = lVar7;
    if (plVar9 != (longlong *)0x0) goto LAB_1401f3de0;
  }
  if (local_b8 != -2) {
    *param_1 = local_b8;
    param_1[1] = local_b0;
    return;
  }
LAB_1401f3eff:
  FUN_140477828(param_1,&local_e0);
  if (local_c0 != '\x02') {
    FUN_1400246e3(uStack_c8);
  }
  return;
}


