// FUN_14007425b @ 14007425b size=1271

void FUN_14007425b(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                  longlong param_5,longlong param_6)

{
  code *pcVar1;
  IErrorInfo *This;
  IErrorInfo *This_00;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  HRESULT HVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  IID *riid;
  IErrorInfo *This_01;
  bool bVar10;
  void **ppvObject;
  undefined1 local_f1;
  undefined8 *local_f0;
  IErrorInfo *local_e8;
  undefined **local_e0;
  IErrorInfo *local_d8;
  undefined1 *local_d0;
  longlong local_c8;
  IErrorInfo local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  IErrorInfo *local_98 [2];
  longlong local_88;
  undefined8 local_80;
  IErrorInfo local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_f0 = param_1;
  local_a8 = param_2;
  local_a0 = param_3;
  local_c8 = FUN_14042096b(param_4);
  local_58 = 0;
  local_50 = 1;
  local_48 = 0;
  local_98[0] = (IErrorInfo *)(ulonglong)((uint)(*(longlong *)(param_6 + 0x28) == 0) * 2);
  local_88 = param_6;
  local_80 = 0;
  while (lVar7 = FUN_14002980d(local_98), uVar3 = local_50, uVar2 = local_58, lVar7 != 0) {
    local_c0.lpVtbl = (IErrorInfoVtbl *)0x0;
    uStack_b8 = 1;
    local_b0 = 0;
    local_d8 = (IErrorInfo *)0x60000020;
    local_e0 = &PTR_DAT_140542088;
    local_e8 = &local_c0;
    cVar4 = FUN_14002ed51(lVar7);
    if (cVar4 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_f1,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_68 = local_b0;
    local_78.lpVtbl._0_4_ = local_c0.lpVtbl._0_4_;
    local_78.lpVtbl._4_4_ = local_c0.lpVtbl._4_4_;
    uStack_70 = (undefined4)uStack_b8;
    uStack_6c = uStack_b8._4_4_;
    lVar7 = *(longlong *)(param_5 + 0x10);
    if (lVar7 == 0) {
LAB_14007439c:
      local_e8 = &local_78;
      local_e0 = (undefined **)&DAT_1400058a5;
      local_d0 = &LAB_1402fc805;
      local_d8 = &local_c0;
      local_c0.lpVtbl = *(IErrorInfoVtbl **)(param_5 + 8);
      uStack_b8 = lVar7;
      FUN_1400131a0(&local_58,&PTR_DAT_140546b68,&DAT_14053f89a,&local_e8);
    }
    else {
      lVar9 = 0;
      bVar10 = false;
      do {
        cVar4 = *(char *)((longlong)&(*(IErrorInfoVtbl **)(param_5 + 8))->QueryInterface + lVar9);
        bVar10 = (bool)(bVar10 | (cVar4 != '\t' && (byte)(cVar4 + 0x81U) < 0xa1));
        lVar9 = lVar9 + 1;
      } while (lVar7 != lVar9);
      if (!bVar10) goto LAB_14007439c;
    }
    param_5 = CONCAT44(uStack_6c,uStack_70);
    FUN_1400011d8(CONCAT44(local_78.lpVtbl._4_4_,local_78.lpVtbl._0_4_),param_5,1,1);
  }
  uVar8 = FUN_14042096b(local_50,local_48);
  FUN_1400011d8(uVar2,uVar3,1,1);
  local_98[0] = (IErrorInfo *)0x0;
  iVar5 = (**(code **)*local_a0)(local_a0,&DAT_1404f2228,local_98);
  This = local_98[0];
  lVar7 = local_c8;
  if (iVar5 < 0) {
    local_e8 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_e8);
    lVar7 = local_c8;
  }
  else {
    if (local_98[0] != (IErrorInfo *)0x0) {
      lVar9 = FUN_14042096b("GET",3);
      local_98[0] = (IErrorInfo *)0x0;
      riid = (IID *)&DAT_140574d48;
      if (lVar7 != 0) {
        riid = *(IID **)(lVar7 + 0x10);
      }
      ppvObject = (void **)&DAT_140574d48;
      if (lVar9 != 0) {
        ppvObject = *(void ***)(lVar9 + 0x10);
      }
      HVar6 = (*This->lpVtbl[1].QueryInterface)(This,riid,ppvObject);
      This_01 = local_98[0];
      if (HVar6 < 0) {
        local_e8 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_e8);
        This_01 = local_e8;
        if (local_e8 != (IErrorInfo *)0x0) {
LAB_1400745f4:
          (*This_01->lpVtbl->Release)(This_01);
        }
      }
      else if (local_98[0] != (IErrorInfo *)0x0) {
        local_98[0] = (IErrorInfo *)0x0;
        iVar5 = (**(code **)*local_a8)(local_a8,&DAT_1404f2178);
        This_00 = local_98[0];
        if (iVar5 < 0) {
          local_e8 = (IErrorInfo *)0x0;
          GetErrorInfo(0,&local_e8);
LAB_14007465e:
          *local_f0 = 0x8000000000000007;
          local_f0[1] = 0x8000000000000000;
          local_f0[2] = local_e8;
          *(int *)(local_f0 + 3) = iVar5;
        }
        else {
          if (local_98[0] == (IErrorInfo *)0x0) {
            local_e8 = (IErrorInfo *)0x0;
            GetErrorInfo(0,&local_e8);
            iVar5 = -0x7fffbffd;
            goto LAB_14007465e;
          }
          HVar6 = (*local_98[0]->lpVtbl[7].GetHelpContext)(local_98[0],(DWORD *)This_01);
          if (-1 < HVar6) {
            (*This_00->lpVtbl->Release)(This_00);
            goto LAB_1400745f4;
          }
          local_e8 = (IErrorInfo *)0x0;
          GetErrorInfo(0,&local_e8);
          *local_f0 = 0x8000000000000007;
          local_f0[1] = 0x8000000000000000;
          local_f0[2] = local_e8;
          *(HRESULT *)(local_f0 + 3) = HVar6;
          (*This_00->lpVtbl->Release)(This_00);
        }
        (*This_01->lpVtbl->Release)(This_01);
        FUN_1404208c3(lVar9);
        (*This->lpVtbl->Release)(This);
        goto LAB_1400746a1;
      }
      FUN_1404208c3(lVar9);
      (*This->lpVtbl->Release)(This);
      *local_f0 = 0xffffffffffffffff;
      goto LAB_1400746a1;
    }
    local_e8 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_e8);
    iVar5 = -0x7fffbffd;
  }
  *local_f0 = 0x8000000000000007;
  local_f0[1] = 0x8000000000000000;
  local_f0[2] = local_e8;
  *(int *)(local_f0 + 3) = iVar5;
LAB_1400746a1:
  FUN_1404208c3(uVar8);
  FUN_1404208c3(lVar7);
  FUN_14003022b(param_6);
  return;
}


