// FUN_1401f3a74 @ 1401f3a74 size=469

void FUN_1401f3a74(longlong *param_1,undefined8 param_2,ulonglong param_3,uint param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  uint uVar5;
  char cVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong lVar9;
  uint uVar10;
  undefined8 *puVar11;
  bool bVar12;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulonglong local_90;
  uint local_88;
  undefined8 *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  longlong lStack_50;
  undefined8 local_48;
  
  local_58 = 0;
  lStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_48 = 0;
  lVar9 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar9 + 0x108);
  local_90 = param_3;
  local_88 = param_4;
  do {
    puVar11 = &local_68;
    cVar6 = FUN_1401f3560(param_2);
    uVar5 = local_88;
    uVar4 = local_90;
    uVar10 = (uint)puVar11;
    if (cVar6 != '\0') {
      lVar9 = FUN_1401f36a8(local_58);
      if (lVar9 == -1) {
        *(undefined1 *)(param_1 + 1) = 1;
LAB_1401f3c2e:
        *param_1 = -1;
      }
      else {
        *param_1 = lVar9;
        param_1[1] = lStack_50;
      }
      return;
    }
    if (local_88 != 0xffffffff) {
      uVar7 = FUN_1403646e0();
      bVar12 = uVar7 < uVar4;
      if (uVar7 == uVar4) {
        bVar12 = uVar10 < uVar5;
      }
      if (!bVar12) {
        *(undefined1 *)(param_1 + 1) = 0;
        goto LAB_1401f3c2e;
      }
    }
    plVar8 = plVar1;
    local_a8 = &local_68;
    local_a0 = param_2;
    uStack_98 = &local_90;
    if (*(char *)(lVar9 + 0x110) == '\x01') {
LAB_1401f3b24:
      lVar2 = *plVar8;
      *plVar8 = 0;
      if (lVar2 == 0) {
        plVar8 = (longlong *)FUN_14047eea0();
        local_a8 = (undefined8 *)0x0;
        local_78 = (undefined4)local_a0;
        uStack_74 = local_a0._4_4_;
        uStack_70 = (undefined4)uStack_98;
        uStack_6c = uStack_98._4_4_;
        local_80 = &local_68;
        FUN_140104711(&local_80,plVar8);
        LOCK();
        *plVar8 = *plVar8 + -1;
        UNLOCK();
        if (*plVar8 == 0) {
          FUN_140022a5e(plVar8);
        }
      }
      else {
        *(undefined8 *)(lVar2 + 0x18) = 0;
        *(undefined8 *)(lVar2 + 0x20) = 0;
        local_a8 = (undefined8 *)0x0;
        local_78 = (undefined4)local_a0;
        uStack_74 = local_a0._4_4_;
        uStack_70 = (undefined4)uStack_98;
        uStack_6c = uStack_98._4_4_;
        local_80 = &local_68;
        FUN_140104711(&local_80,lVar2);
        plVar3 = (longlong *)*plVar8;
        *plVar8 = lVar2;
        if (plVar3 != (longlong *)0x0) {
          LOCK();
          *plVar3 = *plVar3 + -1;
          UNLOCK();
          if (*plVar3 == 0) {
            FUN_140022a5e();
          }
        }
      }
    }
    else {
      plVar8 = (longlong *)FUN_140489617(plVar1);
      if (plVar8 != (longlong *)0x0) goto LAB_1401f3b24;
      FUN_14047511e(&local_a8);
    }
  } while( true );
}


