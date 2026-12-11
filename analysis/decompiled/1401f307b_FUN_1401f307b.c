// FUN_1401f307b @ 1401f307b size=883

void FUN_1401f307b(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  HANDLE pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  undefined8 unaff_RBP;
  undefined8 *lpMem;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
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
        uVar12 = param_2[0x10];
        bVar14 = uVar6 == uVar12;
        if (bVar14) {
          param_2[0x10] = uVar6 | param_2[0x32];
        }
        else {
          uVar6 = uVar12;
        }
        UNLOCK();
      } while (!bVar14);
      uVar12 = param_2[0x32];
      if ((uVar12 & uVar6) == 0) {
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
        uVar12 = param_2[0x32];
      }
      uVar10 = *param_2;
      uVar8 = ~uVar12;
      uVar13 = 0;
      do {
        uVar7 = uVar12 - 1 & uVar10;
        uVar12 = *(ulonglong *)(param_2[0x33] + 0x10 + uVar7 * 0x18);
        if (uVar10 + 1 == uVar12) {
          if (uVar7 + 1 < param_2[0x30]) {
            uVar10 = uVar12;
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
      uVar6 = *puVar1;
      *puVar1 = *puVar1 | 1;
      UNLOCK();
      if ((uVar6 & 1) == 0) {
        uVar6 = param_2[0x10];
        uVar13 = 0;
        if ((~(uint)uVar6 & 0x3e) == 0) {
          iVar9 = 1;
          iVar11 = 0;
          uVar13 = 0;
          do {
            if (uVar13 < 7) {
              if (uVar13 != 0) {
                iVar4 = iVar11;
                do {
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            uVar13 = uVar13 + 1;
            uVar6 = param_2[0x10];
            iVar11 = iVar11 + iVar9;
            iVar9 = iVar9 + 2;
          } while ((~(uint)uVar6 & 0x3e) == 0);
        }
        uVar12 = *param_2;
        LOCK();
        lpMem = (undefined8 *)param_2[1];
        param_2[1] = 0;
        UNLOCK();
        uVar10 = uVar12 >> 1;
        if (lpMem == (undefined8 *)0x0 && uVar10 != uVar6 >> 1) {
          iVar11 = uVar13 * uVar13;
          iVar9 = uVar13 * 2 + 1;
          do {
            if (uVar13 < 7) {
              if (uVar13 != 0) {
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
            lpMem = (undefined8 *)param_2[1];
            param_2[1] = 0;
            UNLOCK();
            uVar13 = uVar13 + 1;
            iVar11 = iVar11 + iVar9;
            iVar9 = iVar9 + 2;
          } while (lpMem == (undefined8 *)0x0);
        }
        while (uVar10 != uVar6 >> 1) {
          uVar10 = (ulonglong)((uint)uVar10 & 0x1f);
          if (uVar10 == 0x1f) {
            FUN_140247965(lpMem);
            puVar2 = (undefined8 *)*lpMem;
            pvVar5 = GetProcessHeap();
            HeapFree(pvVar5,0,lpMem);
            lpMem = puVar2;
          }
          else {
            FUN_1402479ba(lpMem + uVar10 * 3 + 1);
          }
          uVar12 = uVar12 + 2;
          uVar10 = uVar12 >> 1;
        }
        if (lpMem != (undefined8 *)0x0) {
          pvVar5 = GetProcessHeap();
          HeapFree(pvVar5,0,lpMem);
        }
        *param_2 = uVar12 & 0xfffffffffffffffe;
      }
      LOCK();
      uVar6 = param_2[0x32];
      *(char *)(param_2 + 0x32) = '\x01';
      UNLOCK();
      if ((char)uVar6 != '\0') {
        FUN_14007cbad(param_2);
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


