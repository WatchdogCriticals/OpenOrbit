// FUN_14007851e @ 14007851e size=332

void FUN_14007851e(undefined4 *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  IErrorInfo **ppIVar4;
  undefined8 uVar5;
  int iVar6;
  undefined7 uVar8;
  IErrorInfo **ppIVar7;
  IErrorInfo *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  local_68 = *(undefined8 *)(param_1 + 0x14);
  local_78 = *(IErrorInfo **)(param_1 + 0x10);
  uStack_70 = *(undefined8 *)(param_1 + 0x12);
  local_60 = *param_1;
  uStack_5c = param_1[1];
  uStack_58 = param_1[2];
  uStack_54 = param_1[3];
  local_50 = param_1[4];
  uStack_4c = param_1[5];
  uStack_48 = param_1[6];
  uStack_44 = param_1[7];
  local_40 = param_1[8];
  uStack_3c = param_1[9];
  uStack_38 = param_1[10];
  uStack_34 = param_1[0xb];
  local_30 = param_1[0xc];
  uStack_2c = param_1[0xd];
  uStack_28 = param_1[0xe];
  uStack_24 = param_1[0xf];
  ppIVar4 = &local_78;
  lVar2 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x16) + 0x18) + 0x28))
                    (*(undefined8 *)(*(longlong *)(param_1 + 0x16) + 0x10));
  if (lVar2 == 0) {
    uVar5 = *(undefined8 *)(param_1 + 0x18);
    iVar1 = 0;
LAB_140078603:
    plVar3 = (longlong *)FUN_14041c3f2(uVar5);
    if ((iVar1 != 0) && (plVar3 != (longlong *)0x0)) {
      lVar2 = *plVar3;
      (**(code **)(lVar2 + 0x10))(plVar3);
      iVar1 = (int)lVar2;
    }
    ppIVar4 = (IErrorInfo **)FUN_14041c30e(*(undefined8 *)(param_1 + 0x1a));
    if ((iVar1 == 0) || (ppIVar4 == (IErrorInfo **)0x0)) goto LAB_140078638;
  }
  else {
    uVar8 = (undefined7)((ulonglong)ppIVar4 >> 8);
    if (lVar2 != 1) {
      uVar5 = *(undefined8 *)(param_1 + 0x18);
      iVar1 = (int)CONCAT71(uVar8,1);
      goto LAB_140078603;
    }
    iVar1 = (int)CONCAT71(uVar8,1);
    plVar3 = (longlong *)FUN_14041c3f2(*(undefined8 *)(param_1 + 0x18));
    if ((iVar1 != 0) && (plVar3 != (longlong *)0x0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
    }
    ppIVar7 = ppIVar4;
    iVar1 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x20))();
    iVar6 = (int)ppIVar7;
    if (iVar1 < 0) {
      ppIVar7 = &local_78;
      local_78 = (IErrorInfo *)0x0;
      GetErrorInfo(0,ppIVar7);
      iVar6 = (int)ppIVar7;
      if (local_78 != (IErrorInfo *)0x0) {
        (*local_78->lpVtbl->Release)(local_78);
      }
    }
    plVar3 = (longlong *)FUN_14041c30e(*(undefined8 *)(param_1 + 0x1a));
    if ((iVar6 != 0) && (plVar3 != (longlong *)0x0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
    }
  }
  (*(code *)(*ppIVar4)[2].lpVtbl)(ppIVar4);
LAB_140078638:
  plVar3 = *(longlong **)(param_1 + 0x16);
  *plVar3 = *plVar3 + -1;
  if (*plVar3 == 0) {
    FUN_140073889(*(undefined8 *)(param_1 + 0x16));
  }
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))();
  (**(code **)(**(longlong **)(param_1 + 0x1a) + 0x10))();
  return;
}


