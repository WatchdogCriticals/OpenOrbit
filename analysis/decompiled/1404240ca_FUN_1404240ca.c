// FUN_1404240ca @ 1404240ca size=643

void FUN_1404240ca(undefined4 *param_1,SAFEARRAY *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  void *pvVar3;
  HRESULT HVar4;
  longlong *plVar5;
  HRESULT unaff_EBX;
  undefined1 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong local_f8;
  longlong *local_f0;
  longlong local_e8;
  void *local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  SAFEARRAY *local_80;
  void *local_78;
  undefined8 local_70;
  undefined4 uStack_68;
  ULONG UStack_64;
  undefined8 *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  ULONG UStack_4c;
  undefined8 *local_48;
  
  local_e0 = (void *)0x0;
  if (param_2->cDims == 1) {
    unaff_EBX = SafeArrayAccessData(param_2,&local_e0);
    if (-1 < unaff_EBX) {
      local_70 = &local_80;
      local_78 = local_e0;
      UStack_64 = param_2->rgsabound[0].cElements;
      local_60 = &local_c8;
      local_c8 = (IErrorInfo *)CONCAT71(local_c8._1_7_,0xff);
      uStack_68 = 0;
      local_80 = param_2;
      FUN_1404210fe(&local_e0);
      pvVar3 = local_e0;
      if (local_e0 == (void *)0xffffffffffffffff) {
        plVar5 = (longlong *)&DAT_00000008;
        lVar8 = 0;
        lVar7 = 0;
      }
      else {
        local_a8 = local_d8;
        uStack_a4 = uStack_d4;
        uStack_a0 = uStack_d0;
        uStack_9c = uStack_cc;
        plVar5 = (longlong *)FUN_140361f10(0,0x60);
        if (plVar5 == (longlong *)0x0) {
          FUN_14046a627(8,0x60);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        *plVar5 = (longlong)pvVar3;
        plVar5[1] = CONCAT44(uStack_a4,local_a8);
        plVar5[2] = CONCAT44(uStack_9c,uStack_a0);
        local_f8 = 4;
        local_e8 = 1;
        local_48 = local_60;
        local_58 = (undefined4)local_70;
        uStack_54 = local_70._4_4_;
        uStack_50 = uStack_68;
        UStack_4c = UStack_64;
        lVar8 = 0x20;
        local_f0 = plVar5;
        while (lVar7 = local_e8, FUN_1404210fe(&local_e0,&local_58), pvVar3 = local_e0,
              local_e0 != (void *)0xffffffffffffffff) {
          local_98 = local_d8;
          uStack_94 = uStack_d4;
          uStack_90 = uStack_d0;
          uStack_8c = uStack_cc;
          if (lVar7 == local_f8) {
            FUN_14046c962(&local_f8,lVar7,1,8,0x18);
            plVar5 = local_f0;
          }
          *(void **)((longlong)plVar5 + lVar8 + -8) = pvVar3;
          puVar1 = (undefined4 *)((longlong)plVar5 + lVar8);
          *puVar1 = local_98;
          puVar1[1] = uStack_94;
          puVar1[2] = uStack_90;
          puVar1[3] = uStack_8c;
          local_e8 = lVar7 + 1;
          lVar8 = lVar8 + 0x18;
        }
        plVar5 = local_f0;
        lVar8 = local_f8;
      }
      if ((char)local_c8 == -1) {
        *(longlong *)(param_1 + 2) = lVar8;
        *(longlong **)(param_1 + 4) = plVar5;
        *(longlong *)(param_1 + 6) = lVar7;
        *(undefined1 *)param_1 = 0xff;
      }
      else {
        param_1[4] = local_b8;
        param_1[5] = uStack_b4;
        param_1[6] = uStack_b0;
        param_1[7] = uStack_ac;
        *param_1 = (undefined4)local_c8;
        param_1[1] = local_c8._4_4_;
        param_1[2] = uStack_c0;
        param_1[3] = uStack_bc;
        FUN_14030c7ac(plVar5,lVar7);
        FUN_1400011d8(lVar8,plVar5,8,0x18);
      }
      HVar4 = SafeArrayUnaccessData(local_80);
      if (-1 < HVar4) {
        return;
      }
      local_c8 = (IErrorInfo *)0x0;
      GetErrorInfo(0,(IErrorInfo **)&local_c8);
      if (local_c8 == (IErrorInfo *)0x0) {
        return;
      }
      (*local_c8->lpVtbl->Release)(local_c8);
      return;
    }
    local_c8 = (IErrorInfo *)0x0;
    uVar6 = 0;
    GetErrorInfo(0,(IErrorInfo **)&local_c8);
    if (local_c8 != (IErrorInfo *)0x0) {
      (*local_c8->lpVtbl->Release)(local_c8);
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0xe;
  }
  param_1[1] = unaff_EBX;
  *(undefined1 *)param_1 = uVar6;
  *(SAFEARRAY **)(param_1 + 2) = param_2;
  return;
}


