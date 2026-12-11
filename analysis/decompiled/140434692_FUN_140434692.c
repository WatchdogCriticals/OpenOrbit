// FUN_140434692 @ 140434692 size=1134

void FUN_140434692(undefined2 *param_1,undefined8 *param_2,ulonglong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  code *pcVar4;
  ulonglong *puVar5;
  ushort uVar6;
  longlong lVar7;
  LPVOID pvVar8;
  HANDLE hHeap;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  LPVOID lpMem;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  ulonglong unaff_R15;
  undefined8 local_b8;
  ulonglong local_a8;
  ulonglong local_a0;
  int local_94;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong *local_78;
  ulonglong local_70;
  int local_64;
  longlong local_60;
  LPVOID local_58;
  ulonglong local_50;
  undefined2 *local_48;
  
  lVar1 = param_2[9];
  local_48 = param_1;
  if (lVar1 != 0) {
    lVar2 = param_2[8];
    local_58 = (LPVOID)*param_2;
    local_60 = param_2[4];
    uVar6 = *(ushort *)(param_2 + 0xf);
    lpMem = (LPVOID)param_2[6];
    local_a8 = param_2[7];
    lVar13 = 0;
    bVar14 = false;
    uVar10 = 0;
    local_78 = param_3;
    do {
      local_b8 = 0;
      uVar12 = *(ulonglong *)(lVar2 + lVar13);
      lVar7 = uVar12 - 2;
      if (uVar12 < 2) {
        lVar7 = 2;
      }
      if (lVar7 == 2) {
        *(undefined1 *)((longlong)param_2 + 0x86) = 1;
        if ((uVar12 & 1) != 0) {
          uVar3 = *(undefined8 *)(lVar2 + 0x10 + lVar13);
          param_2[0xb] = *(undefined8 *)(lVar2 + 8 + lVar13);
          param_2[10] = uVar3;
        }
        if (*(int *)(lVar2 + 0x18 + lVar13) == 1) {
          param_2[0xc] = *(undefined8 *)(lVar2 + 0x20 + lVar13);
        }
LAB_140434888:
      }
      else {
        if (lVar7 != 3) {
          if (lVar7 == 4) {
            if (!bVar14) {
              local_64 = FUN_140434499(local_78[1],local_78[2]);
            }
            bVar14 = true;
            if (*(int *)(lVar2 + 0x18 + lVar13) == local_64) {
              uVar12 = *(ulonglong *)(lVar2 + 8 + lVar13);
              uVar11 = *(ulonglong *)(lVar2 + 0x10 + lVar13);
              uVar9 = uVar12;
              FUN_140014410(&local_90,uVar12,uVar11);
              if ((char)local_90 == '\0') {
                if (local_60 == 0) {
                  uVar12 = local_78[2];
                  if ((longlong)uVar12 < 0) {
LAB_140434aef:
                    local_a0 = local_70;
                    goto LAB_140434af9;
                  }
                  if (uVar12 == 0) {
                    local_90 = 0;
                    local_88 = 1;
                    local_80 = 0;
                    local_70 = 1;
                  }
                  else {
                    uVar9 = local_78[1];
                    local_70 = FUN_140361f10(0,uVar12);
                    if (local_70 == 0) {
                      local_b8 = 1;
                      local_70 = uVar12;
                      goto LAB_140434aef;
                    }
                    local_80 = 0;
                    local_90 = uVar12;
                    local_88 = local_70;
                    FUN_140469a10(local_70,uVar9,uVar12);
                    local_80 = uVar12;
                  }
                  local_60 = FUN_140001321(&local_90);
                  param_2[4] = local_60;
                  param_2[5] = uVar9;
                  uVar12 = *(ulonglong *)(lVar2 + 8 + lVar13);
                  uVar11 = *(ulonglong *)(lVar2 + 0x10 + lVar13);
                }
                local_b8 = 0;
                if ((longlong)uVar11 < 0) goto LAB_140434af9;
                local_50 = unaff_R15;
                if (uVar11 == 0) {
                  uVar9 = 1;
                  local_a0 = 0;
                }
                else {
                  uVar9 = FUN_140361f10(0,uVar11);
                  if (uVar9 == 0) {
                    local_b8 = 1;
                    local_a0 = uVar11;
                    goto LAB_140434af9;
                  }
                  FUN_140469a10(uVar9,uVar12,uVar11);
                  local_a0 = uVar11;
                }
                puVar5 = local_78;
                FUN_1400011d8(*local_78,local_78[1],1,1);
                *puVar5 = local_a0;
                puVar5[1] = uVar9;
                puVar5[2] = uVar11;
                uVar6 = uVar6 | 0x800;
                *(ushort *)(param_2 + 0xf) = uVar6;
                unaff_R15 = local_50;
                local_a0 = uVar9;
              }
              else {
              }
              bVar14 = true;
              goto LAB_14043488b;
            }
          }
          goto LAB_140434888;
        }
        if ((uVar10 & 1) == 0) {
          uVar10 = local_a8;
          local_94 = FUN_140434499(lpMem,local_a8);
        }
        uVar10 = CONCAT71((int7)(uVar10 >> 8),1);
        if (*(int *)(lVar2 + 0x18 + lVar13) != local_94) goto LAB_140434888;
        uVar12 = *(ulonglong *)(lVar2 + 0x10 + lVar13);
        if ((longlong)uVar12 < 0) {
LAB_140434abb:
          local_a0 = unaff_R15;
LAB_140434af9:
          FUN_14046a627(local_b8,local_a0);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        if (uVar12 == 0) {
          unaff_R15 = 1;
          local_90 = 0;
LAB_14043491d:
          local_88 = unaff_R15;
          local_80 = uVar12;
          pvVar8 = (LPVOID)FUN_140001321(&local_90);
          param_2[6] = pvVar8;
          param_2[7] = uVar10;
          uVar11 = uVar10;
          if (local_58 == (LPVOID)0x0) {
            *param_2 = lpMem;
            param_2[1] = local_a8;
            local_a8 = uVar10;
            local_58 = lpMem;
          }
          else {
            if (local_a8 != 0) {
              hHeap = GetProcessHeap();
              uVar11 = 0;
              HeapFree(hHeap,0,lpMem);
            }
            local_a8 = uVar10;
          }
        }
        else {
          uVar3 = *(undefined8 *)(lVar2 + 8 + lVar13);
          unaff_R15 = FUN_140361f10(0,uVar12);
          if (unaff_R15 == 0) {
            local_b8 = 1;
            unaff_R15 = uVar12;
            goto LAB_140434abb;
          }
          FUN_140469a10(unaff_R15,uVar3,uVar12);
          uVar10 = unaff_R15;
          FUN_140014410(&local_90,unaff_R15,uVar12);
          if ((char)local_90 == '\0') {
            local_90 = uVar12;
            goto LAB_14043491d;
          }
          uVar11 = unaff_R15;
          FUN_1400011d8(uVar12,unaff_R15,1,1);
          pvVar8 = lpMem;
        }
        uVar10 = CONCAT71((int7)(uVar11 >> 8),1);
        lpMem = pvVar8;
      }
LAB_14043488b:
      lVar13 = lVar13 + 0x28;
    } while (lVar1 * 0x28 != lVar13);
  }
  *local_48 = 0xffff;
  return;
}


