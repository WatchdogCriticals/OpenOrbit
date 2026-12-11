// FUN_140375fb0 @ 140375fb0 size=251

void FUN_140375fb0(undefined4 *param_1)

{
  HANDLE hHeap;
  longlong *plVar1;
  LPVOID pvVar2;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  LPVOID local_60;
  undefined4 *local_50;
  undefined8 *local_48;
  LPVOID local_40;
  longlong *local_38;
  undefined1 local_2a;
  undefined1 local_29;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  local_68 = *(undefined8 *)(param_1 + 10);
  local_60 = *(LPVOID *)(param_1 + 0xc);
  local_88 = *param_1;
  uStack_84 = param_1[1];
  uStack_80 = param_1[2];
  uStack_7c = param_1[3];
  local_78 = param_1[4];
  uStack_74 = param_1[5];
  uStack_70 = param_1[6];
  uStack_6c = param_1[7];
  local_29 = 1;
  local_40 = local_60;
  local_38 = (longlong *)local_68;
  FUN_140363760(&local_88);
  local_29 = 0;
  FUN_140364220(local_38,local_40);
  plVar1 = *(longlong **)(param_1 + 8);
  local_50 = param_1;
  local_38 = plVar1;
  if ((plVar1[3] != 0) && (pvVar2 = (LPVOID)plVar1[4], pvVar2 != (LPVOID)0x0)) {
    local_48 = (undefined8 *)plVar1[5];
    local_40 = pvVar2;
    if ((code *)*local_48 != (code *)0x0) {
      (*(code *)*local_48)(pvVar2);
    }
    plVar1 = local_38;
    if (local_48[1] != 0) {
      pvVar2 = local_40;
      if (0x10 < *(uint *)(local_48 + 2)) {
        pvVar2 = *(LPVOID *)((longlong)local_40 + -8);
      }
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,pvVar2);
    }
  }
  plVar1[3] = 1;
  plVar1[4] = 0;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    local_2a = 0;
    FUN_140375e70(local_38);
  }
  return;
}


