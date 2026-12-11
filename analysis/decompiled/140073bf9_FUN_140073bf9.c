// FUN_140073bf9 @ 140073bf9 size=1453

void FUN_140073bf9(undefined8 *param_1,longlong *param_2,longlong *param_3,HWND param_4,
                  undefined8 *param_5,IErrorInfoVtbl *param_6,undefined8 param_7,longlong param_8,
                  undefined8 param_9)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  uint uVar3;
  code *pcVar4;
  HWND hWnd;
  longlong *plVar5;
  int iVar6;
  HRESULT HVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  GUID *pGUID;
  undefined *puVar13;
  longlong lVar14;
  undefined1 (*pauVar15) [16];
  ushort uVar16;
  uint uVar17;
  IErrorInfo **ppIVar18;
  IErrorInfo *pIVar19;
  undefined1 (*pauVar20) [16];
  IErrorInfo *local_f8;
  undefined8 *puStack_f0;
  IErrorInfo *local_e8 [2];
  IErrorInfo **local_d8;
  IErrorInfoVtbl *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  HWND local_98;
  longlong *local_90;
  IErrorInfo local_88;
  longlong *plStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  IErrorInfo local_50;
  undefined8 local_48;
  
  puVar10 = (undefined8 *)(param_8 + 0x128);
  lVar14 = *(longlong *)(param_8 + 0x140);
  plVar12 = param_2;
  local_98 = param_4;
  local_90 = param_3;
  if (lVar14 != 0) {
    pauVar20 = (undefined1 (*) [16])*puVar10;
    auVar1 = *pauVar20;
    uVar17 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
    pauVar15 = pauVar20 + 1;
    do {
      uVar16 = (ushort)uVar17;
      while (uVar16 == 0) {
        auVar1 = *pauVar15;
        pauVar20 = pauVar20 + -0x28;
        pauVar15 = pauVar15 + 1;
        uVar16 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar17 = (uint)uVar16;
      }
      uVar3 = 0;
      if (uVar17 != 0) {
        for (; (uVar17 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      puVar11 = (undefined8 *)((longlong)pauVar20 + (ulonglong)uVar3 * -0x28 + -0x20);
      local_f8 = (IErrorInfo *)*puVar11;
      puStack_f0 = (undefined8 *)puVar11[1];
      local_50.lpVtbl = param_6;
      local_48 = param_7;
      local_e8[0] = &local_50;
      local_e8[1] = (IErrorInfo *)&LAB_1402fc805;
      local_d0 = (IErrorInfoVtbl *)&LAB_1402fc805;
      local_d8 = &local_f8;
      FUN_140004220(&local_88,&DAT_14057622e,local_e8);
      puStack_f0 = &DAT_1400058a5;
      local_f8 = &local_88;
      FUN_140004220(local_e8,&DAT_14053f8d0,&local_f8);
      pIVar19 = local_e8[1];
      lVar8 = FUN_14042096b(local_e8[1],local_d8);
      FUN_1400011d8(local_e8[0],pIVar19,1,1);
      local_f8 = (IErrorInfo *)0x0;
      iVar6 = (**(code **)*param_2)(param_2,&DAT_1404f2198,&local_f8);
      pIVar19 = local_f8;
      if ((iVar6 < 0) || (local_f8 == (IErrorInfo *)0x0)) {
        local_e8[0] = (IErrorInfo *)0x0;
        GetErrorInfo(0,local_e8);
        pIVar19 = local_e8[0];
        puVar13 = &DAT_140574d48;
        if (lVar8 != 0) {
          puVar13 = *(undefined **)(lVar8 + 0x10);
        }
        iVar6 = (**(code **)(*param_2 + 0x1c8))(param_2,puVar13,0);
        if (iVar6 < 0) {
          local_e8[0] = (IErrorInfo *)0x0;
          GetErrorInfo(0,local_e8);
          *param_1 = 0x8000000000000007;
          param_1[1] = 0x8000000000000000;
          param_1[2] = local_e8[0];
          *(int *)(param_1 + 3) = iVar6;
          if (pIVar19 == (IErrorInfo *)0x0) goto LAB_14007411c;
          goto LAB_140074113;
        }
        if (pIVar19 != (IErrorInfo *)0x0) goto LAB_140073e0a;
      }
      else {
        pGUID = (GUID *)&DAT_140574d48;
        if (lVar8 != 0) {
          pGUID = *(GUID **)(lVar8 + 0x10);
        }
        HVar7 = (*local_f8->lpVtbl[0xf].GetGUID)(local_f8,pGUID);
        if (HVar7 < 0) {
          local_e8[0] = (IErrorInfo *)0x0;
          GetErrorInfo(0,local_e8);
          *param_1 = 0x8000000000000007;
          param_1[1] = 0x8000000000000000;
          param_1[2] = local_e8[0];
          *(HRESULT *)(param_1 + 3) = HVar7;
LAB_140074113:
          (*pIVar19->lpVtbl->Release)(pIVar19);
LAB_14007411c:
          FUN_1404208c3(lVar8);
          FUN_1400011d8(local_88.lpVtbl,plStack_80,1,1);
          FUN_1400011d8(*param_5,param_5[1],1,1);
          return;
        }
LAB_140073e0a:
        (*pIVar19->lpVtbl->Release)(pIVar19);
      }
      uVar17 = uVar17 - 1 & uVar17;
      lVar14 = lVar14 + -1;
      FUN_1404208c3(lVar8);
      plVar12 = plStack_80;
      FUN_1400011d8(local_88.lpVtbl,plStack_80,1,1);
    } while (lVar14 != 0);
  }
  plVar5 = local_90;
  (**(code **)(*local_90 + 8))(local_90);
  uVar9 = FUN_1400490af();
  local_88.lpVtbl = (IErrorInfoVtbl *)*puVar10;
  plStack_80 = *(longlong **)(param_8 + 0x130);
  local_78 = *(undefined4 *)(param_8 + 0x138);
  uStack_74 = *(undefined4 *)(param_8 + 0x13c);
  uStack_70 = *(undefined4 *)(param_8 + 0x140);
  uStack_6c = *(undefined4 *)(param_8 + 0x144);
  local_68 = *(undefined4 *)(param_8 + 0x148);
  uStack_64 = *(undefined4 *)(param_8 + 0x14c);
  uStack_60 = *(undefined4 *)(param_8 + 0x150);
  uStack_5c = *(undefined4 *)(param_8 + 0x154);
  *(undefined8 *)(param_8 + 0x138) = 0;
  *(undefined8 *)(param_8 + 0x140) = 0;
  *puVar10 = &DAT_140576b30;
  *(undefined8 *)(param_8 + 0x130) = 0;
  *(undefined8 *)(param_8 + 0x148) = uVar9;
  *(longlong **)(param_8 + 0x150) = plVar12;
  uVar2 = *(ulonglong *)
           (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x120);
  if (uVar2 < 3) {
    plVar12 = (longlong *)FUN_14047eff0();
  }
  else {
    LOCK();
    plVar12 = (longlong *)(uVar2 - 0x10);
    lVar14 = *plVar12;
    *plVar12 = *plVar12 + 1;
    UNLOCK();
    if (*plVar12 == 0 || SCARRY8(lVar14,1) != *plVar12 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    plVar12 = (longlong *)(uVar2 - 0x10);
  }
  hWnd = local_98;
  lVar14 = plVar12[2];
  LOCK();
  *plVar12 = *plVar12 + -1;
  UNLOCK();
  if (*plVar12 == 0) {
    FUN_140362120();
  }
  local_b0 = local_68;
  uStack_ac = uStack_64;
  uStack_a8 = uStack_60;
  uStack_a4 = uStack_5c;
  local_c0 = local_78;
  uStack_bc = uStack_74;
  uStack_b8 = uStack_70;
  uStack_b4 = uStack_6c;
  local_d0 = local_88.lpVtbl;
  uStack_c8 = plStack_80;
  local_e8[0] = (IErrorInfo *)*param_5;
  local_e8[1] = (IErrorInfo *)param_5[1];
  local_d8 = (IErrorInfo **)param_5[2];
  puVar10 = (undefined8 *)FUN_140361f10(0,0x70);
  if (puVar10 == (undefined8 *)0x0) {
    uVar9 = 0x70;
  }
  else {
    ppIVar18 = local_e8;
    puVar11 = puVar10;
    for (lVar8 = 9; lVar8 != 0; lVar8 = lVar8 + -1) {
      *puVar11 = *ppIVar18;
      ppIVar18 = ppIVar18 + 1;
      puVar11 = puVar11 + 1;
    }
    puVar10[9] = param_6;
    puVar10[10] = param_7;
    puVar10[0xb] = plVar5;
    puVar10[0xc] = lVar14;
    puVar10[0xd] = hWnd;
    puVar11 = (undefined8 *)FUN_140361f10(0,0x28);
    if (puVar11 != (undefined8 *)0x0) {
      *puVar11 = &PTR_LAB_140573878;
      plVar12 = puVar11 + 1;
      puVar11[1] = &PTR_LAB_1405738a8;
      puVar11[2] = puVar10;
      puVar11[3] = &PTR_FUN_14053f8a8;
      puVar11[4] = 1;
      iVar6 = (**(code **)(*param_2 + 0x1b8))(param_2,plVar12,param_9);
      if (iVar6 < 0) {
        local_e8[0] = (IErrorInfo *)0x0;
        GetErrorInfo(0,local_e8);
        *param_1 = 0x8000000000000007;
        param_1[1] = 0x8000000000000000;
        param_1[2] = local_e8[0];
        *(int *)(param_1 + 3) = iVar6;
        (**(code **)(*plVar12 + 0x10))(plVar12);
      }
      else {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        SetWindowSubclass(hWnd,FUN_14042b486,0x466,0);
        *param_1 = 0xffffffffffffffff;
      }
      return;
    }
    uVar9 = 0x28;
  }
  FUN_14046a644(8,uVar9);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


