// FUN_1403564cf @ 1403564cf size=1532

void FUN_1403564cf(longlong param_1,ulonglong *param_2)

{
  longlong *plVar1;
  char *pcVar2;
  uint *puVar3;
  char cVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  LPVOID lpMem;
  code *pcVar9;
  int iVar10;
  HANDLE pvVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong *puVar15;
  uint uVar16;
  undefined8 unaff_RBX;
  int iVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  longlong lVar20;
  int iVar21;
  ulonglong uVar22;
  undefined8 *puVar23;
  bool bVar24;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  longlong local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined1 local_48;
  
  if (param_1 == 0) {
    LOCK();
    puVar15 = param_2 + 0x41;
    *puVar15 = *puVar15 - 1;
    UNLOCK();
    if (*puVar15 != 0) {
      return;
    }
    uVar12 = param_2[0x10];
    do {
      LOCK();
      uVar22 = param_2[0x10];
      bVar24 = uVar12 == uVar22;
      if (bVar24) {
        param_2[0x10] = uVar12 | param_2[0x32];
      }
      else {
        uVar12 = uVar22;
      }
      UNLOCK();
    } while (!bVar24);
    uVar22 = param_2[0x32];
    if ((uVar22 & uVar12) == 0) {
      FUN_140356acb(param_2 + 0x20);
      uVar22 = param_2[0x32];
    }
    uVar19 = *param_2;
    uVar14 = ~uVar22;
    uVar16 = 0;
    do {
      uVar13 = uVar22 - 1 & uVar19;
      uVar22 = *(ulonglong *)(param_2[0x33] + 0x20 + uVar13 * 0x28);
      if (uVar19 + 1 == uVar22) {
        if (param_2[0x30] <= uVar13 + 1) {
          uVar22 = (uVar19 & -param_2[0x31]) + param_2[0x31];
        }
        puVar3 = (uint *)(param_2[0x33] + uVar13 * 0x28);
        if (*puVar3 < 2) {
          FUN_1403563f0(*(undefined8 *)(puVar3 + 4),*(undefined8 *)(puVar3 + 6));
        }
        uVar19 = uVar22;
      }
      else {
        if ((uVar12 & uVar14) == uVar19) goto LAB_140356a0d;
        if (uVar16 < 7) {
          if (uVar16 != 0) {
            iVar17 = uVar16 * uVar16;
            do {
              iVar17 = iVar17 + -1;
            } while (iVar17 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar16 = uVar16 + 1;
      }
      uVar22 = param_2[0x32];
    } while( true );
  }
  if (param_1 != 1) {
    LOCK();
    puVar15 = param_2 + 0xf;
    *puVar15 = *puVar15 - 1;
    UNLOCK();
    if (*puVar15 != 0) {
      return;
    }
    FUN_140193de0(&local_78);
    puVar18 = local_70;
    if ((int)local_78 == 1) {
      local_50 = local_70;
      local_48 = local_68._0_1_;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_140559648,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576088);
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    uVar12 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_68._0_1_);
    if (*(char *)(local_70 + 0xd) == '\0') {
      *(undefined1 *)(local_70 + 0xd) = 1;
      lVar6 = local_70[3];
      if (lVar6 != 0) {
        lVar7 = local_70[2];
        lVar20 = 0;
        do {
          plVar1 = (longlong *)(*(longlong *)(lVar7 + lVar20) + 0x18);
          LOCK();
          bVar24 = *plVar1 == 0;
          if (bVar24) {
            *plVar1 = 2;
          }
          UNLOCK();
          if (bVar24) {
            lVar8 = *(longlong *)(*(longlong *)(lVar7 + lVar20) + 0x10);
            LOCK();
            pcVar2 = (char *)(lVar8 + 0x38);
            cVar4 = *pcVar2;
            *pcVar2 = '\x01';
            UNLOCK();
            if (cVar4 == -1) {
              WakeByAddressSingle(lVar8 + 0x38);
            }
          }
          lVar20 = lVar20 + 0x18;
        } while (lVar6 * 0x18 != lVar20);
      }
      local_68 = local_70 + 4;
      puVar23 = (undefined8 *)local_70[5];
      local_60 = local_70[6];
      local_70[6] = 0;
      puVar5 = puVar23 + local_60 * 3;
      local_58 = 0;
      local_78 = puVar23;
      local_70 = puVar5;
      if (local_60 != 0) {
        do {
          plVar1 = (longlong *)*puVar23;
          LOCK();
          bVar24 = plVar1[3] == 0;
          if (bVar24) {
            plVar1[3] = puVar23[1];
          }
          UNLOCK();
          if (bVar24) {
            lVar6 = plVar1[2];
            LOCK();
            pcVar2 = (char *)(lVar6 + 0x38);
            cVar4 = *pcVar2;
            *pcVar2 = '\x01';
            UNLOCK();
            if (cVar4 == -1) {
              WakeByAddressSingle(lVar6 + 0x38);
            }
          }
          LOCK();
          *plVar1 = *plVar1 + -1;
          UNLOCK();
          if (*plVar1 == 0) {
            FUN_140022a5e(plVar1);
          }
          puVar23 = puVar23 + 3;
        } while (puVar23 != puVar5);
        local_78 = puVar5;
      }
      FUN_140382791();
      lVar6 = puVar18[9];
      if (lVar6 != 0) {
        lVar7 = puVar18[8];
        lVar20 = 0;
        do {
          plVar1 = (longlong *)(*(longlong *)(lVar7 + lVar20) + 0x18);
          LOCK();
          bVar24 = *plVar1 == 0;
          if (bVar24) {
            *plVar1 = 2;
          }
          UNLOCK();
          if (bVar24) {
            lVar8 = *(longlong *)(*(longlong *)(lVar7 + lVar20) + 0x10);
            LOCK();
            pcVar2 = (char *)(lVar8 + 0x38);
            cVar4 = *pcVar2;
            *pcVar2 = '\x01';
            UNLOCK();
            if (cVar4 == -1) {
              WakeByAddressSingle(lVar8 + 0x38);
            }
          }
          lVar20 = lVar20 + 0x18;
        } while (lVar6 * 0x18 != lVar20);
      }
      local_68 = puVar18 + 10;
      puVar23 = (undefined8 *)puVar18[0xb];
      local_60 = puVar18[0xc];
      puVar18[0xc] = 0;
      puVar5 = puVar23 + local_60 * 3;
      local_58 = 0;
      local_70 = puVar5;
      if (local_60 != 0) {
        do {
          plVar1 = (longlong *)*puVar23;
          LOCK();
          bVar24 = plVar1[3] == 0;
          if (bVar24) {
            plVar1[3] = puVar23[1];
          }
          UNLOCK();
          if (bVar24) {
            lVar6 = plVar1[2];
            LOCK();
            pcVar2 = (char *)(lVar6 + 0x38);
            cVar4 = *pcVar2;
            *pcVar2 = '\x01';
            UNLOCK();
            if (cVar4 == -1) {
              WakeByAddressSingle(lVar6 + 0x38);
            }
          }
          LOCK();
          *plVar1 = *plVar1 + -1;
          UNLOCK();
          if (*plVar1 == 0) {
            FUN_140022a5e(plVar1);
          }
          puVar23 = puVar23 + 3;
        } while (puVar23 != puVar5);
        puVar23 = puVar5;
      }
      local_78 = puVar23;
      FUN_140382791();
    }
    FUN_1400246e3(puVar18,uVar12 & 0xffffffff);
    LOCK();
    uVar12 = param_2[0x10];
    *(char *)(param_2 + 0x10) = '\x01';
    UNLOCK();
    if ((char)uVar12 == '\0') {
      return;
    }
    FUN_140024460(param_2 + 1);
    FUN_140024460(param_2 + 7);
    goto LAB_140356a5a;
  }
  LOCK();
  puVar15 = param_2 + 0x31;
  *puVar15 = *puVar15 - 1;
  UNLOCK();
  if (*puVar15 != 0) {
    return;
  }
  LOCK();
  puVar15 = param_2 + 0x10;
  uVar12 = *puVar15;
  *puVar15 = *puVar15 | 1;
  UNLOCK();
  if ((uVar12 & 1) == 0) {
    uVar12 = param_2[0x10];
    uVar16 = 0;
    if ((~(uint)uVar12 & 0x3e) == 0) {
      iVar17 = 1;
      iVar21 = 0;
      uVar16 = 0;
      do {
        if (uVar16 < 7) {
          if (uVar16 != 0) {
            iVar10 = iVar21;
            do {
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar16 = uVar16 + 1;
        uVar12 = param_2[0x10];
        iVar21 = iVar21 + iVar17;
        iVar17 = iVar17 + 2;
      } while ((~(uint)uVar12 & 0x3e) == 0);
    }
    uVar22 = *param_2;
    LOCK();
    puVar18 = (undefined8 *)param_2[1];
    param_2[1] = 0;
    UNLOCK();
    uVar19 = uVar22 >> 1;
    if (puVar18 == (undefined8 *)0x0 && uVar19 != uVar12 >> 1) {
      iVar21 = uVar16 * uVar16;
      iVar17 = uVar16 * 2 + 1;
      do {
        if (uVar16 < 7) {
          if (uVar16 != 0) {
            iVar10 = iVar21;
            do {
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        LOCK();
        puVar18 = (undefined8 *)param_2[1];
        param_2[1] = 0;
        UNLOCK();
        uVar16 = uVar16 + 1;
        iVar21 = iVar21 + iVar17;
        iVar17 = iVar17 + 2;
      } while (puVar18 == (undefined8 *)0x0);
    }
    while (uVar19 != uVar12 >> 1) {
      uVar19 = (ulonglong)((uint)uVar19 & 0x1f);
      if (uVar19 == 0x1f) {
        FUN_140247965(puVar18);
        puVar5 = (undefined8 *)*puVar18;
        pvVar11 = GetProcessHeap();
        HeapFree(pvVar11,0,puVar18);
        puVar18 = puVar5;
      }
      else {
        FUN_140268fb1(puVar18 + uVar19 * 5 + 1);
        if (*(uint *)(puVar18 + uVar19 * 5 + 1) < 2) {
          FUN_1403563f0(puVar18[uVar19 * 5 + 3],puVar18[uVar19 * 5 + 4]);
        }
      }
      uVar22 = uVar22 + 2;
      uVar19 = uVar22 >> 1;
    }
    if (puVar18 != (undefined8 *)0x0) {
      pvVar11 = GetProcessHeap();
      HeapFree(pvVar11,0,puVar18);
    }
    *param_2 = uVar22 & 0xfffffffffffffffe;
  }
  LOCK();
  uVar12 = param_2[0x32];
  *(char *)(param_2 + 0x32) = '\x01';
  UNLOCK();
  if ((char)uVar12 == '\0') {
    return;
  }
  uVar12 = param_2[0x10];
  puVar18 = (undefined8 *)param_2[1];
  for (uVar22 = *param_2 & 0xfffffffffffffffe; uVar22 != (uVar12 & 0xfffffffffffffffe);
      uVar22 = uVar22 + 2) {
    uVar16 = (uint)(uVar22 >> 1) & 0x1f;
    uVar19 = (ulonglong)uVar16;
    if (uVar16 == 0x1f) {
      puVar5 = (undefined8 *)*puVar18;
      pvVar11 = GetProcessHeap();
      HeapFree(pvVar11,0,puVar18);
      puVar18 = puVar5;
    }
    else if (*(uint *)(puVar18 + uVar19 * 5 + 1) < 2) {
      FUN_1403563f0(puVar18[uVar19 * 5 + 3],puVar18[uVar19 * 5 + 4]);
    }
  }
  if (puVar18 != (undefined8 *)0x0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,puVar18);
  }
  puVar15 = param_2 + 0x21;
LAB_140356a51:
  FUN_140024460(puVar15);
  param_2 = (ulonglong *)param_2[-1];
LAB_140356a5a:
  pvVar11 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140356a78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar11,0,param_2);
  return;
LAB_140356a0d:
  LOCK();
  uVar12 = param_2[0x42];
  *(char *)(param_2 + 0x42) = '\x01';
  UNLOCK();
  if ((char)uVar12 == '\0') {
    return;
  }
  if (param_2[0x34] != 0) {
    lpMem = (LPVOID)param_2[0x33];
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,lpMem);
  }
  FUN_140024460(param_2 + 0x21);
  puVar15 = param_2 + 0x29;
  goto LAB_140356a51;
}


