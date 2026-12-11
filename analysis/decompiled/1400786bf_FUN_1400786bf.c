// FUN_1400786bf @ 1400786bf size=177

IErrorInfo * FUN_1400786bf(IErrorInfo *param_1,longlong *param_2,longlong *param_3)

{
  int iVar1;
  HRESULT HVar2;
  IErrorInfo *unaff_R14;
  IErrorInfo *local_38 [3];
  
  if (param_3 != (longlong *)0x0) {
    iVar1 = (**(code **)(*param_3 + 0x18))(param_3);
    if (-1 < iVar1) {
      FUN_14041bbfa(local_38,0);
      HVar2 = (*(param_1[1].lpVtbl)->GetDescription)((IErrorInfo *)param_1->lpVtbl,(BSTR *)local_38)
      ;
      iVar1 = (**(code **)(*param_3 + 0x40))(param_3,(byte)HVar2 ^ 1);
      if (-1 < iVar1) {
        (**(code **)(*param_3 + 0x10))(param_3);
        unaff_R14 = param_1;
        goto LAB_140078753;
      }
    }
    local_38[0] = (IErrorInfo *)0x0;
    GetErrorInfo(0,local_38);
    unaff_R14 = local_38[0];
    (**(code **)(*param_3 + 0x10))(param_3);
  }
LAB_140078753:
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return unaff_R14;
}


