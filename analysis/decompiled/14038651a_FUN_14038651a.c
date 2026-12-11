// FUN_14038651a @ 14038651a size=1046

char FUN_14038651a(undefined4 *param_1,undefined4 param_2,longlong param_3)

{
  undefined1 uVar1;
  code *pcVar2;
  uint uVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 unaff_RBP;
  undefined7 uVar8;
  ulonglong uVar7;
  int *piVar9;
  undefined ****ppppuVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  undefined **in_stack_fffffffffffffea8;
  undefined8 local_140;
  undefined8 uStack_138;
  longlong local_130;
  undefined8 local_128;
  undefined4 *local_120;
  undefined **local_118;
  undefined ***local_110 [13];
  int local_a8 [26];
  
  local_140 = 0;
  uStack_138 = 8;
  local_130 = 0;
  local_120 = param_1;
  if (DAT_1405c9320 != 0) {
    local_110[0] = &local_118;
    local_118 = &PTR_FUN_1405c92b8;
    in_stack_fffffffffffffea8 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8;
    FUN_14047eb60(&DAT_1405c9320,1,local_110,&DAT_14055cd08,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  LOCK();
  bVar14 = (char)PTR_FUN_1405c92b8 == '\0';
  if (bVar14) {
    PTR_FUN_1405c92b8._0_1_ = '\x01';
  }
  UNLOCK();
  if (!bVar14) {
    FUN_1404792b8(&PTR_FUN_1405c92b8);
  }
  local_128 = FUN_140387feb(&DAT_1405c92c0);
  cVar4 = *(char *)(param_3 + 0x14);
  uVar8 = (undefined7)((ulonglong)unaff_RBP >> 8);
  uVar1 = *(undefined1 *)(param_3 + 0x90);
  if (cVar4 < '\0') {
    in_stack_fffffffffffffea8 =
         (undefined **)
         (CONCAT71((int7)((ulonglong)in_stack_fffffffffffffea8 >> 8),uVar1) & 0xffffffffffffff01);
    FUN_14038a68e(local_a8,0x14,param_2,CONCAT71(uVar8,cVar4) & 0xffffff01,in_stack_fffffffffffffea8
                  ,local_128);
    lVar13 = local_130;
    if (local_a8[0] != -1) {
      if (local_130 == local_140) {
        FUN_1402019d7(&local_140);
      }
      piVar9 = local_a8;
      puVar11 = (undefined8 *)(lVar13 * 0x68 + uStack_138);
      for (lVar5 = 0xd; lVar5 != 0; lVar5 = lVar5 + -1) {
        *puVar11 = *(undefined8 *)piVar9;
        piVar9 = piVar9 + 2;
        puVar11 = puVar11 + 1;
      }
      local_130 = lVar13 + 1;
    }
  }
  if ((char)param_2 == '\0') {
    uVar7 = CONCAT71(uVar8,cVar4) & 0xffffffffffffff01;
    uVar12 = 0;
    do {
      uVar3 = (uint)uVar12 & 0xff;
      if ((5 < uVar3 - 0xa0) &&
         (((0x14 < uVar3 || ((0x170000U >> ((uint)uVar12 & 0x1f) & 1) == 0)) &&
          (*(char *)(param_3 + uVar12) < '\0')))) {
        in_stack_fffffffffffffea8 =
             (undefined **)
             (CONCAT71((int7)((ulonglong)in_stack_fffffffffffffea8 >> 8),uVar1) & 0xffffffffffffff01
             );
        FUN_14038a68e(local_110,uVar12 & 0xffffffff,0,CONCAT71(uVar8,cVar4) & 0xffffff01,
                      in_stack_fffffffffffffea8,local_128);
        lVar13 = local_130;
        if ((int)local_110[0] != -1) {
          if (local_130 == local_140) {
            FUN_1402019d7(&local_140);
          }
          ppppuVar10 = local_110;
          puVar11 = (undefined8 *)(lVar13 * 0x68 + uStack_138);
          for (lVar5 = 0xd; lVar5 != 0; lVar5 = lVar5 + -1) {
            *puVar11 = *ppppuVar10;
            ppppuVar10 = ppppuVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          local_130 = lVar13 + 1;
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != 0x100);
    lVar13 = 0;
    do {
      uVar12 = (ulonglong)*(ushort *)((longlong)&DAT_14055d1c8 + lVar13);
      if (0xff < uVar12) goto LAB_14038691a;
      if (*(char *)(param_3 + uVar12) < '\0') {
        in_stack_fffffffffffffea8 =
             (undefined **)
             (CONCAT71((int7)((ulonglong)in_stack_fffffffffffffea8 >> 8),uVar1) & 0xffffffffffffff01
             );
        FUN_14038a68e(local_110,*(ushort *)((longlong)&DAT_14055d1c8 + lVar13),0,uVar7 & 0xffffffff,
                      in_stack_fffffffffffffea8,local_128);
        lVar5 = local_130;
        if ((int)local_110[0] != -1) {
          uVar7 = uVar7 & 0xffffffff;
          if (local_130 == local_140) {
            FUN_1402019d7(&local_140);
          }
          ppppuVar10 = local_110;
          puVar11 = (undefined8 *)(lVar5 * 0x68 + uStack_138);
          for (lVar6 = 0xd; lVar6 != 0; lVar6 = lVar6 + -1) {
            *puVar11 = *ppppuVar10;
            ppppuVar10 = ppppuVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          local_130 = lVar5 + 1;
        }
      }
      lVar13 = lVar13 + 2;
    } while (lVar13 != 0xc);
  }
  else {
    lVar13 = 0;
    uVar7 = CONCAT71(uVar8,cVar4) & 0xffffffffffffff01;
    do {
      uVar12 = (ulonglong)*(ushort *)((longlong)&DAT_14055d1c8 + lVar13);
      if (0xff < uVar12) {
LAB_14038691a:
        FUN_14046c139(uVar12,0x100,&PTR_s____cargo_registry_src_index_crat_14055d1b0);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      if (*(char *)(param_3 + uVar12) < '\0') {
        in_stack_fffffffffffffea8 =
             (undefined **)
             (CONCAT71((int7)((ulonglong)in_stack_fffffffffffffea8 >> 8),uVar1) & 0xffffffffffffff01
             );
        FUN_14038a68e(local_110,*(ushort *)((longlong)&DAT_14055d1c8 + lVar13),1,uVar7 & 0xffffffff,
                      in_stack_fffffffffffffea8,local_128);
        lVar5 = local_130;
        if ((int)local_110[0] != -1) {
          uVar7 = uVar7 & 0xffffffff;
          if (local_130 == local_140) {
            FUN_1402019d7(&local_140);
          }
          ppppuVar10 = local_110;
          puVar11 = (undefined8 *)(lVar5 * 0x68 + uStack_138);
          for (lVar6 = 0xd; lVar6 != 0; lVar6 = lVar6 + -1) {
            *puVar11 = *ppppuVar10;
            ppppuVar10 = ppppuVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          local_130 = lVar5 + 1;
        }
      }
      lVar13 = lVar13 + 2;
    } while (lVar13 != 0xc);
    uVar12 = 0;
    do {
      uVar3 = (uint)uVar12 & 0xff;
      if (((5 < uVar3 - 0xa0) && ((0x14 < uVar3 || ((0x170000U >> ((uint)uVar12 & 0x1f) & 1) == 0)))
          ) && (*(char *)(param_3 + uVar12) < '\0')) {
        in_stack_fffffffffffffea8 =
             (undefined **)
             (CONCAT71((int7)((ulonglong)in_stack_fffffffffffffea8 >> 8),uVar1) & 0xffffffffffffff01
             );
        FUN_14038a68e(local_110,uVar12 & 0xffffffff,1,uVar7 & 0xffffffff,in_stack_fffffffffffffea8,
                      local_128);
        lVar13 = local_130;
        if ((int)local_110[0] != -1) {
          uVar7 = uVar7 & 0xffffffff;
          if (local_130 == local_140) {
            FUN_1402019d7(&local_140);
          }
          ppppuVar10 = local_110;
          puVar11 = (undefined8 *)(lVar13 * 0x68 + uStack_138);
          for (lVar5 = 0xd; lVar5 != 0; lVar5 = lVar5 + -1) {
            *puVar11 = *ppppuVar10;
            ppppuVar10 = ppppuVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          local_130 = lVar13 + 1;
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != 0x100);
  }
  *(longlong *)(local_120 + 4) = local_130;
  *local_120 = (undefined4)local_140;
  local_120[1] = local_140._4_4_;
  local_120[2] = (undefined4)uStack_138;
  local_120[3] = uStack_138._4_4_;
  cVar4 = '\x01';
  LOCK();
  bVar14 = (char)PTR_FUN_1405c92b8 == '\x01';
  if (bVar14) {
    PTR_FUN_1405c92b8._0_1_ = '\0';
  }
  else {
    cVar4 = (char)PTR_FUN_1405c92b8;
  }
  UNLOCK();
  if (!bVar14) {
    cVar4 = FUN_140479001(&PTR_FUN_1405c92b8);
  }
  return cVar4;
}


