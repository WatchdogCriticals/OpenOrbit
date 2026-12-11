// FUN_1400103db @ 1400103db size=442

void FUN_1400103db(undefined8 *param_1,longlong param_2,uint param_3,ushort param_4)

{
  LPVOID pvVar1;
  code *pcVar2;
  LPVOID pvVar3;
  HANDLE pvVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong local_58;
  longlong local_50;
  ulonglong local_48;
  
  *(ushort *)(param_1 + 4) = (ushort)param_2;
  *(ushort *)((longlong)param_1 + 0x22) = (ushort)param_3;
  *(ushort *)((longlong)param_1 + 0x24) = param_4;
  uVar9 = (ulonglong)param_4;
  pvVar1 = (LPVOID)*param_1;
  uVar7 = param_1[1];
  if (uVar7 < uVar9) {
    local_58 = 0;
    local_50 = 4;
    local_48 = 0;
    lVar8 = param_2;
    pvVar3 = (LPVOID)FUN_14000ef9c();
    if (uVar7 != 0) {
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,pvVar1);
    }
    uVar7 = (ulonglong)((uint)param_4 * 4);
    lVar5 = FUN_140361f10(8);
    if (lVar5 == 0) {
      FUN_14046a627(4,(ulonglong)((uint)param_4 * 4));
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_58 = uVar9;
    local_50 = lVar5;
    local_48 = uVar9;
    uVar6 = FUN_14000ef9c();
    if (lVar8 != 0) {
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,pvVar3);
    }
    *param_1 = uVar6;
    param_1[1] = uVar7;
  }
  else if (uVar7 - uVar9 != 0) {
    FUN_14046a0b0((LPVOID)((longlong)pvVar1 + uVar9 * 4),0xff,(uVar7 - uVar9) * 4);
  }
  if ((ushort)param_3 < (ushort)param_2) {
    param_3 = (uint)param_2;
  }
  lVar8 = 0;
  if (uVar9 != 0) {
    lVar8 = uVar9 - 1;
  }
  lVar8 = lVar8 * ((ulonglong)((param_3 & 0xffff) + 0x78 >> 2) + 0x100);
  uVar9 = (ulonglong)(param_3 & 0xffff) + lVar8 + 0x178;
  uVar7 = param_1[3];
  if (uVar7 < uVar9) {
    pvVar1 = (LPVOID)param_1[2];
    local_58 = 0;
    local_50 = 4;
    local_48 = 0;
    pvVar3 = (LPVOID)FUN_14000ef9c();
    if (uVar7 != 0) {
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,pvVar1);
    }
    FUN_1400073f9(&local_58);
    uVar6 = FUN_14000ef9c(&local_58);
    if (lVar8 != 0) {
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,pvVar3);
    }
    param_1[2] = uVar6;
    param_1[3] = uVar9;
  }
  return;
}


