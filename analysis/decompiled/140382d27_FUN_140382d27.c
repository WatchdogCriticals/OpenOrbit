// FUN_140382d27 @ 140382d27 size=336

void FUN_140382d27(undefined4 *param_1,HWND param_2,DWORD param_3,DWORD param_4,LPRECT param_5)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  BOOL BVar6;
  undefined4 uVar7;
  HMENU pHVar8;
  bool bVar9;
  undefined8 in_stack_ffffffffffffff98;
  undefined **local_50;
  undefined ***local_48;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  pHVar8 = GetMenu(param_2);
  bVar9 = ((ulonglong)((longlong)&pHVar8->unused + 1) & 0xfffffffffffffffe) != 0;
  if (DAT_1405c9368 != 0) {
    local_48 = &local_50;
    local_50 = &PTR_FUN_1405c9360;
    uVar7 = 1;
    FUN_14047eb60(&DAT_1405c9368,1,&local_48,&DAT_14055cba0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  puVar2 = PTR_FUN_1405c9360;
  if (DAT_1405c93b8 != 0) {
    local_48 = &local_50;
    local_50 = &PTR_FUN_1405c93b0;
    uVar7 = 1;
    FUN_14047eb60(&DAT_1405c93b8,1,&local_48,&DAT_14055ccb8,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  puVar3 = PTR_FUN_1405c93b0;
  if ((puVar2 == (undefined *)0x0) || (PTR_FUN_1405c93b0 == (undefined *)0x0)) {
    BVar6 = AdjustWindowRectEx(param_5,param_3,(uint)bVar9,param_4);
    if (BVar6 != 0) goto LAB_140382dd3;
    GetLastError();
  }
  else {
    uVar4 = (*(code *)puVar2)(param_2);
    iVar5 = (*(code *)puVar3)(param_5,param_3,bVar9,param_4,CONCAT44(uVar7,uVar4));
    if (iVar5 != 0) {
LAB_140382dd3:
      uVar1 = *(undefined8 *)&param_5->right;
      *(undefined8 *)(param_1 + 1) = *(undefined8 *)param_5;
      *(undefined8 *)(param_1 + 3) = uVar1;
      uVar7 = 1;
      goto LAB_140382dea;
    }
  }
  uVar7 = 0;
LAB_140382dea:
  *param_1 = uVar7;
  return;
}


