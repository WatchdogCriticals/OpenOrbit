// FUN_140216dfd @ 140216dfd size=958

void FUN_140216dfd(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  code *pcVar5;
  int iVar6;
  HANDLE pvVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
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
      uVar8 = param_2[0x10];
      do {
        LOCK();
        uVar15 = param_2[0x10];
        bVar16 = uVar8 == uVar15;
        if (bVar16) {
          param_2[0x10] = uVar8 | param_2[0x32];
        }
        else {
          uVar8 = uVar15;
        }
        UNLOCK();
      } while (!bVar16);
      uVar15 = param_2[0x32];
      if ((uVar15 & uVar8) == 0) {
        FUN_140193de0(local_68,param_2 + 0x20);
        if (local_68[0] == 1) {
          local_50 = local_60;
          local_48 = local_58;
          FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,
                        &PTR_LAB_14053eb88,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fb8);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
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
      uVar10 = ~uVar15;
      uVar11 = 0;
      do {
        uVar9 = uVar15 - 1 & uVar13;
        uVar15 = *(ulonglong *)(param_2[0x33] + 0x20 + uVar9 * 0x28);
        if (uVar13 + 1 == uVar15) {
          if (param_2[0x30] <= uVar9 + 1) {
            uVar15 = (uVar13 & -param_2[0x31]) + param_2[0x31];
          }
          plVar2 = (longlong *)(param_2[0x33] + uVar9 * 0x28);
          if ((*plVar2 != -1) && ((uint)*plVar2 < 3)) {
            FUN_1400011d8(plVar2[1],plVar2[2],1,1);
          }
          uVar13 = uVar15;
        }
        else {
          if ((uVar8 & uVar10) == uVar13) {
            LOCK();
            uVar8 = param_2[0x42];
            *(char *)(param_2 + 0x42) = '\x01';
            UNLOCK();
            if ((char)uVar8 == '\0') {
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
      uVar8 = *puVar1;
      *puVar1 = *puVar1 | 1;
      UNLOCK();
      if ((uVar8 & 1) == 0) {
        uVar8 = param_2[0x10];
        uVar11 = 0;
        if ((~(uint)uVar8 & 0x3e) == 0) {
          iVar12 = 1;
          iVar14 = 0;
          uVar11 = 0;
          do {
            if (uVar11 < 7) {
              if (uVar11 != 0) {
                iVar6 = iVar14;
                do {
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            uVar11 = uVar11 + 1;
            uVar8 = param_2[0x10];
            iVar14 = iVar14 + iVar12;
            iVar12 = iVar12 + 2;
          } while ((~(uint)uVar8 & 0x3e) == 0);
        }
        uVar15 = *param_2;
        LOCK();
        lpMem = (undefined8 *)param_2[1];
        param_2[1] = 0;
        UNLOCK();
        uVar13 = uVar15 >> 1;
        if (lpMem == (undefined8 *)0x0 && uVar13 != uVar8 >> 1) {
          iVar14 = uVar11 * uVar11;
          iVar12 = uVar11 * 2 + 1;
          do {
            if (uVar11 < 7) {
              if (uVar11 != 0) {
                iVar6 = iVar14;
                do {
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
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
        while (uVar13 != uVar8 >> 1) {
          uVar13 = (ulonglong)((uint)uVar13 & 0x1f);
          if (uVar13 == 0x1f) {
            FUN_140247965(lpMem);
            puVar3 = (undefined8 *)*lpMem;
            pvVar7 = GetProcessHeap();
            HeapFree(pvVar7,0,lpMem);
            lpMem = puVar3;
          }
          else {
            FUN_140268fb1(lpMem + uVar13 * 5 + 1);
            lVar4 = lpMem[uVar13 * 5 + 1];
            if ((lVar4 != -1) && ((uint)lVar4 < 3)) {
              FUN_1400011d8(lpMem[uVar13 * 5 + 2],lpMem[uVar13 * 5 + 3],1,1);
            }
          }
          uVar15 = uVar15 + 2;
          uVar13 = uVar15 >> 1;
        }
        if (lpMem != (undefined8 *)0x0) {
          pvVar7 = GetProcessHeap();
          HeapFree(pvVar7,0,lpMem);
        }
        *param_2 = uVar15 & 0xfffffffffffffffe;
      }
      LOCK();
      uVar8 = param_2[0x32];
      *(char *)(param_2 + 0x32) = '\x01';
      UNLOCK();
      if ((char)uVar8 != '\0') {
        FUN_1402171bb(param_2);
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
      uVar8 = param_2[0x10];
      *(char *)(param_2 + 0x10) = '\x01';
      UNLOCK();
      if ((char)uVar8 != '\0') {
        FUN_1402216c7(param_2);
        return;
      }
    }
  }
  return;
}


