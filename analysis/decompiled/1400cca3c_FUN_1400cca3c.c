// FUN_1400cca3c @ 1400cca3c size=398

void FUN_1400cca3c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  char cVar5;
  int iVar6;
  longlong *plVar7;
  IErrorInfo *unaff_R15;
  bool bVar8;
  IErrorInfo *local_48;
  longlong *local_40;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  cVar5 = FUN_1400ccbca(uVar1,uVar2,8,0);
  plVar3 = (longlong *)param_1[2];
  if (cVar5 == '\x02') {
    plVar7 = (longlong *)param_1[3];
  }
  else {
    local_40 = (longlong *)0x0;
    iVar6 = (**(code **)*plVar3)(plVar3,&DAT_1404f1fc8);
    plVar7 = local_40;
    if ((iVar6 < 0) || (local_40 == (longlong *)0x0)) {
      local_48 = (IErrorInfo *)0x0;
      bVar8 = false;
      GetErrorInfo(0,&local_48);
      unaff_R15 = local_48;
    }
    else {
      iVar6 = (**(code **)(*local_40 + 0x48))(local_40);
      bVar8 = -1 < iVar6;
      if (!bVar8) {
        local_48 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_48);
        unaff_R15 = local_48;
      }
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
    if ((!bVar8) && (unaff_R15 != (IErrorInfo *)0x0)) {
      (*unaff_R15->lpVtbl->Release)(unaff_R15);
    }
    plVar7 = (longlong *)param_1[3];
    local_40 = (longlong *)0x0;
    iVar6 = (**(code **)*plVar7)(plVar7,&DAT_140574534);
    plVar4 = local_40;
    if ((iVar6 < 0) || (local_40 == (longlong *)0x0)) {
      local_48 = (IErrorInfo *)0x0;
      bVar8 = false;
      GetErrorInfo(0,&local_48);
      unaff_R15 = local_48;
    }
    else {
      iVar6 = (**(code **)(*local_40 + 0x30))(local_40);
      bVar8 = -1 < iVar6;
      if (!bVar8) {
        local_48 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_48);
        unaff_R15 = local_48;
      }
      (**(code **)(*plVar4 + 0x10))(plVar4);
    }
    if ((!bVar8) && (unaff_R15 != (IErrorInfo *)0x0)) {
      (*unaff_R15->lpVtbl->Release)(unaff_R15);
    }
  }
  FUN_14007c641(uVar1,uVar2);
  (**(code **)(*plVar3 + 0x10))(plVar3);
  (**(code **)(*plVar7 + 0x10))(plVar7);
  return;
}


