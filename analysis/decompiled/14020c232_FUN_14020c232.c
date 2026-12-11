// FUN_14020c232 @ 14020c232 size=960

void FUN_14020c232(longlong param_1,undefined8 param_2,longlong *param_3)

{
  undefined1 uVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  HRESULT HVar6;
  IErrorInfo *pIVar7;
  IErrorInfo unaff_RBX;
  longlong *plVar8;
  IErrorInfo This;
  IErrorInfo IVar9;
  IErrorInfo *pIVar10;
  IErrorInfo IVar11;
  undefined1 local_149;
  IErrorInfo local_148;
  undefined8 uStack_140;
  IErrorInfo local_138;
  IErrorInfo local_130;
  code *local_128;
  IErrorInfoVtbl *local_120;
  IErrorInfoVtbl *local_118;
  IErrorInfoVtbl **local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  IErrorInfoVtbl *local_f8;
  IErrorInfoVtbl *local_e8;
  longlong *local_e0 [10];
  IErrorInfo *local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  IErrorInfoVtbl *local_78;
  IErrorInfo local_70;
  IErrorInfo *local_68;
  IErrorInfo local_60;
  undefined1 local_58;
  undefined1 local_57;
  
  if (param_3 == (longlong *)0x0) {
LAB_14020c278:
    iVar5 = 0;
  }
  else {
    local_e0[0] = (longlong *)0x0;
    iVar5 = (**(code **)(*param_3 + 0x38))();
    if (iVar5 < 0) {
      local_90 = (IErrorInfo *)0x0;
      plVar8 = (longlong *)0x0;
      GetErrorInfo(0,&local_90);
      if (local_90 != (IErrorInfo *)0x0) {
        (*local_90->lpVtbl->Release)(local_90);
        plVar8 = (longlong *)0x0;
      }
    }
    else {
      plVar8 = local_e0[0];
    }
    pIVar10 = &local_148;
    FUN_14041e170(pIVar10);
    unaff_RBX.lpVtbl = local_148.lpVtbl;
    if ((int)uStack_140 == 0) {
      local_110 = &local_e8;
      local_e8 = local_148.lpVtbl;
      local_148.lpVtbl = (IErrorInfoVtbl *)0x0;
      uStack_140 = (IErrorInfo *)0x1;
      local_138.lpVtbl = (IErrorInfoVtbl *)0x0;
      IVar11.lpVtbl = (IErrorInfoVtbl *)&local_110;
      local_128 = FUN_140420385;
      local_130.lpVtbl = IVar11.lpVtbl;
      cVar3 = FUN_1400131a0(&local_148,&PTR_DAT_140542088,&DAT_140574e6c);
      if (cVar3 != '\0') {
LAB_14020c5c7:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_149,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      local_f8 = local_138.lpVtbl;
      local_108 = local_148.lpVtbl._0_4_;
      uStack_104 = local_148.lpVtbl._4_4_;
      uStack_100 = (int)uStack_140;
      uStack_fc = uStack_140._4_4_;
      uVar1 = *(undefined1 *)(param_1 + 0x18);
      if (plVar8 == (longlong *)0x0) {
        IVar9.lpVtbl = (IErrorInfoVtbl *)0xffffffffffffffff;
        local_57 = 2;
      }
      else {
        uVar4 = FUN_14020c5f2(plVar8);
        pIVar7 = (IErrorInfo *)FUN_14020a410(plVar8,"System.ItemNameDisplay",0x16);
        IVar9.lpVtbl = (IErrorInfoVtbl *)0xffffffffffffffff;
        local_57 = uVar4;
        if (pIVar7 != (IErrorInfo *)0x0) {
          local_130.lpVtbl = (IErrorInfoVtbl *)0x0;
          HVar6 = (*pIVar7->lpVtbl->QueryInterface)(pIVar7,(IID *)&DAT_1404f2048,&local_130.lpVtbl);
          This.lpVtbl = local_130.lpVtbl;
          if ((HVar6 < 0) || (local_130.lpVtbl == (IErrorInfoVtbl *)0x0)) {
            local_148.lpVtbl = (IErrorInfoVtbl *)0x0;
            GetErrorInfo(0,(IErrorInfo **)&local_148);
            This.lpVtbl = local_148.lpVtbl;
            if (local_148.lpVtbl != (IErrorInfoVtbl *)0x0) goto LAB_14020c4e5;
          }
          else {
            local_130.lpVtbl = (IErrorInfoVtbl *)0x0;
            HVar6 = (*((IErrorInfoVtbl *)(This.lpVtbl)->QueryInterface)->GetHelpFile)
                              ((IErrorInfo *)This.lpVtbl,(BSTR *)&local_130);
            if (-1 < HVar6) {
              local_120 = local_130.lpVtbl;
              local_118 = local_130.lpVtbl;
              (*((IErrorInfoVtbl *)(This.lpVtbl)->QueryInterface)->Release)
                        ((IErrorInfo *)This.lpVtbl);
              (*pIVar7->lpVtbl->Release)(pIVar7);
              local_148.lpVtbl = (IErrorInfoVtbl *)0x0;
              uStack_140 = (IErrorInfo *)0x1;
              local_138.lpVtbl = (IErrorInfoVtbl *)0x0;
              local_110 = &local_118;
              local_128 = FUN_140420385;
              local_130.lpVtbl = IVar11.lpVtbl;
              cVar3 = FUN_1400131a0(&local_148,&PTR_DAT_140542088,&DAT_140574e6c,&local_130);
              if (cVar3 != '\0') goto LAB_14020c5c7;
              IVar9.lpVtbl = (IErrorInfoVtbl *)0xffffffffffffffff;
              if (local_148.lpVtbl != (IErrorInfoVtbl *)0xffffffffffffffff) {
                pIVar7 = uStack_140;
                if (local_138.lpVtbl == (IErrorInfoVtbl *)0x0) {
                  FUN_1400011d8(local_148.lpVtbl,uStack_140,1,1);
                  IVar11.lpVtbl = (IErrorInfoVtbl *)0x0;
                }
                else {
                  IVar9.lpVtbl = local_148.lpVtbl;
                  IVar11.lpVtbl = local_138.lpVtbl;
                }
              }
              FUN_1404208c3(local_120);
              pIVar10 = pIVar7;
              goto LAB_14020c522;
            }
            local_148.lpVtbl = (IErrorInfoVtbl *)0x0;
            GetErrorInfo(0,(IErrorInfo **)&local_148);
            if (local_148.lpVtbl != (IErrorInfoVtbl *)0x0) {
              (*((IErrorInfoVtbl *)(local_148.lpVtbl)->QueryInterface)->Release)
                        ((IErrorInfo *)local_148.lpVtbl);
            }
LAB_14020c4e5:
            (*((IErrorInfoVtbl *)(This.lpVtbl)->QueryInterface)->Release)((IErrorInfo *)This.lpVtbl)
            ;
          }
          IVar11.lpVtbl = (IErrorInfoVtbl *)&local_148;
          (*pIVar7->lpVtbl->Release)(pIVar7);
          pIVar10 = pIVar7;
        }
      }
LAB_14020c522:
      local_78 = local_f8;
      local_88 = local_108;
      uStack_84 = uStack_104;
      uStack_80 = uStack_100;
      uStack_7c = uStack_fc;
      local_90 = (IErrorInfo *)0x8000000000000002;
      local_70.lpVtbl = IVar9.lpVtbl;
      local_68 = pIVar10;
      local_60.lpVtbl = IVar11.lpVtbl;
      local_58 = uVar1;
      FUN_14020b268(local_e0,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
      if (local_e0[0] != (longlong *)0xffffffffffffffff) {
        FUN_140209f79(local_e0);
      }
      FUN_1404208c3(unaff_RBX.lpVtbl);
      iVar5 = 0;
      if (plVar8 == (longlong *)0x0) goto LAB_14020c278;
    }
    else {
      iVar5 = (int)uStack_140;
      if (plVar8 == (longlong *)0x0) goto LAB_14020c5a8;
    }
    (**(code **)(*plVar8 + 0x10))(plVar8);
  }
LAB_14020c5a8:
  FUN_14041f0b5(unaff_RBX.lpVtbl,iVar5);
  return;
}


