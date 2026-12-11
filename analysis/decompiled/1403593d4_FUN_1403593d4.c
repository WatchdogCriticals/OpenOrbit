// FUN_1403593d4 @ 1403593d4 size=742

void FUN_1403593d4(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  LPVOID pvVar2;
  int iVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  LPVOID lpMem;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  
  if (param_1 == 0) {
    LOCK();
    puVar1 = param_2 + 0x41;
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    if (*puVar1 == 0) {
      uVar5 = param_2[0x10];
      do {
        LOCK();
        uVar12 = param_2[0x10];
        bVar13 = uVar5 == uVar12;
        if (bVar13) {
          param_2[0x10] = uVar5 | param_2[0x32];
        }
        else {
          uVar5 = uVar12;
        }
        UNLOCK();
      } while (!bVar13);
      uVar12 = param_2[0x32];
      if ((uVar12 & uVar5) == 0) {
        FUN_140356acb(param_2 + 0x20);
        uVar12 = param_2[0x32];
      }
      uVar9 = *param_2;
      uVar7 = ~uVar12;
      uVar11 = 0;
      do {
        uVar6 = uVar12 - 1 & uVar9;
        uVar12 = *(ulonglong *)(param_2[0x33] + uVar6 * 0x10);
        if (uVar9 + 1 == uVar12) {
          if (uVar6 + 1 < param_2[0x30]) {
            uVar9 = uVar12;
          }
          else {
            uVar9 = (uVar9 & -param_2[0x31]) + param_2[0x31];
          }
        }
        else {
          if ((uVar5 & uVar7) == uVar9) {
            LOCK();
            uVar5 = param_2[0x42];
            *(char *)(param_2 + 0x42) = '\x01';
            UNLOCK();
            if ((char)uVar5 == '\0') {
              return;
            }
            FUN_1402216fb(param_2);
            return;
          }
          if (uVar11 < 7) {
            if (uVar11 != 0) {
              iVar8 = uVar11 * uVar11;
              do {
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          uVar11 = uVar11 + 1;
        }
        uVar12 = param_2[0x32];
      } while( true );
    }
  }
  else if (param_1 == 1) {
    LOCK();
    puVar1 = param_2 + 0x31;
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    if (*puVar1 == 0) {
      LOCK();
      puVar1 = param_2 + 0x10;
      uVar5 = *puVar1;
      *puVar1 = *puVar1 | 1;
      UNLOCK();
      if ((uVar5 & 1) == 0) {
        uVar5 = param_2[0x10];
        uVar11 = 0;
        if ((~(uint)uVar5 & 0x3e) == 0) {
          iVar8 = 1;
          iVar10 = 0;
          uVar11 = 0;
          do {
            if (uVar11 < 7) {
              if (uVar11 != 0) {
                iVar3 = iVar10;
                do {
                  iVar3 = iVar3 + -1;
                } while (iVar3 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            uVar11 = uVar11 + 1;
            uVar5 = param_2[0x10];
            iVar10 = iVar10 + iVar8;
            iVar8 = iVar8 + 2;
          } while ((~(uint)uVar5 & 0x3e) == 0);
        }
        uVar12 = *param_2;
        LOCK();
        lpMem = (LPVOID)param_2[1];
        param_2[1] = 0;
        UNLOCK();
        uVar9 = uVar12 >> 1;
        if (lpMem == (LPVOID)0x0 && uVar9 != uVar5 >> 1) {
          iVar10 = uVar11 * uVar11;
          iVar8 = uVar11 * 2 + 1;
          do {
            if (uVar11 < 7) {
              if (uVar11 != 0) {
                iVar3 = iVar10;
                do {
                  iVar3 = iVar3 + -1;
                } while (iVar3 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            LOCK();
            lpMem = (LPVOID)param_2[1];
            param_2[1] = 0;
            UNLOCK();
            uVar11 = uVar11 + 1;
            iVar10 = iVar10 + iVar8;
            iVar8 = iVar8 + 2;
          } while (lpMem == (LPVOID)0x0);
        }
        while (uVar9 != uVar5 >> 1) {
          uVar11 = (uint)uVar9 & 0x1f;
          if (uVar11 == 0x1f) {
            FUN_14010427e(lpMem);
            pvVar2 = *(LPVOID *)((longlong)lpMem + 0x1f0);
            pvVar4 = GetProcessHeap();
            HeapFree(pvVar4,0,lpMem);
            lpMem = pvVar2;
          }
          else {
            FUN_1401042db((ulonglong)(uVar11 << 4) + (longlong)lpMem);
          }
          uVar12 = uVar12 + 2;
          uVar9 = uVar12 >> 1;
        }
        if (lpMem != (LPVOID)0x0) {
          pvVar4 = GetProcessHeap();
          HeapFree(pvVar4,0,lpMem);
        }
        *param_2 = uVar12 & 0xfffffffffffffffe;
      }
      LOCK();
      uVar5 = param_2[0x32];
      *(char *)(param_2 + 0x32) = '\x01';
      UNLOCK();
      if ((char)uVar5 != '\0') {
        FUN_1401ec79b(param_2);
        return;
      }
    }
  }
  else {
    LOCK();
    puVar1 = param_2 + 0xf;
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    if (*puVar1 == 0) {
      FUN_140356c44(param_2);
      LOCK();
      uVar5 = param_2[0x10];
      *(char *)(param_2 + 0x10) = '\x01';
      UNLOCK();
      if ((char)uVar5 != '\0') {
        FUN_1402216c7(param_2);
        return;
      }
    }
  }
  return;
}


