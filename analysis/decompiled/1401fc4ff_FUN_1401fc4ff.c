// FUN_1401fc4ff @ 1401fc4ff size=911

void FUN_1401fc4ff(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  LPVOID pvVar2;
  code *pcVar3;
  int iVar4;
  HANDLE pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  int iVar11;
  undefined8 unaff_RBP;
  LPVOID lpMem;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  bool bVar15;
  int local_68 [2];
  longlong local_60;
  undefined1 local_58;
  longlong local_50;
  undefined1 local_48;
  
  if (param_1 == 0) {
    LOCK();
    puVar1 = param_2 + 0x41;
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    if (*puVar1 == 0) {
      uVar6 = param_2[0x10];
      do {
        LOCK();
        uVar14 = param_2[0x10];
        bVar15 = uVar6 == uVar14;
        if (bVar15) {
          param_2[0x10] = uVar6 | param_2[0x32];
        }
        else {
          uVar6 = uVar14;
        }
        UNLOCK();
      } while (!bVar15);
      uVar14 = param_2[0x32];
      if ((uVar14 & uVar6) == 0) {
        FUN_140193de0(local_68,param_2 + 0x20);
        if (local_68[0] == 1) {
          local_50 = local_60;
          local_48 = local_58;
          FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,
                        &PTR_LAB_14053eb88,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fb8);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        FUN_140068a09(local_60 + 8);
        if (*(longlong *)(local_60 + 0x18) == 0) {
          bVar15 = *(longlong *)(local_60 + 0x30) == 0;
        }
        else {
          bVar15 = false;
        }
        LOCK();
        *(bool *)(param_2 + 0x27) = bVar15;
        UNLOCK();
        FUN_1400246e3(local_60,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_58) & 0xffffffff);
        uVar14 = param_2[0x32];
      }
      uVar12 = *param_2;
      uVar8 = ~uVar14;
      uVar10 = 0;
      do {
        uVar7 = uVar14 - 1 & uVar12;
        lVar9 = uVar7 * 0x80;
        uVar14 = *(ulonglong *)(param_2[0x33] + lVar9);
        if (uVar12 + 1 == uVar14) {
          if (param_2[0x30] <= uVar7 + 1) {
            uVar14 = (uVar12 & -param_2[0x31]) + param_2[0x31];
          }
          lVar9 = param_2[0x33] + lVar9;
          if (*(int *)(lVar9 + 8) != -1) {
            FUN_14018c1bc(lVar9 + 8);
          }
          uVar12 = uVar14;
        }
        else {
          if ((uVar6 & uVar8) == uVar12) {
            LOCK();
            uVar6 = param_2[0x42];
            *(char *)(param_2 + 0x42) = '\x01';
            UNLOCK();
            if ((char)uVar6 == '\0') {
              return;
            }
            FUN_1402216fb(param_2);
            return;
          }
          if (uVar10 < 7) {
            if (uVar10 != 0) {
              iVar11 = uVar10 * uVar10;
              do {
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          uVar10 = uVar10 + 1;
        }
        uVar14 = param_2[0x32];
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
      uVar6 = *puVar1;
      *puVar1 = *puVar1 | 1;
      UNLOCK();
      if ((uVar6 & 1) == 0) {
        uVar6 = param_2[0x10];
        uVar10 = 0;
        if ((~(uint)uVar6 & 0x3e) == 0) {
          iVar11 = 1;
          iVar13 = 0;
          uVar10 = 0;
          do {
            if (uVar10 < 7) {
              if (uVar10 != 0) {
                iVar4 = iVar13;
                do {
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            uVar10 = uVar10 + 1;
            uVar6 = param_2[0x10];
            iVar13 = iVar13 + iVar11;
            iVar11 = iVar11 + 2;
          } while ((~(uint)uVar6 & 0x3e) == 0);
        }
        uVar14 = *param_2;
        LOCK();
        lpMem = (LPVOID)param_2[1];
        param_2[1] = 0;
        UNLOCK();
        uVar12 = uVar14 >> 1;
        if (lpMem == (LPVOID)0x0 && uVar12 != uVar6 >> 1) {
          iVar13 = uVar10 * uVar10;
          iVar11 = uVar10 * 2 + 1;
          do {
            if (uVar10 < 7) {
              if (uVar10 != 0) {
                iVar4 = iVar13;
                do {
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            LOCK();
            lpMem = (LPVOID)param_2[1];
            param_2[1] = 0;
            UNLOCK();
            uVar10 = uVar10 + 1;
            iVar13 = iVar13 + iVar11;
            iVar11 = iVar11 + 2;
          } while (lpMem == (LPVOID)0x0);
        }
        while (uVar12 != uVar6 >> 1) {
          uVar10 = (uint)uVar12 & 0x1f;
          if (uVar10 == 0x1f) {
            FUN_1401fd221(lpMem);
            pvVar2 = *(LPVOID *)((longlong)lpMem + 0xf80);
            pvVar5 = GetProcessHeap();
            HeapFree(pvVar5,0,lpMem);
            lpMem = pvVar2;
          }
          else {
            uVar12 = (ulonglong)(uVar10 << 7);
            lVar9 = (longlong)lpMem + uVar12;
            FUN_1401fd27e(lVar9);
            if (*(int *)((longlong)lpMem + uVar12) != -1) {
              FUN_14018c1bc(lVar9);
            }
          }
          uVar14 = uVar14 + 2;
          uVar12 = uVar14 >> 1;
        }
        if (lpMem != (LPVOID)0x0) {
          pvVar5 = GetProcessHeap();
          HeapFree(pvVar5,0,lpMem);
        }
        *param_2 = uVar14 & 0xfffffffffffffffe;
      }
      LOCK();
      uVar6 = param_2[0x32];
      *(char *)(param_2 + 0x32) = '\x01';
      UNLOCK();
      if ((char)uVar6 != '\0') {
        FUN_1401fd159(param_2);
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
      FUN_14022163c(param_2);
      LOCK();
      uVar6 = param_2[0x10];
      *(char *)(param_2 + 0x10) = '\x01';
      UNLOCK();
      if ((char)uVar6 != '\0') {
        FUN_1402216c7(param_2);
        return;
      }
    }
  }
  return;
}


