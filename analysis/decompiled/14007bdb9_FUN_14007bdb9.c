// FUN_14007bdb9 @ 14007bdb9 size=558

void FUN_14007bdb9(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  ushort *puVar1;
  uint uVar2;
  LPVOID lpMem;
  code *pcVar3;
  longlong lVar4;
  HANDLE hHeap;
  LPVOID pvVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  char local_1a1;
  longlong local_1a0 [3];
  LPVOID local_188;
  longlong local_180 [11];
  longlong *local_128;
  ulonglong local_118;
  undefined8 local_110;
  undefined4 local_94 [23];
  
  lpMem = (LPVOID)*param_2;
  if (lpMem == (LPVOID)0x0) {
LAB_14007bf3b:
    param_1[1] = 0xffffffffffffffff;
    return;
  }
  lVar6 = param_2[1];
  lVar4 = lVar6;
  pvVar5 = lpMem;
  do {
    lVar13 = (ulonglong)*(ushort *)((longlong)pvVar5 + 0x3fe) << 2;
    uVar12 = 0xffffffffffffffff;
    do {
      if (lVar13 == 0) {
        uVar12 = (ulonglong)*(ushort *)((longlong)pvVar5 + 0x3fe);
        goto LAB_14007be2b;
      }
      uVar2 = *(uint *)((longlong)pvVar5 + uVar12 * 4 + 0x3d4);
      uVar12 = uVar12 + 1;
      lVar13 = lVar13 + -4;
    } while ((char)((uVar2 < param_3) - (param_3 < uVar2)) == '\x01');
    if (uVar2 < param_3 == param_3 < uVar2) {
      local_1a1 = '\0';
      if (lVar4 == 0) {
        local_180[0] = 0;
        local_188 = pvVar5;
        local_180[1] = uVar12;
        FUN_14007ccbb(&local_110,&local_188,&local_1a1);
      }
      else {
        local_1a0[0] = *(longlong *)((longlong)pvVar5 + uVar12 * 8 + 0x400);
        if (lVar4 != 1) {
          lVar13 = 1;
          do {
            local_1a0[0] = *(longlong *)
                            (local_1a0[0] + 0x400 + (ulonglong)*(ushort *)(local_1a0[0] + 0x3fe) * 8
                            );
            lVar13 = lVar13 + 1;
          } while (lVar4 != lVar13);
        }
        local_1a0[2] = (ulonglong)*(ushort *)(local_1a0[0] + 0x3fe) - 1;
        local_1a0[1] = 0;
        FUN_14007ccbb(&local_188,local_1a0,&local_1a1);
        if (*(ushort *)((longlong)local_128 + 0x3fe) <= local_118) {
          do {
            puVar1 = (ushort *)((longlong)local_128 + 0x3fc);
            local_118 = (ulonglong)*puVar1;
            local_128 = (longlong *)*local_128;
          } while (*(ushort *)((longlong)local_128 + 0x3fe) <= *puVar1);
        }
        local_110._0_4_ = *(undefined4 *)((longlong)local_128 + local_118 * 4 + 0x3d0);
        *(undefined4 *)((longlong)local_128 + local_118 * 4 + 0x3d0) = local_188._0_4_;
        puVar8 = local_94;
        plVar7 = local_128 + local_118 * 0xb + 1;
        for (lVar4 = 0x16; puVar8 = puVar8 + 1, lVar4 != 0; lVar4 = lVar4 + -1) {
          *puVar8 = (int)*plVar7;
          plVar7 = (longlong *)((longlong)plVar7 + 4);
        }
        plVar7 = local_180;
        plVar10 = local_128 + local_118 * 0xb + 1;
        for (lVar4 = 0xb; lVar4 != 0; lVar4 = lVar4 + -1) {
          *plVar10 = *plVar7;
          plVar7 = plVar7 + 1;
          plVar10 = plVar10 + 1;
        }
        puVar8 = local_94;
        puVar11 = (undefined4 *)((longlong)&local_110 + 4);
        for (lVar4 = 0x17; lVar4 != 0; lVar4 = lVar4 + -1) {
          *puVar11 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar11 = puVar11 + 1;
        }
      }
      param_2[2] = param_2[2] + -1;
      if (local_1a1 == '\x01') {
        if (lVar6 == 0) {
          FUN_14046c120("assertion failed: self.height > 0",0x21,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576b88);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        puVar9 = *(undefined8 **)((longlong)lpMem + 0x400);
        *param_2 = puVar9;
        param_2[1] = lVar6 + -1;
        *puVar9 = 0;
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,lpMem);
      }
      puVar9 = &local_110;
      for (lVar6 = 0xc; lVar6 != 0; lVar6 = lVar6 + -1) {
        *param_1 = *puVar9;
        puVar9 = puVar9 + 1;
        param_1 = param_1 + 1;
      }
      return;
    }
LAB_14007be2b:
    bVar14 = lVar4 == 0;
    lVar4 = lVar4 + -1;
    if (bVar14) goto LAB_14007bf3b;
    pvVar5 = *(LPVOID *)((longlong)pvVar5 + uVar12 * 8 + 0x400);
  } while( true );
}


