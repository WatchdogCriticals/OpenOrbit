// FUN_14007ccbb @ 14007ccbb size=725

void FUN_14007ccbb(undefined4 *param_1,longlong *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  longlong *plVar2;
  ushort uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  undefined4 *puVar8;
  longlong *plVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined4 *puVar13;
  undefined8 local_120;
  undefined8 uStack_118;
  ulonglong local_110;
  undefined4 *local_108;
  undefined1 *local_100;
  longlong local_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  longlong *local_d8;
  longlong local_d0;
  longlong *local_c8;
  longlong local_c0;
  undefined4 local_9c [23];
  
  plVar2 = (longlong *)*param_2;
  uVar5 = param_2[2];
  uVar3 = *(ushort *)((longlong)plVar2 + 0x3fe);
  puVar13 = (undefined4 *)((longlong)plVar2 + uVar5 * 4 + 0x3d0);
  uVar1 = *puVar13;
  lVar12 = ~uVar5 + (ulonglong)uVar3;
  local_108 = param_1;
  local_100 = param_3;
  FUN_140469a10(puVar13,(longlong)plVar2 + uVar5 * 4 + 0x3d4,lVar12 * 4);
  plVar7 = plVar2 + uVar5 * 0xb + 1;
  plVar9 = &local_f8;
  for (lVar4 = 0xb; lVar4 != 0; lVar4 = lVar4 + -1) {
    *plVar9 = *plVar7;
    plVar7 = plVar7 + 1;
    plVar9 = plVar9 + 1;
  }
  FUN_140469a10(plVar2 + uVar5 * 0xb + 1,plVar2 + uVar5 * 0xb + 0xc,lVar12 * 0x58);
  uVar3 = uVar3 - 1;
  *(ushort *)((longlong)plVar2 + 0x3fe) = uVar3;
  puVar13 = local_9c;
  plVar7 = &local_f8;
  for (lVar4 = 0x16; puVar13 = puVar13 + 1, lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar13 = (int)*plVar7;
    plVar7 = (longlong *)((longlong)plVar7 + 4);
  }
  if (4 < uVar3) {
    local_120 = plVar2;
    uStack_118 = param_2[1];
    puVar13 = local_108;
    goto LAB_14007cf5a;
  }
  FUN_14007cf90(&local_f8,plVar2,param_2[1]);
  plVar7 = local_c8;
  plVar2 = local_d8;
  puVar13 = local_108;
  if (local_f8 == 0) {
    if (0xb < (uint)*(ushort *)((longlong)local_d8 + 0x3fe) +
              (uint)*(ushort *)((longlong)local_c8 + 0x3fe) + 1) {
      FUN_14007d041(&local_f0,1);
      uVar5 = uVar5 + 1;
      local_d0 = local_c0;
LAB_14007ce65:
      local_120 = plVar7;
      uStack_118 = local_d0;
      goto LAB_14007ce6f;
    }
    uVar11 = 1;
LAB_14007ce2f:
    FUN_14007d2bb(&local_120,&local_f0,uVar11,uVar5);
  }
  else {
    if ((int)local_f8 != 2) {
      if (0xb < (uint)*(ushort *)((longlong)local_c8 + 0x3fe) +
                (uint)*(ushort *)((longlong)local_d8 + 0x3fe) + 1) {
        FUN_14007d555(&local_f0,1);
        plVar7 = plVar2;
        goto LAB_14007ce65;
      }
      uVar11 = 0;
      goto LAB_14007ce2f;
    }
    local_120 = (longlong *)CONCAT44(uStack_ec,local_f0);
    uStack_118 = CONCAT44(uStack_e4,uStack_e8);
LAB_14007ce6f:
    local_110 = uVar5;
  }
  uVar5 = local_110;
  lVar4 = *local_120;
  if (lVar4 != 0) {
    lVar12 = uStack_118 + 1;
    while( true ) {
      uVar3 = *(ushort *)(lVar4 + 0x3fe);
      uVar6 = (ulonglong)uVar3;
      if (4 < uVar6) break;
      FUN_14007cf90(&local_f8,lVar4,lVar12);
      if (local_f8 == 0) {
        if (0xb < (uint)*(ushort *)((longlong)local_d8 + 0x3fe) +
                  (uint)*(ushort *)((longlong)local_c8 + 0x3fe) + 1) {
          FUN_14007d041(&local_f0,5 - uVar6);
          break;
        }
      }
      else {
        if ((int)local_f8 == 2) {
          if (uVar3 == 0) {
            *local_100 = 1;
          }
          break;
        }
        if (0xb < (uint)*(ushort *)((longlong)local_d8 + 0x3fe) +
                  (uint)*(ushort *)((longlong)local_c8 + 0x3fe) + 1) {
          FUN_14007d555(&local_f0,5 - uVar6);
          break;
        }
      }
      lVar12 = lVar4;
      lVar4 = FUN_14007d7f2(&local_f0);
      if (lVar4 == 0) break;
    }
  }
LAB_14007cf5a:
  *puVar13 = uVar1;
  puVar8 = local_9c;
  puVar10 = puVar13;
  for (lVar4 = 0x17; puVar10 = puVar10 + 1, lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
  }
  *(longlong **)(puVar13 + 0x18) = local_120;
  *(longlong *)(puVar13 + 0x1a) = uStack_118;
  *(ulonglong *)(puVar13 + 0x1c) = uVar5;
  return;
}


