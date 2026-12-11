// FUN_1403763a0 @ 1403763a0 size=1006

void FUN_1403763a0(ulonglong *param_1,LPCWSTR param_2,ulonglong *param_3)

{
  code *pcVar1;
  size_t _Size;
  ulonglong *puVar2;
  DWORD DVar3;
  DWORD DVar4;
  int iVar5;
  HANDLE pvVar6;
  LPCWSTR pWVar7;
  LPWSTR pWVar8;
  WCHAR *lpBuffer;
  LPCWSTR pWVar9;
  LPCWSTR pWVar10;
  LPCWSTR pWVar11;
  ulonglong uVar12;
  LPCWSTR pWVar13;
  bool bVar14;
  WCHAR local_4a8 [512];
  LPCWSTR local_a8;
  ulonglong *local_a0;
  LPCWSTR local_98;
  LPWSTR local_90;
  LPCWSTR local_88;
  ulonglong *local_80;
  LPCWSTR local_78;
  LPWSTR local_70;
  LPCWSTR local_68;
  LPCWSTR local_60;
  LPWSTR local_58;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_78 = (LPCWSTR)0x0;
  local_70 = (LPWSTR)0x2;
  local_68 = (LPCWSTR)0x0;
  pWVar10 = (LPCWSTR)0x200;
  local_58 = (LPWSTR)0x2;
  local_a8 = (LPCWSTR)0x0;
  pWVar7 = (LPCWSTR)0x0;
  pWVar13 = (LPCWSTR)0x0;
  local_a0 = param_1;
  local_80 = param_3;
  local_60 = param_2;
LAB_14037643f:
  lpBuffer = local_4a8;
  pWVar9 = (LPCWSTR)0x200;
  do {
    SetLastError(0);
    DVar3 = GetFullPathNameW(local_60,(DWORD)pWVar10,lpBuffer,(LPWSTR *)0x0);
    if ((DVar3 == 0) && (DVar4 = GetLastError(), DVar4 != 0)) {
      DVar3 = GetLastError();
      pWVar8 = local_70;
      puVar2 = local_80;
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
      local_a0[1] = (ulonglong)DVar3 << 0x20 | 2;
      *local_a0 = 0xffffffffffffffff;
      if (local_78 != (LPCWSTR)0x0) {
        pvVar6 = GetProcessHeap();
        HeapFree(pvVar6,0,pWVar8);
      }
      if (*puVar2 == 0) {
        return;
      }
      pWVar8 = (LPWSTR)puVar2[1];
LAB_14037662e:
      pvVar6 = GetProcessHeap();
      HeapFree(pvVar6,0,pWVar8);
      return;
    }
    pWVar11 = (LPCWSTR)(ulonglong)DVar3;
    bVar14 = pWVar11 <= pWVar10;
    if (pWVar10 == pWVar11) {
      DVar3 = GetLastError();
      if (DVar3 != 0x7a) {
        local_49 = 0;
        FUN_14046c120("internal error: entered unreachable code",0x28,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c58);
        goto LAB_140376795;
      }
      pWVar10 = (LPCWSTR)((longlong)pWVar10 * 2);
      if ((LPCWSTR)0xfffffffe < pWVar10) {
        pWVar10 = (LPCWSTR)0xffffffff;
      }
    }
    else {
      pWVar10 = pWVar11;
      if (bVar14) {
        if (pWVar9 < pWVar11) {
          local_49 = 0;
          FUN_14046c060(0,pWVar11,pWVar9,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c40);
        }
        else {
          pWVar10 = (LPCWSTR)*local_80;
          pWVar8 = (LPWSTR)local_80[1];
          uVar12 = local_80[2];
          if (4 < uVar12) {
            if ((LPCWSTR)(uVar12 - 5) == pWVar11) {
              _Size = (longlong)pWVar11 * 2;
              iVar5 = memcmp(lpBuffer,pWVar8 + 4,_Size);
              if (iVar5 == 0) {
                if (DVar3 == 0) {
                  local_98 = (LPCWSTR)0x0;
                  local_90 = (LPWSTR)0x2;
                  local_88 = (LPCWSTR)0x0;
                  local_60 = pWVar10;
                  local_58 = pWVar8;
                }
                else {
                  local_60 = pWVar10;
                  local_58 = pWVar8;
                  local_90 = (LPWSTR)FUN_140361f10(0,_Size);
                  if (local_90 == (LPWSTR)0x0) {
                    FUN_14046a627(2,_Size);
                    goto LAB_140376795;
                  }
                  local_98 = pWVar11;
                  FUN_140469a10(local_90,lpBuffer,_Size);
                  local_88 = pWVar11;
                }
                FUN_14047e6a0(&local_98);
                pWVar8 = local_90;
                pWVar10 = local_98;
                local_90[(longlong)pWVar11] = L'\0';
                uVar12 = (longlong)pWVar11 + 1;
                if (local_60 != (LPCWSTR)0x0) {
                  pvVar6 = GetProcessHeap();
                  HeapFree(pvVar6,0,local_58);
                }
              }
            }
            *local_a0 = (ulonglong)pWVar10;
            local_a0[1] = (ulonglong)pWVar8;
            local_a0[2] = uVar12;
            if (local_78 == (LPCWSTR)0x0) {
              return;
            }
            pWVar8 = local_70;
            goto LAB_14037662e;
          }
          local_60 = pWVar10;
          local_58 = pWVar8;
          FUN_14046c060(4,uVar12 - 1,uVar12,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559fe8);
        }
LAB_140376795:
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
    if (pWVar10 < (LPCWSTR)0x201) goto LAB_14037643f;
    if ((ulonglong)((longlong)pWVar7 - (longlong)pWVar13) <
        (ulonglong)((longlong)pWVar10 - (longlong)pWVar13)) {
      local_49 = 0;
      FUN_14047e490(&local_78,pWVar13,(longlong)pWVar10 - (longlong)pWVar13,2,2);
      local_a8 = local_78;
      local_58 = local_70;
    }
    pWVar10 = (LPCWSTR)0xffffffff;
    if (local_a8 < (LPCWSTR)0xffffffff) {
      pWVar10 = local_a8;
    }
    pWVar7 = local_a8;
    lpBuffer = local_58;
    pWVar9 = pWVar10;
    pWVar13 = pWVar10;
    local_68 = pWVar10;
  } while( true );
}


