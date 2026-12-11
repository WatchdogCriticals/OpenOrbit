// FUN_140001490 @ 140001490 size=635

void FUN_140001490(longlong *param_1,ushort *param_2,longlong param_3)

{
  ushort uVar1;
  code *pcVar2;
  bool bVar3;
  LPVOID lpMem;
  longlong lVar4;
  LPVOID pvVar5;
  HANDLE hHeap;
  byte bVar6;
  byte bVar7;
  ulonglong uVar8;
  byte bVar9;
  uint uVar10;
  ushort *puVar11;
  ushort *puVar12;
  ulonglong uVar13;
  longlong local_60;
  LPVOID local_58;
  longlong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if (param_3 == 0) {
    local_60 = 0;
    local_58 = (LPVOID)0x1;
    local_50 = 0;
  }
  else {
    pvVar5 = (LPVOID)FUN_140361f10(0,param_3);
    if (pvVar5 == (LPVOID)0x0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_50 = 0;
    puVar11 = param_2;
    local_60 = param_3;
    local_58 = pvVar5;
    do {
      lVar4 = local_50;
      lpMem = local_58;
      puVar12 = puVar11 + 1;
      uVar1 = *puVar11;
      bVar6 = (byte)uVar1;
      uVar10 = (uint)uVar1;
      if ((uVar1 & 0xf800) == 0xd800) {
        if (((0xdbff < uVar10) || (puVar12 == param_2 + param_3)) ||
           (uVar1 = *puVar12, (ushort)(uVar1 + 0x2000) < 0xfc00)) {
          *(undefined1 *)(param_1 + 1) = 0;
          *param_1 = -1;
          if (local_60 == 0) {
            return;
          }
          hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400016fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          HeapFree(hHeap,0,lpMem);
          return;
        }
        puVar12 = puVar11 + 2;
        uVar8 = ((ulonglong)((uVar1 & 0x3ff) << 0x10) | (ulonglong)(uVar10 & 0x3ff) << 0x1a) +
                0x100000000;
        bVar6 = (byte)(uVar8 >> 0x10);
LAB_1400015b9:
        uVar13 = 4 - (ulonglong)(uVar8 >> 0x20 == 0);
        bVar3 = false;
      }
      else {
        uVar8 = (ulonglong)uVar1 << 0x10;
        if (uVar10 < 0x80) {
          uVar13 = 1;
          bVar3 = true;
        }
        else {
          if (0x7ff < uVar10) goto LAB_1400015b9;
          uVar13 = 2;
          bVar3 = false;
        }
      }
      if ((ulonglong)(local_60 - local_50) < uVar13) {
        FUN_14046a690(&local_60,local_50,uVar13);
        pvVar5 = local_58;
        if (!bVar3) goto LAB_1400015e9;
LAB_1400014f0:
        *(byte *)((longlong)pvVar5 + lVar4) = bVar6;
      }
      else {
        if (bVar3) goto LAB_1400014f0;
LAB_1400015e9:
        bVar9 = bVar6 & 0x3f | 0x80;
        bVar6 = (byte)(uVar8 >> 0x16);
        if (uVar8 < 0x8000000) {
          *(byte *)((longlong)pvVar5 + lVar4) = bVar6 | 0xc0;
          *(byte *)((longlong)pvVar5 + lVar4 + 1) = bVar9;
        }
        else {
          bVar6 = bVar6 & 0x3f | 0x80;
          bVar7 = (byte)(uVar8 >> 0x1c);
          if (uVar8 >> 0x20 == 0) {
            *(byte *)((longlong)pvVar5 + lVar4) = bVar7 | 0xe0;
            *(byte *)((longlong)pvVar5 + lVar4 + 1) = bVar6;
            *(byte *)((longlong)pvVar5 + lVar4 + 2) = bVar9;
          }
          else {
            *(byte *)((longlong)pvVar5 + lVar4) = (byte)(uVar8 >> 0x22) | 0xf0;
            *(byte *)((longlong)pvVar5 + lVar4 + 1) = bVar7 & 0x3f | 0x80;
            *(byte *)((longlong)pvVar5 + lVar4 + 2) = bVar6;
            *(byte *)((longlong)pvVar5 + lVar4 + 3) = bVar9;
          }
        }
      }
      local_50 = lVar4 + uVar13;
      puVar11 = puVar12;
    } while (puVar12 != param_2 + param_3);
  }
  param_1[2] = local_50;
  *param_1 = local_60;
  param_1[1] = (longlong)local_58;
  return;
}


