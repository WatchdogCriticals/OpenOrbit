// FUN_14046c664 @ 14046c664 size=236

void FUN_14046c664(undefined8 *param_1,longlong param_2,LPVOID param_3,ulonglong param_4,
                  ulonglong param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulonglong dwBytes;
  longlong lVar3;
  longlong *plVar4;
  HANDLE hHeap;
  undefined1 *puVar5;
  undefined8 uVar6;
  longlong local_30;
  longlong local_28;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_5;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_4;
  dwBytes = SUB168(auVar1 * auVar2,0);
  uVar6 = 1;
  if (0x7ffffffffffffff8 < dwBytes || SUB168(auVar1 * auVar2,8) != 0) {
    lVar3 = 8;
    dwBytes = 0;
    goto LAB_14046c738;
  }
  if (param_2 == 0) {
    plVar4 = &local_30;
    param_2 = 0;
  }
  else {
    param_2 = param_2 * param_5;
    local_30 = 8;
    plVar4 = &local_28;
  }
  *plVar4 = param_2;
  if (local_30 == 0) {
    if (dwBytes != 0) {
LAB_14046c70e:
      puVar5 = (undefined1 *)FUN_140361f10(0,dwBytes);
      goto LAB_14046c718;
    }
    puVar5 = &DAT_00000008;
  }
  else {
    if (local_28 == 0) {
      if (dwBytes != 0) goto LAB_14046c70e;
      puVar5 = &DAT_00000008;
    }
    else {
      hHeap = GetProcessHeap();
      puVar5 = HeapReAlloc(hHeap,0,param_3,dwBytes);
    }
LAB_14046c718:
    if (puVar5 == (undefined1 *)0x0) {
      param_1[1] = 8;
      lVar3 = 0x10;
      goto LAB_14046c738;
    }
  }
  param_1[1] = puVar5;
  lVar3 = 0x10;
  uVar6 = 0;
LAB_14046c738:
  *(ulonglong *)((longlong)param_1 + lVar3) = dwBytes;
  *param_1 = uVar6;
  return;
}


