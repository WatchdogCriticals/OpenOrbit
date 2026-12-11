// FUN_140268c37 @ 140268c37 size=890

void FUN_140268c37(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  HANDLE pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  int iVar10;
  undefined8 unaff_RBP;
  undefined8 *lpMem;
  ulonglong uVar11;
  int iVar12;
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
      uVar11 = *param_2;
      uVar8 = ~uVar13;
      uVar9 = 0;
      do {
        uVar7 = uVar13 - 1 & uVar11;
        uVar13 = *(ulonglong *)(param_2[0x33] + 0x20 + uVar7 * 0x28);
        if (uVar11 + 1 == uVar13) {
          if (param_2[0x30] <= uVar7 + 1) {
            uVar13 = (uVar11 & -param_2[0x31]) + param_2[0x31];
          }
          FUN_140221146(param_2[0x33] + uVar7 * 0x28);
          uVar11 = uVar13;
        }
        else {
          if ((uVar6 & uVar8) == uVar11) {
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
          if (uVar9 < 7) {
            if (uVar9 != 0) {
              iVar10 = uVar9 * uVar9;
              do {
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          uVar9 = uVar9 + 1;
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
        uVar9 = 0;
        if ((~(uint)uVar6 & 0x3e) == 0) {
          iVar10 = 1;
          iVar12 = 0;
          uVar9 = 0;
          do {
            if (uVar9 < 7) {
              if (uVar9 != 0) {
                iVar4 = iVar12;
                do {
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            uVar9 = uVar9 + 1;
            uVar6 = param_2[0x10];
            iVar12 = iVar12 + iVar10;
            iVar10 = iVar10 + 2;
          } while ((~(uint)uVar6 & 0x3e) == 0);
        }
        uVar13 = *param_2;
        LOCK();
        lpMem = (undefined8 *)param_2[1];
        param_2[1] = 0;
        UNLOCK();
        uVar11 = uVar13 >> 1;
        if (lpMem == (undefined8 *)0x0 && uVar11 != uVar6 >> 1) {
          iVar12 = uVar9 * uVar9;
          iVar10 = uVar9 * 2 + 1;
          do {
            if (uVar9 < 7) {
              if (uVar9 != 0) {
                iVar4 = iVar12;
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
            uVar9 = uVar9 + 1;
            iVar12 = iVar12 + iVar10;
            iVar10 = iVar10 + 2;
          } while (lpMem == (undefined8 *)0x0);
        }
        while (uVar11 != uVar6 >> 1) {
          uVar11 = (ulonglong)((uint)uVar11 & 0x1f);
          if (uVar11 == 0x1f) {
            FUN_140247965(lpMem);
            puVar2 = (undefined8 *)*lpMem;
            pvVar5 = GetProcessHeap();
            HeapFree(pvVar5,0,lpMem);
            lpMem = puVar2;
          }
          else {
            FUN_140268fb1(lpMem + uVar11 * 5 + 1);
            FUN_140221146(lpMem + uVar11 * 5 + 1);
          }
          uVar13 = uVar13 + 2;
          uVar11 = uVar13 >> 1;
        }
        if (lpMem != (undefined8 *)0x0) {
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
        FUN_140221082(param_2);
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


