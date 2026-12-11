// FUN_140378620 @ 140378620 size=375

void FUN_140378620(undefined8 *param_1)

{
  longlong lVar1;
  HANDLE hHeap;
  undefined8 *puVar2;
  undefined4 local_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  int iStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48;
  LPVOID local_40;
  longlong local_38;
  undefined8 *local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  FUN_140362620(&local_a8);
  local_40 = (LPVOID)CONCAT44(iStack_9c,uStack_a0);
  if (CONCAT44(uStack_a4,local_a8) == -1) {
LAB_1403786d4:
    param_1[1] = local_40;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  FUN_140365800(&local_88,&local_68,1);
  local_38 = CONCAT44(uStack_84,local_88);
  local_40 = (LPVOID)CONCAT44(iStack_7c,uStack_80);
  if (local_38 == -1) goto LAB_1403786d4;
  local_50 = 0;
  local_58 = 7;
  local_48 = 0;
  local_68 = 1;
  uStack_60 = 0x2000000;
  puVar2 = &local_68;
  lVar1 = FUN_140366050();
  if (lVar1 == 1) {
    param_1[1] = puVar2;
    *param_1 = 0xffffffffffffffff;
    lVar1 = local_38;
    goto joined_r0x0001403786cc;
  }
  local_30 = puVar2;
  FUN_140378810(&local_88);
  if (CONCAT44(uStack_84,local_88) == -1) {
    if ((((uStack_80 & 3) < 2) || ((uStack_80 & 3) != 2)) || (iStack_7c != 1)) goto LAB_140378747;
    FUN_140378ae0(&local_a8,local_30);
    if (CONCAT44(uStack_a4,local_a8) != -1) goto LAB_14037874f;
    param_1[1] = CONCAT44(iStack_7c,uStack_80);
    *param_1 = 0xffffffffffffffff;
    lVar1 = local_38;
  }
  else {
LAB_140378747:
    local_a8 = local_88;
    uStack_a4 = uStack_84;
    uStack_a0 = uStack_80;
    iStack_9c = iStack_7c;
    local_98 = local_78;
    uStack_94 = uStack_74;
    uStack_90 = uStack_70;
    uStack_8c = uStack_6c;
LAB_14037874f:
    *(undefined4 *)(param_1 + 2) = local_98;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_94;
    *(undefined4 *)(param_1 + 3) = uStack_90;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_8c;
    *(undefined4 *)param_1 = local_a8;
    *(undefined4 *)((longlong)param_1 + 4) = uStack_a4;
    *(uint *)(param_1 + 1) = uStack_a0;
    *(int *)((longlong)param_1 + 0xc) = iStack_9c;
    lVar1 = local_38;
  }
  CloseHandle(local_30);
joined_r0x0001403786cc:
  if (lVar1 == 0) {
    return;
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140378783. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,local_40);
  return;
}


