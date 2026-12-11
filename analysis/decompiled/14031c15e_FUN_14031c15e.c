// FUN_14031c15e @ 14031c15e size=721

void FUN_14031c15e(ulonglong *param_1,undefined8 param_2)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong unaff_R15;
  ulonglong uVar9;
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  longlong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  undefined6 uStack_5e;
  undefined2 local_58;
  undefined6 uStack_56;
  undefined2 uStack_50;
  
  lVar3 = 1;
  pcVar2 = (char *)FUN_140312e79(param_2);
  uVar4 = CONCAT71((int7)((ulonglong)lVar3 >> 8),lVar3 == 1);
  if (pcVar2 == (char *)0x0 || lVar3 != 1) {
    *(undefined1 *)(param_1 + 1) = 0xc;
    param_1[2] = (ulonglong)&DAT_140554616;
    param_1[3] = 0x15;
    goto LAB_14031c25c;
  }
  cVar1 = *pcVar2;
  if (cVar1 != '\x01') {
    local_90 = FUN_14031a2b0(param_2);
    local_98 = 0xffffffffffffffff;
    local_88 = uVar4;
    FUN_140304445(&local_78,&local_98);
    local_58 = (undefined2)local_78;
    uStack_56 = (undefined6)((ulonglong)local_78 >> 0x10);
    uStack_50 = (undefined2)uStack_70;
    *param_1 = 0xffffffffffffffff;
    *(undefined1 *)(param_1 + 1) = 1;
    *(char *)((longlong)param_1 + 9) = cVar1;
    *(ulonglong *)((longlong)param_1 + 10) = CONCAT26(local_58,uStack_5e);
    *(ulonglong *)((longlong)param_1 + 0x12) = CONCAT26(uStack_50,uStack_56);
    param_1[3] = uStack_70;
    param_1[4] = local_68;
    return;
  }
  local_b0 = 0;
  local_a8 = 8;
  local_a0 = 0;
  FUN_140318cf0(&local_98,&DAT_140551cd0,param_2);
  if ((local_98 & 0xff) == 0xff) {
    uVar7 = local_90;
    lVar3 = FUN_140312e79(param_2);
    if (lVar3 == 0) {
      uVar7 = 0xb;
      local_88 = 0;
      local_90 = unaff_R15;
      goto LAB_14031c20b;
    }
    local_68 = 0;
    local_78 = lVar3;
    if (uVar7 == 0) {
      local_b8 = 8;
      uVar5 = 0;
      uVar8 = 0;
    }
    else {
      uVar8 = 8;
      uVar5 = 0;
      lVar3 = 0;
      uStack_70 = uVar7;
      do {
        FUN_1403190c0(&local_98,&local_78);
        uVar9 = local_80;
        uVar6 = local_88;
        uVar7 = local_90;
        if ((char)local_98 != '\0') {
          uVar6 = local_80;
          local_b8 = local_a8;
          uVar8 = local_b0;
          uVar9 = local_88;
          goto LAB_14031c215;
        }
        if (uVar5 == local_b0) {
          FUN_140300f0c(&local_b0);
          uVar8 = local_a8;
        }
        *(ulonglong *)(uVar8 + lVar3) = uVar7;
        *(ulonglong *)(uVar8 + 8 + lVar3) = uVar6;
        *(ulonglong *)(uVar8 + 0x10 + lVar3) = uVar9;
        uVar5 = uVar5 + 1;
        lVar3 = lVar3 + 0x18;
        local_a0 = uVar5;
      } while (local_68 < uStack_70);
      local_b8 = local_a8;
      uVar8 = local_b0;
    }
    FUN_1403190c0(&local_98,param_2);
    if ((int)local_98 == 1) {
      uVar6 = local_80;
      uVar7 = local_90;
      uVar9 = local_88;
      goto LAB_14031c215;
    }
    if (uVar8 != 0xffffffffffffffff) {
      param_1[4] = local_88;
      param_1[5] = local_80;
      param_1[1] = local_b8;
      param_1[2] = uVar5;
      param_1[3] = local_90;
      *param_1 = uVar8;
      return;
    }
  }
  else {
    uVar7 = (local_98 >> 8 & 0xffffffff) << 8 | local_98 & 0xffffff0000000000 | local_98 & 0xff;
LAB_14031c20b:
    local_b8 = 8;
    uVar5 = 0;
    uVar6 = local_88;
    uVar8 = 0;
    uVar9 = local_90;
LAB_14031c215:
    FUN_140001290(local_b8,uVar5);
    FUN_1400011d8(uVar8,local_b8,8,0x18);
    local_90 = uVar6;
    local_b8 = uVar7;
    uVar5 = uVar9;
  }
  param_1[1] = local_b8;
  param_1[2] = uVar5;
  param_1[3] = local_90;
LAB_14031c25c:
  *param_1 = 0xfffffffffffffffe;
  return;
}


