// FUN_140073498 @ 140073498 size=928

void FUN_140073498(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  HANDLE pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  undefined8 unaff_RBP;
  undefined8 *lpMem;
  ulonglong uVar13;
  int iVar14;
  ulonglong uVar15;
  bool bVar16;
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
        uVar15 = param_2[0x10];
        bVar16 = uVar6 == uVar15;
        if (bVar16) {
          param_2[0x10] = uVar6 | param_2[0x32];
        }
        else {
          uVar6 = uVar15;
        }
        UNLOCK();
      } while (!bVar16);
      uVar15 = param_2[0x32];
      if ((uVar15 & uVar6) == 0) {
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
          bVar16 = *(longlong *)(local_60 + 0x30) == 0;
        }
        else {
          bVar16 = false;
        }
        LOCK();
        *(bool *)(param_2 + 0x27) = bVar16;
        UNLOCK();
        FUN_1400246e3(local_60,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_58) & 0xffffffff);
        uVar15 = param_2[0x32];
      }
      uVar13 = *param_2;
      uVar8 = ~uVar15;
      uVar11 = 0;
      do {
        uVar7 = uVar15 - 1 & uVar13;
        lVar10 = uVar7 * 0x38;
        uVar15 = *(ulonglong *)(param_2[0x33] + 0x30 + lVar10);
        if (uVar13 + 1 == uVar15) {
          if (param_2[0x30] <= uVar7 + 1) {
            uVar15 = (uVar13 & -param_2[0x31]) + param_2[0x31];
          }
          plVar9 = (longlong *)(param_2[0x33] + lVar10);
          if (*plVar9 == -1) {
            (**(code **)(*(longlong *)plVar9[1] + 0x10))();
          }
          else {
            FUN_14006e577();
          }
          uVar13 = uVar15;
        }
        else {
          if ((uVar6 & uVar8) == uVar13) {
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
          if (uVar11 < 7) {
            if (uVar11 != 0) {
              iVar12 = uVar11 * uVar11;
              do {
                iVar12 = iVar12 + -1;
              } while (iVar12 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          uVar11 = uVar11 + 1;
        }
        uVar15 = param_2[0x32];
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
        uVar11 = 0;
        if ((~(uint)uVar6 & 0x3e) == 0) {
          iVar12 = 1;
          iVar14 = 0;
          uVar11 = 0;
          do {
            if (uVar11 < 7) {
              if (uVar11 != 0) {
                iVar4 = iVar14;
                do {
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            uVar11 = uVar11 + 1;
            uVar6 = param_2[0x10];
            iVar14 = iVar14 + iVar12;
            iVar12 = iVar12 + 2;
          } while ((~(uint)uVar6 & 0x3e) == 0);
        }
        uVar15 = *param_2;
        LOCK();
        lpMem = (undefined8 *)param_2[1];
        param_2[1] = 0;
        UNLOCK();
        uVar13 = uVar15 >> 1;
        if (lpMem == (undefined8 *)0x0 && uVar13 != uVar6 >> 1) {
          iVar14 = uVar11 * uVar11;
          iVar12 = uVar11 * 2 + 1;
          do {
            if (uVar11 < 7) {
              if (uVar11 != 0) {
                iVar4 = iVar14;
                do {
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            LOCK();
            lpMem = (undefined8 *)param_2[1];
            param_2[1] = 0;
            UNLOCK();
            uVar11 = uVar11 + 1;
            iVar14 = iVar14 + iVar12;
            iVar12 = iVar12 + 2;
          } while (lpMem == (undefined8 *)0x0);
        }
        while (uVar13 != uVar6 >> 1) {
          uVar13 = (ulonglong)((uint)uVar13 & 0x1f);
          if (uVar13 == 0x1f) {
            FUN_140247965(lpMem);
            puVar2 = (undefined8 *)*lpMem;
            pvVar5 = GetProcessHeap();
            HeapFree(pvVar5,0,lpMem);
            lpMem = puVar2;
          }
          else {
            plVar9 = lpMem + uVar13 * 7 + 1;
            FUN_140429489(plVar9);
            if (*plVar9 == -1) {
              (**(code **)(*(longlong *)lpMem[uVar13 * 7 + 2] + 0x10))();
            }
            else {
              FUN_14006e577(plVar9);
            }
          }
          uVar15 = uVar15 + 2;
          uVar13 = uVar15 >> 1;
        }
        if (lpMem != (undefined8 *)0x0) {
          pvVar5 = GetProcessHeap();
          HeapFree(pvVar5,0,lpMem);
        }
        *param_2 = uVar15 & 0xfffffffffffffffe;
      }
      LOCK();
      uVar6 = param_2[0x32];
      *(char *)(param_2 + 0x32) = '\x01';
      UNLOCK();
      if ((char)uVar6 != '\0') {
        FUN_140078c22(param_2);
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


