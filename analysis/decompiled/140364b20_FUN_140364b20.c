// FUN_140364b20 @ 140364b20 size=675

undefined8 FUN_140364b20(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  LPVOID pvVar3;
  code *pcVar4;
  DWORD DVar5;
  undefined8 uVar6;
  HANDLE pvVar7;
  char *pcVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  longlong lVar11;
  char local_70 [8];
  undefined8 local_68;
  undefined8 local_60;
  longlong local_58;
  LPVOID local_50;
  undefined4 local_48;
  undefined1 local_44;
  longlong *local_40;
  undefined8 *local_38;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  plVar9 = (longlong *)*param_1;
  LOCK();
  lVar11 = *plVar9;
  *plVar9 = *plVar9 + 1;
  UNLOCK();
  if (*plVar9 == 0 || SCARRY8(lVar11,1) != *plVar9 < 0) {
LAB_140364dc1:
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar11 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  local_40 = plVar9;
  local_38 = param_1;
  if (*(longlong *)(lVar11 + 0x120) != 0) {
LAB_140364b91:
    local_58 = 2;
    local_48 = 0;
    local_44 = 0;
    uVar6 = FUN_140360bf0(&local_58,&DAT_14055a378,0x55);
    FUN_14035c060(uVar6);
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(7);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  lVar2 = *(longlong *)(lVar1 + 0x128);
  if (lVar2 == 0) {
    *(longlong *)(lVar1 + 0x128) = plVar9[2];
  }
  else if (lVar2 != plVar9[2]) goto LAB_140364b91;
  FUN_140361d20();
  plVar9 = local_40;
  *(longlong **)(lVar11 + 0x120) = local_40 + 2;
  DVar5 = GetCurrentThreadId();
  if (DVar5 != 0) {
    local_50 = (LPVOID)(ulonglong)DVar5;
    local_58 = 1;
    if ((int)plVar9[6] != 0) {
      FUN_14047ee4b(plVar9 + 5,&local_58);
    }
    if ((char)local_58 != '\0') {
      local_58 = 2;
      local_48 = 0;
      local_44 = 0;
      uVar6 = FUN_140360bf0(&local_58,"fatal runtime error: thread OS id already set, aborting\n",
                            0x38);
      FUN_14035c060(uVar6);
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)(7);
      goto LAB_140364dc1;
    }
    plVar9 = (longlong *)*local_38;
  }
  puVar10 = local_38;
  pcVar8 = (char *)plVar9[3];
  if (pcVar8 == (char *)0x0) {
    if ((DAT_1405c9a38 == 0) || (DAT_1405c9a38 != plVar9[2])) goto LAB_140364cdf;
    pcVar8 = "main";
    lVar11 = 5;
  }
  else {
    lVar11 = plVar9[4];
  }
  FUN_140014410(local_70,pcVar8,lVar11 + -1);
  if (local_70[0] == '\0') {
    FUN_140362620(&local_58,local_68,local_60);
    pvVar3 = local_50;
    lVar11 = local_58;
    if (local_58 == -1) {
      if ((1 < ((uint)local_50 & 3) - 2) && (((ulonglong)local_50 & 3) != 0)) {
        (**(code **)((longlong)local_50 + 0x17))((longlong)local_50 + -1);
      }
    }
    else {
      pvVar7 = GetCurrentThread();
      (*(code *)PTR_FUN_1405c9280)(pvVar7,pvVar3);
      if (lVar11 != 0) {
        pvVar7 = GetProcessHeap();
        HeapFree(pvVar7,0,pvVar3);
      }
    }
    puVar10 = local_38;
  }
LAB_140364cdf:
  pvVar3 = (LPVOID)puVar10[1];
  lVar11 = puVar10[2];
  LOCK();
  *plVar9 = *plVar9 + -1;
  UNLOCK();
  if (*plVar9 == 0) {
    FUN_140362120(*local_38);
  }
  pvVar7 = GetProcessHeap();
  HeapFree(pvVar7,0,local_38);
  local_58 = CONCAT44(local_58._4_4_,0x5000);
  SetThreadStackGuarantee((PULONG)&local_58);
  local_40 = pvVar3;
  local_38 = (undefined8 *)lVar11;
  (**(code **)(lVar11 + 0x18))(pvVar3);
  if (*(longlong *)((longlong)local_38 + 8) != 0) {
    if (*(uint *)((longlong)local_38 + 0x10) < 0x11) {
      plVar9 = local_40;
    }
    else {
      plVar9 = *(longlong **)((longlong)local_40 + -8);
    }
    pvVar7 = GetProcessHeap();
    HeapFree(pvVar7,0,plVar9);
  }
  return 0;
}


