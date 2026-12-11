// FUN_14037c7a0 @ 14037c7a0 size=720

ulonglong FUN_14037c7a0(longlong param_1,longlong *param_2)

{
  undefined1 *puVar1;
  longlong *plVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  HANDLE hHeap;
  longlong lVar7;
  ulonglong uVar6;
  longlong lVar8;
  char *pcVar9;
  byte bVar10;
  undefined8 uVar11;
  LPVOID lpMem;
  undefined1 local_90;
  undefined7 uStack_8f;
  LPVOID local_88;
  undefined1 *local_80;
  longlong local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 *local_60;
  longlong local_50;
  LPVOID local_48;
  longlong *local_40;
  byte local_38;
  byte local_37;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  local_38 = (**(code **)(param_2[1] + 0x18))(*param_2,"File",4);
  local_37 = 0;
  local_70 = param_1;
  local_40 = param_2;
  FUN_140014a80(&local_40,&DAT_14055b421,6,&local_70,FUN_14035dd20);
  FUN_140378810(&local_90,param_1);
  lVar8 = CONCAT71(uStack_8f,local_90);
  local_48 = local_88;
  puVar1 = local_80;
  lVar7 = local_50;
  plVar2 = local_40;
  if ((((lVar8 == -1) && (uVar5 = (uint)local_88 & 3, 1 < uVar5)) && (uVar5 == 2)) &&
     (((int)((ulonglong)local_88 >> 0x20) == 1 &&
      (FUN_140378ae0(&local_70,param_1), lVar8 = local_70, puVar1 = local_60, lVar7 = local_50,
      plVar2 = local_40, local_70 != -1)))) {
    local_48 = (LPVOID)CONCAT44(uStack_64,uStack_68);
    lVar8 = local_70;
  }
  local_50 = lVar8;
  local_40 = plVar2;
  if (local_50 == -1) {
    local_50 = lVar7;
    if ((1 < ((uint)local_48 & 3) - 2) && (((ulonglong)local_48 & 3) != 0)) {
      (**(code **)((longlong)local_48 + 0x17))((longlong)local_48 - 1);
    }
    goto LAB_14037ca12;
  }
  bVar10 = 1;
  bVar4 = 1;
  lVar8 = local_50;
  lpMem = local_48;
  if (local_38 == 0) {
    bVar4 = bVar10;
    if ((*(byte *)((longlong)plVar2 + 0x12) & 0x80) == 0) {
      pcVar9 = " { ";
      if (local_37 != 0) {
        pcVar9 = ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired";
      }
      cVar3 = (**(code **)(plVar2[1] + 0x18))(*plVar2,pcVar9,local_37 ^ 3);
      if (((cVar3 == '\0') &&
          (cVar3 = (**(code **)(plVar2[1] + 0x18))(*plVar2,"path",4), cVar3 == '\0')) &&
         (cVar3 = (**(code **)(plVar2[1] + 0x18))(*plVar2,": ",2), cVar3 == '\0')) {
        bVar4 = FUN_14001cfe0(local_48,puVar1,*plVar2,plVar2[1]);
LAB_14037c9e8:
      }
    }
    else if ((local_37 != 0) ||
            (cVar3 = (**(code **)(plVar2[1] + 0x18))(*plVar2," {\n",3), cVar3 == '\0')) {
      local_90 = 1;
      local_70 = *plVar2;
      uStack_68 = (undefined4)plVar2[1];
      uStack_64 = *(undefined4 *)((longlong)plVar2 + 0xc);
      local_60 = &local_90;
      cVar3 = FUN_140013ee0(&local_70,"path",4);
      if ((cVar3 == '\0') &&
         ((cVar3 = FUN_140013ee0(&local_70,": ",2), cVar3 == '\0' &&
          (cVar3 = FUN_14001cfe0(local_48,puVar1,&local_70,&DAT_1404b4b88), cVar3 == '\0')))) {
        bVar4 = FUN_140013ee0(&local_70,",",2);
        goto LAB_14037c9e8;
      }
    }
    lVar8 = local_50;
    lpMem = local_48;
    lVar7 = local_50;
  }
  local_50 = lVar7;
  local_37 = 1;
  local_38 = bVar4;
  if (lVar8 != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
LAB_14037ca12:
  if (((~local_37 | local_38) & 1) == 0) {
    if ((*(byte *)((longlong)local_40 + 0x12) & 0x80) == 0) {
      lVar8 = *local_40;
      lVar7 = local_40[1];
      pcVar9 = " }";
      uVar11 = 2;
    }
    else {
      lVar8 = *local_40;
      lVar7 = local_40[1];
      pcVar9 = "}";
      uVar11 = 1;
    }
    uVar6 = (**(code **)(lVar7 + 0x18))(lVar8,pcVar9,uVar11);
  }
  else {
    uVar6 = (ulonglong)(local_37 | local_38);
  }
  return uVar6 & 0xffffffffffffff01;
}


