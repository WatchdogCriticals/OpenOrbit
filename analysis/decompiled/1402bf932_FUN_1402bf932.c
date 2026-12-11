// FUN_1402bf932 @ 1402bf932 size=2062

void FUN_1402bf932(longlong *param_1,uint *param_2,longlong *param_3,longlong param_4)

{
  byte *pbVar1;
  int *piVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  code *pcVar6;
  LPCWSTR lpFileName;
  longlong lVar7;
  byte bVar8;
  BOOL BVar9;
  DWORD DVar10;
  byte *pbVar11;
  HANDLE pvVar12;
  longlong *plVar13;
  ulonglong uVar14;
  longlong *plVar15;
  ushort uVar16;
  uint uVar17;
  longlong *plVar18;
  longlong *plVar19;
  char *pcVar20;
  byte *pbVar21;
  ulonglong uVar22;
  longlong lVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  ULONG_PTR CompletionKey;
  uint uVar26;
  byte *pbVar27;
  DWORD local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  longlong *local_50;
  longlong *local_48;
  
  pbVar27 = (byte *)(param_3 + 2);
  pbVar21 = (byte *)((longlong)param_3 + param_4 + 0x10);
  uVar26 = 0;
  lVar23 = 0;
  pbVar11 = pbVar27;
  do {
    if ((short)uVar26 == 0) {
      if (pbVar11 == pbVar21) break;
      bVar8 = *pbVar11;
      if (-1 < (char)bVar8) {
        pbVar11 = pbVar11 + 1;
        goto LAB_1402bf9e0;
      }
      if (bVar8 < 0xe0) {
        pbVar11 = pbVar11 + 2;
        goto LAB_1402bf9e0;
      }
      uVar26 = pbVar11[2] & 0x3f | (pbVar11[1] & 0x3f) << 6;
      if (bVar8 < 0xf0) {
        pbVar11 = pbVar11 + 3;
        uVar26 = uVar26 | (bVar8 & 0x1f) << 0xc;
      }
      else {
        pbVar1 = pbVar11 + 3;
        pbVar11 = pbVar11 + 4;
        uVar26 = *pbVar1 & 0x3f | uVar26 << 6 | (bVar8 & 7) << 0x12;
      }
      if (uVar26 < 0x10000) goto LAB_1402bf9e0;
      uVar26 = uVar26 & 0x3ff | 0xdc00;
    }
    else {
LAB_1402bf9e0:
      uVar26 = 0;
    }
    lVar23 = lVar23 + 1;
  } while( true );
  uVar3 = lVar23 * 2 + 2;
  uVar24 = lVar23 + 1;
  if (!(0x7ffffffffffffffe < uVar3 || (longlong)uVar24 < 0)) {
    if (uVar3 == 0) {
      lVar23 = 2;
      uVar24 = 0;
    }
    else {
      lVar23 = FUN_140361f10(0,uVar3);
      if (lVar23 == 0) {
        lVar23 = 2;
        goto LAB_1402bfa24;
      }
    }
    local_58 = 0;
    uVar26 = 0;
    local_68 = uVar24;
    uStack_60 = lVar23;
    do {
      uVar3 = local_58;
      if ((short)uVar26 == 0) {
        if (pbVar27 == pbVar21) goto LAB_1402bfb96;
        bVar8 = *pbVar27;
        uVar26 = (uint)bVar8;
        if (-1 < (char)bVar8) {
          pbVar27 = pbVar27 + 1;
          goto LAB_1402bfb0d;
        }
        uVar17 = bVar8 & 0x1f;
        pbVar11 = pbVar27 + 1;
        if (bVar8 < 0xe0) {
          pbVar27 = pbVar27 + 2;
          uVar26 = uVar17 << 6 | *pbVar11 & 0x3f;
          goto LAB_1402bfb0d;
        }
        uVar26 = pbVar27[2] & 0x3f | (*pbVar11 & 0x3f) << 6;
        if (bVar8 < 0xf0) {
          pbVar27 = pbVar27 + 3;
          uVar26 = uVar26 | uVar17 << 0xc;
        }
        else {
          pbVar11 = pbVar27 + 3;
          pbVar27 = pbVar27 + 4;
          uVar26 = *pbVar11 & 0x3f | uVar26 << 6 | (bVar8 & 7) << 0x12;
        }
        if (uVar26 < 0x10000) goto LAB_1402bfb0d;
        uVar16 = (short)(uVar26 >> 10) + 0x3fc0U | 0xd800;
        uVar26 = uVar26 & 0x3ff | 0xdc00;
      }
      else {
LAB_1402bfb0d:
        uVar16 = (ushort)uVar26;
        uVar26 = 0;
      }
      if (local_58 == local_68) {
        uVar24 = ((longlong)pbVar21 - (longlong)pbVar27) + 3;
        if (0xfffffffffffffffc < (ulonglong)((longlong)pbVar21 - (longlong)pbVar27)) {
          uVar24 = 0xffffffffffffffff;
        }
        FUN_14046c962(&local_68,local_58,((uVar24 >> 2) + 2) - (ulonglong)((short)uVar26 == 0),2,2);
        lVar23 = uStack_60;
      }
      *(ushort *)(lVar23 + uVar3 * 2) = uVar16;
      local_58 = uVar3 + 1;
    } while( true );
  }
  lVar23 = 0;
LAB_1402bfa24:
  FUN_14046a627(lVar23);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
LAB_1402bfb96:
  if (local_58 == local_68) {
    FUN_14047e6a0(&local_68);
  }
  *(undefined2 *)(uStack_60 + uVar3 * 2) = 0;
  local_78 = uVar3 + 1;
  local_88 = (DWORD)local_68;
  uStack_84 = local_68._4_4_;
  uStack_80 = (undefined4)uStack_60;
  uStack_7c = uStack_60._4_4_;
  local_58 = local_78;
  if ((local_78 < local_68) && (lVar23 = FUN_140001364(&local_88,local_78,2,2), lVar23 != -1))
  goto LAB_1402bfa24;
  uVar3 = local_78;
  lpFileName = (LPCWSTR)CONCAT44(uStack_7c,uStack_80);
  LOCK();
  *param_3 = *param_3 + -1;
  UNLOCK();
  if (*param_3 == 0) {
    FUN_1402b1afa(param_3,param_4);
  }
  pvVar12 = CreateFileW(lpFileName,
                        (uint)*(byte *)((longlong)param_2 + 5) << 0x1e | param_2[1] << 0x1f,0,
                        (LPSECURITY_ATTRIBUTES)0x0,3,*param_2 | 0x40000000,(HANDLE)0x0);
  if (pvVar12 == (HANDLE)0xffffffffffffffff) {
    DVar10 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_14054a168) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_14054a168;
    }
    param_1[1] = (ulonglong)DVar10 << 0x20 | 2;
    *param_1 = 2;
    goto LAB_1402bff8e;
  }
  if (*(char *)((longlong)param_2 + 6) != '\0') {
    local_88 = 2;
    BVar9 = SetNamedPipeHandleState(pvVar12,&local_88,(LPDWORD)0x0,(LPDWORD)0x0);
    if (BVar9 == 0) {
      DVar10 = GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_14054a168) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_14054a168;
      }
      param_1[1] = (ulonglong)DVar10 << 0x20 | 2;
      *param_1 = 2;
      CloseHandle(pvVar12);
      goto LAB_1402bff8e;
    }
  }
  DVar10 = GetFileType(pvVar12);
  plVar18 = (longlong *)&DAT_000000c0;
  plVar13 = (longlong *)FUN_140361f10(0);
  if (plVar13 == (longlong *)0x0) {
    FUN_14046a644(8,0xc0);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  lVar23 = 0x1000;
  if (DVar10 == 3) {
    lVar23 = 0x10000;
  }
  *plVar13 = 1;
  plVar13[1] = 1;
  plVar13[2] = 0;
  plVar13[3] = 0;
  plVar13[4] = 0;
  plVar13[5] = 0;
  plVar13[6] = (longlong)FUN_140055c53;
  plVar13[7] = (longlong)pvVar12;
  *(undefined1 *)(plVar13 + 8) = 0;
  *(undefined1 *)((longlong)plVar13 + 0x41) = 0;
  plVar13[9] = 0;
  plVar13[0xb] = 0;
  plVar13[0xe] = 0;
  plVar13[0x11] = 0;
  plVar13[0x12] = 0;
  plVar13[0x13] = 0;
  plVar13[0x14] = 0x1000;
  plVar13[0x15] = 0;
  plVar13[0x16] = 0;
  plVar13[0x17] = lVar23;
  lVar23 = FUN_1403f7419(&PTR_s____cargo_registry_src_index_crat_14056a2e0);
  uVar24 = (ulonglong)(uint)((int)lVar23 << 8);
  local_48 = plVar13;
  if (*(longlong *)((longlong)plVar18 + uVar24 + 0x220) == 0) {
    FUN_14046c280("A Tokio 1.x context was found, but IO is disabled. Call `enable_io` on the runtime builder to enable IO."
                  ,0x68,&PTR_s____cargo_registry_src_index_crat_14056a2e0);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  plVar19 = (longlong *)((longlong)plVar18 + uVar24 + 0x240);
  local_50 = plVar19;
  FUN_140193de0(&local_88);
  lVar4 = CONCAT44(uStack_7c,uStack_80);
  uVar22 = CONCAT71((int7)((ulonglong)lpFileName >> 8),(undefined1)local_78);
  uVar14 = FUN_1403f76f3(lVar4 + 8);
  FUN_1400246e3(lVar4,uVar22 & 0xffffffff);
  if ((uVar14 & 1) == 0) {
    lVar4 = *(longlong *)((longlong)plVar18 + uVar24 + 0x220);
    FUN_140193de0(&local_88,plVar13 + 8);
    if (local_88 == 1) {
      local_68 = CONCAT44(uStack_7c,uStack_80);
      uStack_60 = CONCAT71(uStack_60._1_7_,(undefined1)local_78);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,&PTR_LAB_1404e0d60,
                    &PTR_s____cargo_registry_src_index_crat_1404e1510);
LAB_1402c0126:
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    lVar7 = CONCAT44(uStack_7c,uStack_80);
    uVar24 = CONCAT71((int7)((ulonglong)&local_88 >> 8),(undefined1)local_78);
    if (*(longlong *)(lVar7 + 0x48) == 0) {
      if (*(longlong *)(lVar7 + 8) != 0) {
LAB_1402bfeed:
        pcVar20 = "I/O source already registered with a `Registry`";
        uVar25 = 0x2f;
        goto LAB_1402bfefa;
      }
      LOCK();
      UNLOCK();
      CompletionKey = DAT_1405c9078 + 2;
      DAT_1405c9078 = DAT_1405c9078 + 2;
      pvVar12 = CreateIoCompletionPort
                          ((HANDLE)plVar13[7],*(HANDLE *)(*(longlong *)(lVar4 + 0x10) + 0x10),
                           CompletionKey,0);
      if (pvVar12 != (HANDLE)0x0) {
        plVar15 = *(longlong **)(lVar4 + 0x10);
        LOCK();
        lVar4 = *plVar15;
        *plVar15 = *plVar15 + 1;
        UNLOCK();
        if (*plVar15 == 0 || SCARRY8(lVar4,1) != *plVar15 < 0) goto LAB_1402c0126;
        plVar5 = *(longlong **)(lVar7 + 0x48);
        if (plVar5 != (longlong *)0x0) {
          LOCK();
          *plVar5 = *plVar5 + -1;
          UNLOCK();
          if (*plVar5 == 0) {
            FUN_140053e1e(*(undefined8 *)(lVar7 + 0x48));
          }
        }
        *(longlong **)(lVar7 + 0x48) = plVar15;
        goto LAB_1402bffcb;
      }
      DVar10 = GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e0dc0) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e0dc0;
      }
      plVar15 = (longlong *)((ulonglong)DVar10 << 0x20 | 2);
LAB_1402bff04:
      FUN_1400246e3(lVar7,uVar24 & 0xffffffff);
      FUN_140193de0(&local_88,local_50);
      lVar4 = CONCAT44(uStack_7c,uStack_80);
      uVar24 = CONCAT71((int7)((ulonglong)&local_88 >> 8),(undefined1)local_78);
      FUN_1403f46d7(lVar4 + 8,plVar19);
      FUN_1400246e3(lVar4,uVar24 & 0xffffffff);
      LOCK();
      *plVar19 = *plVar19 + -1;
      UNLOCK();
      if (*plVar19 == 0) {
        FUN_1403f216c(plVar19);
      }
      goto LAB_1402bff4f;
    }
    if (*(longlong *)(lVar4 + 0x10) != *(longlong *)(lVar7 + 0x48)) {
      pcVar20 = "I/O source already registered with a different `Registry`";
      uVar25 = 0x39;
LAB_1402bfefa:
      plVar15 = (longlong *)FUN_140362d80(0xc,pcVar20,uVar25);
      goto LAB_1402bff04;
    }
    if (*(longlong *)(lVar7 + 8) != 0) goto LAB_1402bfeed;
LAB_1402bffcb:
    piVar2 = (int *)(lVar7 + 8);
    piVar2[0] = 1;
    piVar2[1] = 0;
    *(longlong **)(lVar7 + 0x10) = plVar19 + 0x10;
    uVar26 = *(uint *)(lVar7 + 0x30);
    bVar8 = FUN_140054fcf(plVar13);
    if (uVar26 < 2) {
      if ((bVar8 & *(longlong *)(lVar7 + 0x18) != 1) != 0) {
LAB_1402c0026:
        if (*piVar2 == 1) {
          FUN_1400551d1(*(undefined8 *)(lVar7 + 0x48),plVar13,*(undefined8 *)(lVar7 + 0x10),4);
        }
      }
    }
    else if (bVar8 != 0) {
      if (*piVar2 == 1) {
        FUN_1400551d1(*(undefined8 *)(lVar7 + 0x48),plVar13,*(undefined8 *)(lVar7 + 0x10),1);
      }
      if (*(int *)(lVar7 + 0x18) != 1) goto LAB_1402c0026;
    }
    FUN_1400246e3(lVar7,uVar24 & 0xffffffff);
    if (lVar23 == 2) {
      lVar23 = 2;
    }
    else {
      param_1[2] = (longlong)plVar19;
      param_1[3] = (longlong)plVar13;
    }
  }
  else {
    plVar15 = plVar19;
LAB_1402bff4f:
    FUN_1403f1a29(lVar23,plVar18);
    FUN_14005610b(plVar13);
    LOCK();
    *plVar13 = *plVar13 + -1;
    UNLOCK();
    if (*plVar13 == 0) {
      FUN_140054e30(&local_48);
    }
    lVar23 = 2;
    plVar18 = plVar15;
  }
  param_1[1] = (longlong)plVar18;
  *param_1 = lVar23;
LAB_1402bff8e:
  if (uVar3 != 0) {
    pvVar12 = GetProcessHeap();
    HeapFree(pvVar12,0,lpFileName);
  }
  return;
}


