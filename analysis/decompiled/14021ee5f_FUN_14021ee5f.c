// FUN_14021ee5f @ 14021ee5f size=926

void FUN_14021ee5f(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  code *pcVar2;
  int iVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 *lpMem;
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
      uVar5 = param_2[0x10];
      do {
        LOCK();
        uVar14 = param_2[0x10];
        bVar15 = uVar5 == uVar14;
        if (bVar15) {
          param_2[0x10] = uVar5 | param_2[0x32];
        }
        else {
          uVar5 = uVar14;
        }
        UNLOCK();
      } while (!bVar15);
      uVar14 = param_2[0x32];
      if ((uVar14 & uVar5) == 0) {
        FUN_140193de0(local_68,param_2 + 0x20);
        if (local_68[0] == 1) {
          local_50 = local_60;
          local_48 = local_58;
          FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,
                        &PTR_LAB_14053eb88,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fb8);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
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
        FUN_1400246e3(local_60);
        uVar14 = param_2[0x32];
      }
      uVar12 = *param_2;
      uVar7 = ~uVar14;
      uVar9 = 0;
      do {
        uVar6 = uVar14 - 1 & uVar12;
        lVar8 = uVar6 * 0xb8;
        uVar14 = *(ulonglong *)(param_2[0x33] + 0xb0 + lVar8);
        if (uVar12 + 1 == uVar14) {
          if (param_2[0x30] <= uVar6 + 1) {
            uVar14 = (uVar12 & -param_2[0x31]) + param_2[0x31];
          }
          uVar12 = uVar14;
          lVar8 = param_2[0x33] + lVar8;
          FUN_1403b8578(lVar8);
          FUN_14007ea27(lVar8);
        }
        else {
          if ((uVar5 & uVar7) == uVar12) {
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
          if (uVar9 < 7) {
            if (uVar9 != 0) {
              iVar11 = uVar9 * uVar9;
              do {
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          uVar9 = uVar9 + 1;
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
      uVar5 = *puVar1;
      *puVar1 = *puVar1 | 1;
      UNLOCK();
      if ((uVar5 & 1) == 0) {
        uVar5 = param_2[0x10];
        uVar9 = 0;
        if ((~(uint)uVar5 & 0x3e) == 0) {
          iVar11 = 1;
          iVar13 = 0;
          uVar9 = 0;
          do {
            if (uVar9 < 7) {
              if (uVar9 != 0) {
                iVar3 = iVar13;
                do {
                  iVar3 = iVar3 + -1;
                } while (iVar3 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            uVar9 = uVar9 + 1;
            uVar5 = param_2[0x10];
            iVar13 = iVar13 + iVar11;
            iVar11 = iVar11 + 2;
          } while ((~(uint)uVar5 & 0x3e) == 0);
        }
        uVar14 = *param_2;
        LOCK();
        lpMem = (undefined8 *)param_2[1];
        param_2[1] = 0;
        UNLOCK();
        uVar12 = uVar14 >> 1;
        if (lpMem == (undefined8 *)0x0 && uVar12 != uVar5 >> 1) {
          iVar13 = uVar9 * uVar9;
          iVar11 = uVar9 * 2 + 1;
          do {
            if (uVar9 < 7) {
              if (uVar9 != 0) {
                iVar3 = iVar13;
                do {
                  iVar3 = iVar3 + -1;
                } while (iVar3 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            LOCK();
            lpMem = (undefined8 *)param_2[1];
            param_2[1] = 0;
            UNLOCK();
            uVar9 = uVar9 + 1;
            iVar13 = iVar13 + iVar11;
            iVar11 = iVar11 + 2;
          } while (lpMem == (undefined8 *)0x0);
        }
        while (uVar12 != uVar5 >> 1) {
          uVar12 = (ulonglong)((uint)uVar12 & 0x1f);
          if (uVar12 == 0x1f) {
            FUN_140247965(lpMem);
            puVar10 = (undefined8 *)*lpMem;
            pvVar4 = GetProcessHeap();
            HeapFree(pvVar4,0,lpMem);
            lpMem = puVar10;
          }
          else {
            puVar10 = lpMem + uVar12 * 0x17 + 1;
            FUN_14021f2d0(puVar10);
            FUN_1403b8578(puVar10);
            FUN_14007ea27(puVar10);
          }
          uVar14 = uVar14 + 2;
          uVar12 = uVar14 >> 1;
        }
        if (lpMem != (undefined8 *)0x0) {
          pvVar4 = GetProcessHeap();
          HeapFree(pvVar4,0,lpMem);
        }
        *param_2 = uVar14 & 0xfffffffffffffffe;
      }
      LOCK();
      uVar5 = param_2[0x32];
      *(char *)(param_2 + 0x32) = '\x01';
      UNLOCK();
      if ((char)uVar5 != '\0') {
        FUN_14021f1fd(param_2);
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


