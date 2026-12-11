// FUN_1401ec264 @ 1401ec264 size=884

void FUN_1401ec264(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  LPVOID pvVar2;
  code *pcVar3;
  int iVar4;
  HANDLE pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  undefined8 unaff_RBP;
  LPVOID lpMem;
  uint uVar12;
  ulonglong uVar13;
  bool bVar14;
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
        uVar13 = param_2[0x10];
        bVar14 = uVar6 == uVar13;
        if (bVar14) {
          param_2[0x10] = uVar6 | param_2[0x32];
        }
        else {
          uVar6 = uVar13;
        }
        UNLOCK();
      } while (!bVar14);
      uVar13 = param_2[0x32];
      if ((uVar13 & uVar6) == 0) {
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
          bVar14 = *(longlong *)(local_60 + 0x30) == 0;
        }
        else {
          bVar14 = false;
        }
        LOCK();
        *(bool *)(param_2 + 0x27) = bVar14;
        UNLOCK();
        FUN_1400246e3(local_60,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_58) & 0xffffffff);
        uVar13 = param_2[0x32];
      }
      uVar10 = *param_2;
      uVar8 = ~uVar13;
      uVar12 = 0;
      do {
        uVar7 = uVar13 - 1 & uVar10;
        uVar13 = *(ulonglong *)(param_2[0x33] + uVar7 * 0x10);
        if (uVar10 + 1 == uVar13) {
          if (uVar7 + 1 < param_2[0x30]) {
            uVar10 = uVar13;
          }
          else {
            uVar10 = (uVar10 & -param_2[0x31]) + param_2[0x31];
          }
        }
        else {
          if ((uVar6 & uVar8) == uVar10) {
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
          if (uVar12 < 7) {
            if (uVar12 != 0) {
              iVar9 = uVar12 * uVar12;
              do {
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          uVar12 = uVar12 + 1;
        }
        uVar13 = param_2[0x32];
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
        uVar12 = 0;
        if ((~(uint)uVar6 & 0x3e) == 0) {
          iVar9 = 1;
          iVar11 = 0;
          uVar12 = 0;
          do {
            if (uVar12 < 7) {
              if (uVar12 != 0) {
                iVar4 = iVar11;
                do {
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            uVar12 = uVar12 + 1;
            uVar6 = param_2[0x10];
            iVar11 = iVar11 + iVar9;
            iVar9 = iVar9 + 2;
          } while ((~(uint)uVar6 & 0x3e) == 0);
        }
        uVar13 = *param_2;
        LOCK();
        lpMem = (LPVOID)param_2[1];
        param_2[1] = 0;
        UNLOCK();
        uVar10 = uVar13 >> 1;
        if (lpMem == (LPVOID)0x0 && uVar10 != uVar6 >> 1) {
          iVar11 = uVar12 * uVar12;
          iVar9 = uVar12 * 2 + 1;
          do {
            if (uVar12 < 7) {
              if (uVar12 != 0) {
                iVar4 = iVar11;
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
            uVar12 = uVar12 + 1;
            iVar11 = iVar11 + iVar9;
            iVar9 = iVar9 + 2;
          } while (lpMem == (LPVOID)0x0);
        }
        while (uVar10 != uVar6 >> 1) {
          uVar12 = (uint)uVar10 & 0x1f;
          if (uVar12 == 0x1f) {
            FUN_14010427e(lpMem);
            pvVar2 = *(LPVOID *)((longlong)lpMem + 0x1f0);
            pvVar5 = GetProcessHeap();
            HeapFree(pvVar5,0,lpMem);
            lpMem = pvVar2;
          }
          else {
            FUN_1401042db((ulonglong)(uVar12 << 4) + (longlong)lpMem);
          }
          uVar13 = uVar13 + 2;
          uVar10 = uVar13 >> 1;
        }
        if (lpMem != (LPVOID)0x0) {
          pvVar5 = GetProcessHeap();
          HeapFree(pvVar5,0,lpMem);
        }
        *param_2 = uVar13 & 0xfffffffffffffffe;
      }
      LOCK();
      uVar6 = param_2[0x32];
      *(char *)(param_2 + 0x32) = '\x01';
      UNLOCK();
      if ((char)uVar6 != '\0') {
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


