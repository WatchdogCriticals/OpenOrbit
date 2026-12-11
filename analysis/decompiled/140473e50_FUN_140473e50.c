// FUN_140473e50 @ 140473e50 size=1342

void FUN_140473e50(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 param_5)

{
  longlong *plVar1;
  undefined8 uVar2;
  IErrorInfoVtbl *pIVar3;
  longlong *plVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  UINT UVar8;
  BSTR pOVar9;
  BSTR pOVar10;
  IErrorInfo *pIVar11;
  IErrorInfo **ppIVar12;
  undefined1 uVar13;
  IErrorInfo **pperrinfo;
  IErrorInfo **ppIVar14;
  char cVar15;
  undefined1 local_158;
  undefined1 uStack_157;
  undefined2 uStack_156;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined7 uStack_148;
  longlong local_141;
  undefined8 local_138;
  longlong local_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  longlong local_f0;
  longlong local_e8;
  longlong lStack_e0;
  longlong local_d8;
  longlong lStack_d0;
  longlong local_c8;
  undefined1 local_c0 [8];
  longlong lStack_b8;
  longlong local_b0;
  
  FUN_14047438e(&local_138);
  if (local_138 == (IErrorInfo *)0x0) {
    *(undefined1 *)(param_1 + 1) = 0xb;
    param_1[2] = local_130;
    param_1[3] = CONCAT44(uStack_124,uStack_128);
LAB_140473fad:
    *param_1 = 0;
    return;
  }
  plVar1 = (longlong *)*param_2;
  uVar2 = param_2[1];
  local_110 = param_4;
  pOVar9 = (BSTR)FUN_140420792(local_138,local_130);
  local_158 = 0;
  uStack_157 = 0;
  uStack_156 = 0;
  uStack_154 = 0;
  iVar7 = (**(code **)(*plVar1 + 0x30))(plVar1,pOVar9,0,uVar2,&local_158,0);
  local_118 = param_3;
  if (iVar7 < 0) {
    ppIVar14 = (IErrorInfo **)&local_138;
    local_138 = (IErrorInfo *)0x0;
    GetErrorInfo(0,ppIVar14);
    if (local_138 != (IErrorInfo *)0x0) {
      (*local_138->lpVtbl->Release)(local_138);
    }
    plVar4 = (longlong *)CONCAT44(uStack_154,CONCAT22(uStack_156,CONCAT11(uStack_157,local_158)));
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x10))();
    }
    bVar5 = false;
    uVar13 = 0;
  }
  else {
    ppIVar14 = (IErrorInfo **)
               CONCAT44(uStack_154,CONCAT22(uStack_156,CONCAT11(uStack_157,local_158)));
    local_138 = (IErrorInfo *)CONCAT71(local_138._1_7_,0xd);
    if (ppIVar14 == (IErrorInfo **)0x0) {
      uVar13 = 0xd;
      bVar5 = false;
    }
    else {
      FUN_140420b76(&local_138);
      uVar13 = 0xff;
      bVar5 = true;
    }
  }
  if (pOVar9 != (BSTR)0x0) {
    SysFreeString(pOVar9);
  }
  if (!bVar5) {
    *(int *)((longlong)param_1 + 0xc) = iVar7;
    *(undefined1 *)(param_1 + 1) = uVar13;
    param_1[2] = (longlong)ppIVar14;
    goto LAB_140473fad;
  }
  pOVar9 = (BSTR)FUN_140420792(&DAT_14054187f,0x10);
  local_158 = 0;
  uStack_157 = 0;
  uStack_156 = 0;
  uStack_154 = 0;
  pIVar3 = (*ppIVar14)[0x13].lpVtbl;
  if (pOVar9 == (BSTR)0x0) {
    pOVar10 = L"";
  }
  else {
    UVar8 = SysStringLen(pOVar9);
    pOVar10 = L"";
    if (UVar8 != 0) {
      pOVar10 = pOVar9;
    }
  }
  iVar7 = (*(code *)pIVar3)(ppIVar14,pOVar10,0,&local_158,0);
  if (iVar7 < 0) {
    pperrinfo = (IErrorInfo **)&local_138;
    local_138 = (IErrorInfo *)0x0;
    GetErrorInfo(0,pperrinfo);
    if (local_138 != (IErrorInfo *)0x0) {
      (*local_138->lpVtbl->Release)(local_138);
    }
    plVar4 = (longlong *)CONCAT44(uStack_154,CONCAT22(uStack_156,CONCAT11(uStack_157,local_158)));
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x10))();
    }
    uVar13 = 0;
  }
  else {
    uVar13 = 0xff;
    pperrinfo = (IErrorInfo **)
                CONCAT44(uStack_154,CONCAT22(uStack_156,CONCAT11(uStack_157,local_158)));
  }
  if (pOVar9 != (BSTR)0x0) {
    SysFreeString(pOVar9);
  }
  if (iVar7 < 0) {
    *(int *)((longlong)param_1 + 0xc) = iVar7;
    *(undefined1 *)(param_1 + 1) = uVar13;
    param_1[2] = (longlong)pperrinfo;
    *param_1 = 0;
  }
  else {
    if (pperrinfo == (IErrorInfo **)0x0) {
      ppIVar12 = (IErrorInfo **)0x0;
LAB_1404741b6:
      (*(code *)(*ppIVar14)[2].lpVtbl)(ppIVar14);
      pOVar9 = (BSTR)FUN_140420792(local_118,local_110);
      pOVar10 = (BSTR)FUN_140420792(&DAT_14054187f,0x10);
      local_158 = 0;
      uStack_157 = 0;
      uStack_156 = 0;
      uStack_154 = 0;
      iVar7 = (**(code **)(*plVar1 + 0xc0))(plVar1,pOVar9,pOVar10,0,uVar2,ppIVar12,&local_158,0);
      if (iVar7 < 0) {
        ppIVar14 = (IErrorInfo **)&local_138;
        local_138 = (IErrorInfo *)0x0;
        GetErrorInfo(0,ppIVar14);
        if (local_138 != (IErrorInfo *)0x0) {
          (*local_138->lpVtbl->Release)(local_138);
        }
        plVar1 = (longlong *)
                 CONCAT44(uStack_154,CONCAT22(uStack_156,CONCAT11(uStack_157,local_158)));
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x10))();
        }
        uVar13 = 0;
      }
      else {
        uVar13 = 0xff;
        ppIVar14 = (IErrorInfo **)
                   CONCAT44(uStack_154,CONCAT22(uStack_156,CONCAT11(uStack_157,local_158)));
      }
      if (pOVar10 != (BSTR)0x0) {
        SysFreeString(pOVar10);
      }
      if (pOVar9 != (BSTR)0x0) {
        SysFreeString(pOVar9);
      }
      if (iVar7 < 0) {
        *(int *)((longlong)param_1 + 0xc) = iVar7;
        *(undefined1 *)(param_1 + 1) = uVar13;
        param_1[2] = (longlong)ppIVar14;
LAB_140474363:
        *param_1 = 0;
      }
      else if (ppIVar14 == (IErrorInfo **)0x0) {
        local_138 = (IErrorInfo *)((ulonglong)local_138 & 0xffffffffffffff00);
        FUN_1400c12bb(param_1);
      }
      else {
        FUN_1400bf4f9(&local_f0,ppIVar14);
        if (local_f0 == 0) {
          param_1[3] = local_d8;
          param_1[4] = lStack_d0;
          param_1[1] = local_e8;
          param_1[2] = lStack_e0;
          goto LAB_140474363;
        }
        param_1[3] = local_d8;
        param_1[4] = lStack_d0;
        param_1[1] = local_e8;
        param_1[2] = lStack_e0;
        *param_1 = local_f0;
        param_1[5] = local_c8;
      }
      if (ppIVar12 == (IErrorInfo **)0x0) {
        return;
      }
      pIVar11 = *ppIVar12;
      goto LAB_14047427e;
    }
    local_158 = 0;
    uStack_157 = 0;
    uStack_156 = 0;
    uStack_154 = 0;
    iVar7 = (*(code *)(*pperrinfo)[0xf].lpVtbl)(pperrinfo,0,&local_158);
    if (iVar7 < 0) {
      local_138 = (IErrorInfo *)0x0;
      GetErrorInfo(0,(IErrorInfo **)&local_138);
      if (local_138 != (IErrorInfo *)0x0) {
        (*local_138->lpVtbl->Release)(local_138);
      }
LAB_14047425f:
      *(int *)((longlong)param_1 + 0xc) = iVar7;
      *(undefined1 *)(param_1 + 1) = 0;
      *param_1 = 0;
    }
    else {
      ppIVar12 = (IErrorInfo **)
                 CONCAT44(uStack_154,CONCAT22(uStack_156,CONCAT11(uStack_157,local_158)));
      iVar7 = 0;
      if (ppIVar12 == (IErrorInfo **)0x0) goto LAB_14047425f;
      local_158 = 0xc;
      uStack_154 = 0;
      FUN_1400bf3fd(&local_138,ppIVar12,"Timeout",7,&local_158);
      cVar15 = (char)local_138;
      if ((char)local_138 == -1) {
        local_158 = 10;
        uStack_157 = param_5;
        FUN_1400bf3fd(&local_138,ppIVar12,"Brightne",10,&local_158);
        cVar15 = (char)local_138;
        if ((char)local_138 == -1) {
          (*(code *)(*pperrinfo)[2].lpVtbl)(pperrinfo);
          goto LAB_1404741b6;
        }
      }
      pIVar11 = local_138;
      uVar6 = local_138._1_4_;
      local_108 = uStack_128;
      uStack_104 = uStack_124;
      uStack_100 = uStack_120;
      uStack_fc = uStack_11c;
      (*(code *)(*ppIVar12)[2].lpVtbl)(ppIVar12);
      local_138._0_5_ = CONCAT41(uVar6,cVar15);
      local_138 = (IErrorInfo *)CONCAT44((int)((ulonglong)pIVar11 >> 0x20),(undefined4)local_138);
      uStack_128 = local_108;
      uStack_124 = uStack_104;
      uStack_120 = uStack_100;
      uStack_11c = uStack_fc;
      FUN_1400c1170(local_c0,&local_138);
      local_141 = local_b0;
      uStack_154._3_1_ = local_c0[0];
      uStack_150 = local_c0._1_4_;
      uStack_14c._0_3_ = local_c0._5_3_;
      uStack_14c._3_1_ = (undefined1)lStack_b8;
      uStack_148 = (undefined7)((ulonglong)lStack_b8 >> 8);
      *(undefined1 *)(param_1 + 1) = 4;
      *(uint *)((longlong)param_1 + 9) = CONCAT22(uStack_156,CONCAT11(uStack_157,local_158));
      *(undefined4 *)((longlong)param_1 + 0xd) = uStack_154;
      *(undefined4 *)((longlong)param_1 + 0x11) = uStack_150;
      *(undefined4 *)((longlong)param_1 + 0x15) = uStack_14c;
      param_1[3] = lStack_b8;
      param_1[4] = local_b0;
      *param_1 = 0;
      FUN_1400c127f(&local_138);
    }
    (*(code *)(*pperrinfo)[2].lpVtbl)(pperrinfo);
  }
  pIVar11 = *ppIVar14;
  ppIVar12 = ppIVar14;
LAB_14047427e:
  (*(code *)pIVar11[2].lpVtbl)(ppIVar12);
  return;
}


