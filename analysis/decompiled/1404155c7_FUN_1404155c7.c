// FUN_1404155c7 @ 1404155c7 size=772

void FUN_1404155c7(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  LPVOID pvVar2;
  int iVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  LPVOID lpMem;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  bool bVar14;
  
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
        bVar14 = uVar5 == uVar12;
        if (bVar14) {
          param_2[0x10] = uVar5 | param_2[0x32];
        }
        else {
          uVar5 = uVar12;
        }
        UNLOCK();
      } while (!bVar14);
      uVar12 = param_2[0x32];
      if ((uVar12 & uVar5) == 0) {
        FUN_140415c20(param_2 + 0x20);
        uVar12 = param_2[0x32];
      }
      uVar10 = *param_2;
      uVar7 = ~uVar12;
      uVar13 = 0;
      do {
        uVar6 = uVar12 - 1 & uVar10;
        lVar8 = uVar6 * 0x20;
        uVar12 = *(ulonglong *)(param_2[0x33] + lVar8);
        if (uVar10 + 1 == uVar12) {
          if (param_2[0x30] <= uVar6 + 1) {
            uVar12 = (uVar10 & -param_2[0x31]) + param_2[0x31];
          }
          lVar8 = param_2[0x33] + lVar8;
          FUN_140415bda(*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x10));
          uVar10 = uVar12;
        }
        else {
          if ((uVar5 & uVar7) == uVar10) {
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
          if (uVar13 < 7) {
            if (uVar13 != 0) {
              iVar9 = uVar13 * uVar13;
              do {
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          uVar13 = uVar13 + 1;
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
        uVar13 = 0;
        if ((~(uint)uVar5 & 0x3e) == 0) {
          iVar9 = 1;
          iVar11 = 0;
          uVar13 = 0;
          do {
            if (uVar13 < 7) {
              if (uVar13 != 0) {
                iVar3 = iVar11;
                do {
                  iVar3 = iVar3 + -1;
                } while (iVar3 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            uVar13 = uVar13 + 1;
            uVar5 = param_2[0x10];
            iVar11 = iVar11 + iVar9;
            iVar9 = iVar9 + 2;
          } while ((~(uint)uVar5 & 0x3e) == 0);
        }
        uVar12 = *param_2;
        LOCK();
        lpMem = (LPVOID)param_2[1];
        param_2[1] = 0;
        UNLOCK();
        uVar10 = uVar12 >> 1;
        if (lpMem == (LPVOID)0x0 && uVar10 != uVar5 >> 1) {
          iVar11 = uVar13 * uVar13;
          iVar9 = uVar13 * 2 + 1;
          do {
            if (uVar13 < 7) {
              if (uVar13 != 0) {
                iVar3 = iVar11;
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
            uVar13 = uVar13 + 1;
            iVar11 = iVar11 + iVar9;
            iVar9 = iVar9 + 2;
          } while (lpMem == (LPVOID)0x0);
        }
        while (uVar10 != uVar5 >> 1) {
          uVar13 = (uint)uVar10 & 0x1f;
          if (uVar13 == 0x1f) {
            FUN_14016b25f(lpMem);
            pvVar2 = *(LPVOID *)((longlong)lpMem + 0x3e0);
            pvVar4 = GetProcessHeap();
            HeapFree(pvVar4,0,lpMem);
            lpMem = pvVar2;
          }
          else {
            uVar10 = (ulonglong)(uVar13 << 5);
            FUN_14016b20a((longlong)lpMem + uVar10);
            FUN_140415bda(*(undefined8 *)((longlong)lpMem + uVar10),
                          *(undefined8 *)((longlong)lpMem + uVar10 + 8));
          }
          uVar12 = uVar12 + 2;
          uVar10 = uVar12 >> 1;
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
        FUN_140415b12(param_2);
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
      FUN_1404158cb(param_2);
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


