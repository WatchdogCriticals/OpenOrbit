// FUN_1401f3889 @ 1401f3889 size=491

void FUN_1401f3889(undefined8 *param_1,longlong param_2,ulonglong param_3,uint param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint uVar8;
  char cVar9;
  ulonglong uVar10;
  longlong *plVar11;
  uint uVar12;
  undefined8 **ppuVar13;
  bool bVar14;
  undefined8 **local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulonglong local_b0;
  uint local_a8;
  undefined8 **local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  local_78 = 0;
  uStack_70 = 0;
  local_88 = (undefined8 *)0x0;
  uStack_80 = 0;
  local_68 = 0;
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar2 + 0x108);
  local_b0 = param_3;
  local_a8 = param_4;
  do {
    ppuVar13 = &local_88;
    cVar9 = FUN_1401f3765(param_2);
    uVar8 = local_a8;
    uVar7 = local_b0;
    uVar12 = (uint)ppuVar13;
    if (cVar9 != '\0') {
      if (local_88 == (undefined8 *)0x0) {
        *(undefined1 *)(param_1 + 1) = 1;
LAB_1401f3a51:
        *param_1 = 0xffffffffffffffff;
      }
      else {
        uVar5 = *local_88;
        uVar6 = local_88[1];
        local_88[2] = uStack_80;
        FUN_140068b06(param_2 + 0x100);
        *param_1 = uVar5;
        param_1[1] = uVar6;
      }
      return;
    }
    if (local_a8 != 0xffffffff) {
      uVar10 = FUN_1403646e0();
      bVar14 = uVar10 < uVar7;
      if (uVar10 == uVar7) {
        bVar14 = uVar12 < uVar8;
      }
      if (!bVar14) {
        *(undefined1 *)(param_1 + 1) = 0;
        goto LAB_1401f3a51;
      }
    }
    plVar11 = plVar1;
    local_c8 = &local_88;
    local_c0 = param_2;
    uStack_b8 = &local_b0;
    if (*(char *)(lVar2 + 0x110) == '\x01') {
LAB_1401f3941:
      lVar3 = *plVar11;
      *plVar11 = 0;
      if (lVar3 == 0) {
        plVar11 = (longlong *)FUN_14047eea0();
        local_c8 = (undefined8 **)0x0;
        local_98 = (undefined4)local_c0;
        uStack_94 = local_c0._4_4_;
        uStack_90 = (undefined4)uStack_b8;
        uStack_8c = uStack_b8._4_4_;
        local_a0 = &local_88;
        FUN_1401049df(&local_a0,plVar11);
        LOCK();
        *plVar11 = *plVar11 + -1;
        UNLOCK();
        if (*plVar11 == 0) {
          FUN_140022a5e(plVar11);
        }
      }
      else {
        *(undefined8 *)(lVar3 + 0x18) = 0;
        *(undefined8 *)(lVar3 + 0x20) = 0;
        local_c8 = (undefined8 **)0x0;
        local_98 = (undefined4)local_c0;
        uStack_94 = local_c0._4_4_;
        uStack_90 = (undefined4)uStack_b8;
        uStack_8c = uStack_b8._4_4_;
        local_a0 = &local_88;
        FUN_1401049df(&local_a0,lVar3);
        plVar4 = (longlong *)*plVar11;
        *plVar11 = lVar3;
        if (plVar4 != (longlong *)0x0) {
          LOCK();
          *plVar4 = *plVar4 + -1;
          UNLOCK();
          if (*plVar4 == 0) {
            FUN_140022a5e();
          }
        }
      }
    }
    else {
      plVar11 = (longlong *)FUN_140489617(plVar1);
      if (plVar11 != (longlong *)0x0) goto LAB_1401f3941;
      FUN_14047517f(&local_c8);
    }
  } while( true );
}


