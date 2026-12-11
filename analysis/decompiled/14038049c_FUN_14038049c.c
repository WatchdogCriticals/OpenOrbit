// FUN_14038049c @ 14038049c size=774

void FUN_14038049c(float *param_1,longlong param_2,char param_3)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  HRESULT HVar4;
  HRESULT HVar5;
  undefined8 This;
  float fVar6;
  IErrorInfo *unaff_R14;
  float unaff_XMM6_Da;
  longlong *local_a8;
  IErrorInfo *local_a0;
  _union_2707 local_98;
  int local_74;
  IErrorInfo *local_70;
  _union_1719 _Stack_68;
  undefined8 local_60;
  
  plVar1 = *(longlong **)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x10) = 0;
  if (plVar1 == (longlong *)0x0) {
    param_1[1] = 2.8026e-45;
    return;
  }
  local_74 = 0;
  local_a8 = (longlong *)0x0;
  (**(code **)(*plVar1 + 0x20))(plVar1,0xffffffff,1,&local_a8,&local_74);
  if (local_74 == 0) {
    param_1[1] = 2.8026e-45;
    goto LAB_140380704;
  }
  if (local_a8 == (longlong *)0x0) {
    param_1[1] = 2.8026e-45;
    goto LAB_140380714;
  }
  iVar2 = (**(code **)(*local_a8 + 0x40))(local_a8,0x40);
  This = &local_74;
  if (iVar2 < 0) {
    local_98._0_8_ = (IErrorInfo *)0x0;
    GetErrorInfo(0,(IErrorInfo **)&local_98);
    This = local_98._0_8_;
  }
  iVar3 = (**(code **)(*local_a8 + 0x20))(local_a8,L"CurrentTemperature",0,&local_70,0,0);
  if (iVar3 < 0) {
    local_98._0_8_ = (IErrorInfo *)0x0;
    GetErrorInfo(0,(IErrorInfo **)&local_98);
    if ((IErrorInfo *)local_98._0_8_ != (IErrorInfo *)0x0) {
      (*(*(IErrorInfoVtbl **)local_98._0_8_)->Release)((IErrorInfo *)local_98._0_8_);
    }
    param_1[1] = 2.8026e-45;
LAB_14038078a:
    if ((IErrorInfo *)This != (IErrorInfo *)0x0 && iVar2 < 0) goto LAB_1403806fb;
  }
  else {
    local_98._0_8_ = local_70;
    local_98.decVal.u2 = (_union_1719)(_union_1719)_Stack_68.Lo64;
    local_98._16_8_ = local_60;
    HVar4 = VariantClear((VARIANTARG *)&local_98.n2);
    if (HVar4 < 0) {
      local_a0 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_a0);
      unaff_R14 = local_a0;
    }
    if (param_3 == '\0') {
      fVar6 = 0.0;
    }
    else {
      iVar3 = (**(code **)(*local_a8 + 0x20))(local_a8,L"CriticalTripPoint",0,&local_98,0,0);
      if (iVar3 < 0) {
        local_a0 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_a0);
        if (local_a0 != (IErrorInfo *)0x0) {
          (*local_a0->lpVtbl->Release)(local_a0);
        }
        param_1[1] = 2.8026e-45;
        if (unaff_R14 != (IErrorInfo *)0x0 && HVar4 < 0) {
          (*unaff_R14->lpVtbl->Release)(unaff_R14);
        }
        FUN_14041d8d0(&local_98);
        goto LAB_14038078a;
      }
      unaff_XMM6_Da = (float)((ulonglong)local_98.decVal.u2 / 10) + -273.15;
      HVar5 = VariantClear((VARIANTARG *)&local_98.n2);
      fVar6 = 1.4013e-45;
      if (HVar5 < 0) {
        local_a0 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_a0);
        if (local_a0 != (IErrorInfo *)0x0) {
          (*local_a0->lpVtbl->Release)(local_a0);
        }
      }
    }
    *param_1 = (float)(_Stack_68.Lo64 / 10) + -273.15;
    param_1[1] = fVar6;
    param_1[2] = unaff_XMM6_Da;
    if (unaff_R14 != (IErrorInfo *)0x0 && HVar4 < 0) {
      (*unaff_R14->lpVtbl->Release)(unaff_R14);
    }
    FUN_14041d8d0(&local_98);
    if ((IErrorInfo *)This != (IErrorInfo *)0x0 && iVar2 < 0) {
LAB_1403806fb:
      (*(*(IErrorInfoVtbl **)This)->Release)((IErrorInfo *)This);
    }
  }
LAB_140380704:
  if (local_a8 != (longlong *)0x0) {
    (**(code **)(*local_a8 + 0x10))();
  }
LAB_140380714:
  (**(code **)(*plVar1 + 0x10))(plVar1);
  return;
}


