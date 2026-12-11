// FUN_140365800 @ 140365800 size=1739

/* WARNING: Removing unreachable block (ram,0x00014036596b) */

void FUN_140365800(ulonglong *param_1,ulonglong *param_2,char param_3)

{
  LPVOID lpMem;
  code *pcVar1;
  WCHAR WVar2;
  WCHAR WVar3;
  DWORD DVar4;
  DWORD DVar5;
  HANDLE pvVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong *puVar13;
  WCHAR *lpBuffer;
  LPWSTR pWVar14;
  ulonglong uVar15;
  bool bVar16;
  WCHAR local_4a8 [512];
  int local_a8 [2];
  LPCWSTR local_a0;
  undefined8 local_98;
  ulonglong local_90;
  LPWSTR local_88;
  ulonglong local_80;
  LPCWSTR local_78;
  ulonglong *local_70;
  ulonglong *local_68;
  LPWSTR local_60;
  LPWSTR local_58;
  char local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_78 = (LPCWSTR)param_2[1];
  uVar8 = param_2[2];
  if (uVar8 < 4) {
    if (uVar8 == 0) goto LAB_14036590c;
    if (uVar8 == 3) {
      if (local_78[1] == L':') {
        WVar2 = local_78[2];
        if (WVar2 != L'\0') goto LAB_1403658ac;
        if ((*local_78 != L'/') && (*local_78 != L'\\')) goto LAB_1403658f9;
      }
    }
    else if (uVar8 == 1) {
      if (*local_78 == L'\0') goto LAB_1403658f9;
      goto LAB_14036590c;
    }
    goto LAB_1403658d8;
  }
  if ((*(longlong *)local_78 == 0x5c003f005c005c) || (*(longlong *)local_78 == 0x5c003f003f005c))
  goto LAB_1403658f9;
  if (0xf7 < uVar8) goto LAB_14036590c;
  if (local_78[1] == L':') {
    WVar2 = local_78[2];
LAB_1403658ac:
    if ((WVar2 != L'/') && (WVar2 != L'\\')) goto LAB_1403658d8;
    WVar2 = *local_78;
    if ((WVar2 != L'/') && (WVar2 != L'\\')) goto LAB_1403658f9;
  }
  else {
LAB_1403658d8:
    WVar2 = *local_78;
  }
  if (((WVar2 != L'\\') && (WVar2 != L'/')) || ((local_78[1] != L'\\' && (local_78[1] != L'/')))) {
LAB_14036590c:
    local_90 = 0;
    local_88 = (LPWSTR)0x2;
    local_80 = 0;
    uVar8 = 0x200;
    local_58 = (LPWSTR)0x2;
    uVar15 = 0;
    uVar12 = 0;
    uVar11 = 0;
    local_70 = param_2;
    local_68 = param_1;
    local_49 = param_3;
LAB_14036597f:
    uVar10 = 0x200;
    lpBuffer = local_4a8;
    do {
      SetLastError(0);
      local_60 = lpBuffer;
      DVar4 = GetFullPathNameW(local_78,(DWORD)uVar8,lpBuffer,(LPWSTR *)0x0);
      uVar9 = (ulonglong)DVar4;
      if ((DVar4 == 0) && (DVar5 = GetLastError(), DVar5 != 0)) {
        DVar4 = GetLastError();
        if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
          PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
        }
        uVar8 = (ulonglong)DVar4 << 0x20 | 2;
        puVar7 = local_68;
        puVar13 = local_70;
        if (local_90 == 0) goto LAB_140365d68;
LAB_140365d48:
        puVar7 = local_68;
        pWVar14 = local_88;
        pvVar6 = GetProcessHeap();
        HeapFree(pvVar6,0,pWVar14);
        if (uVar8 != 0) {
LAB_140365d68:
          puVar7[1] = uVar8;
          *puVar7 = 0xffffffffffffffff;
          if (*puVar13 == 0) {
            return;
          }
          lpMem = (LPVOID)puVar13[1];
          pvVar6 = GetProcessHeap();
          HeapFree(pvVar6,0,lpMem);
          return;
        }
LAB_140365d9a:
        puVar7[2] = puVar13[2];
        uVar8 = puVar13[1];
        *puVar7 = *puVar13;
        puVar7[1] = uVar8;
        return;
      }
      puVar13 = local_70;
      bVar16 = uVar9 <= uVar8;
      if (uVar8 == uVar9) {
        DVar4 = GetLastError();
        if (DVar4 != 0x7a) {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c58);
          goto LAB_140365ece;
        }
        uVar8 = uVar8 * 2;
        if (0xfffffffe < uVar8) {
          uVar8 = 0xffffffff;
        }
      }
      else {
        uVar8 = uVar9;
        if (bVar16) {
          if (uVar10 < uVar9) {
            FUN_14046c060(0,uVar9,uVar10,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c40);
            goto LAB_140365ece;
          }
          local_70[2] = 0;
          if ((local_49 == '\0') && (DVar4 < 0xf7)) {
            uVar8 = *local_70;
            if (uVar9 < uVar8) {
              uVar15 = 0;
              local_a0 = local_78;
              uVar11 = uVar8;
            }
            else {
              uVar11 = uVar9 + 1;
              FUN_14047e520(local_a8,uVar8,local_78,uVar11,2,2);
              if (local_a8[0] == 1) {
                FUN_14046a627(local_a0,local_98);
                goto LAB_140365ece;
              }
              puVar13[1] = (ulonglong)local_a0;
              *puVar13 = uVar11;
              uVar15 = 0;
            }
          }
          else {
            pWVar14 = local_60;
            if (DVar4 < 3) {
              if (DVar4 == 2) {
                WVar2 = *local_60;
joined_r0x000140365b5c:
                if (WVar2 == L'\\') {
                  WVar3 = local_60[1];
LAB_140365b7b:
                  if (WVar3 == L'\\') {
LAB_140365b81:
                    uVar9 = uVar9 - 2;
                    local_58 = 
                    L"\\\\?\\UNC\\慦慴\x206c畲瑮浩⁥牥潲㩲䘠楡敬⁤潴朠潲⁷䱔⁓敤瑳畲瑣牯氠獩ⱴ愠潢瑲湩੧甼歮潮湷ा琊牨慥⁤쀧✃⠠ᯀ\x2029慨⁳癯牥汦睯摥椠獴猠慴正\n爯獵捴〯晥戱㍣㘸㔰㔹㘹慤慤昸㙢戵〵㈴愵扡攲㙡㜳⽡楬牢牡⽹瑳層牳屣祳屳牰捯獥屳楷摮睯屳档汩彤楰数爮s"
                    ;
                    uVar8 = 8;
                    bVar16 = false;
                    pWVar14 = local_60 + 2;
                    goto LAB_140365ca1;
                  }
                }
LAB_140365c9e:
                local_58 = (LPWSTR)0x2;
                bVar16 = true;
                uVar8 = 0;
              }
              else {
                local_58 = (LPWSTR)0x2;
                bVar16 = true;
                uVar8 = 0;
              }
            }
            else {
              WVar3 = local_60[1];
              if ((WVar3 != L':') || (local_60[2] != L'\\')) {
                WVar2 = *local_60;
                if (DVar4 == 3) goto joined_r0x000140365b5c;
                if ((WVar2 == L'\\') && (WVar3 != L'?')) {
                  if (WVar3 != L'\\') goto LAB_140365b7b;
                  if (local_60[2] == L'?') {
                    if (local_60[3] == L'\\') goto LAB_140365c9e;
                  }
                  else if ((local_60[2] == L'.') && (local_60[3] == L'\\')) {
                    uVar9 = uVar9 - 4;
                    local_58 = 
                    L"\\\\?\\\\\\?\\UNC\\慦慴\x206c畲瑮浩⁥牥潲㩲䘠楡敬⁤潴朠潲⁷䱔⁓敤瑳畲瑣牯氠獩ⱴ愠潢瑲湩੧甼歮潮湷ा琊牨慥⁤쀧✃⠠ᯀ\x2029慨⁳癯牥汦睯摥椠獴猠慴正\n爯獵捴〯晥戱㍣㘸㔰㔹㘹慤慤昸㙢戵〵㈴愵扡攲㙡㜳⽡楬牢牡⽹瑳層牳屣祳屳牰捯獥屳楷摮睯屳档汩彤楰数爮s"
                    ;
                    uVar8 = 4;
                    bVar16 = false;
                    pWVar14 = local_60 + 4;
                    goto LAB_140365ca1;
                  }
                  goto LAB_140365b81;
                }
                goto LAB_140365c9e;
              }
              local_58 = 
              L"\\\\?\\\\\\?\\UNC\\慦慴\x206c畲瑮浩⁥牥潲㩲䘠楡敬⁤潴朠潲⁷䱔⁓敤瑳畲瑣牯氠獩ⱴ愠潢瑲湩੧甼歮潮湷ा琊牨慥⁤쀧✃⠠ᯀ\x2029慨⁳癯牥汦睯摥椠獴猠慴正\n爯獵捴〯晥戱㍣㘸㔰㔹㘹慤慤昸㙢戵〵㈴愵扡攲㙡㜳⽡楬牢牡⽹瑳層牳屣祳屳牰捯獥屳楷摮睯屳档汩彤楰数爮s"
              ;
              uVar8 = 4;
              bVar16 = false;
            }
LAB_140365ca1:
            uVar15 = *local_70;
            if (uVar9 + uVar8 < uVar15) {
              local_a0 = local_78;
              uVar11 = uVar15;
            }
            else {
              uVar11 = uVar9 + uVar8 + 1;
              FUN_14047e520(local_a8,uVar15,local_78,uVar11,2,2);
              if ((char)local_a8[0] != '\0') {
                FUN_14046a627(local_a0,local_98);
LAB_140365ece:
                    /* WARNING: Does not return */
                pcVar1 = (code *)invalidInstructionException();
                (*pcVar1)();
              }
              puVar13[1] = (ulonglong)local_a0;
              *puVar13 = uVar11;
            }
            local_60 = pWVar14;
            if (uVar11 < uVar8) {
              FUN_14047e490(puVar13,0,uVar8,2,2);
              uVar15 = puVar13[2];
              uVar11 = *puVar13;
              local_a0 = (LPCWSTR)puVar13[1];
LAB_140365ccb:
              FUN_140469a10(local_a0 + uVar15,local_58,(int)uVar8 * 2);
            }
            else {
              uVar15 = 0;
              if (!bVar16) goto LAB_140365ccb;
            }
            uVar15 = uVar15 + uVar8;
            puVar13[2] = uVar15;
          }
          if (uVar11 - uVar15 < uVar9) {
            FUN_14047e490(puVar13,uVar15,uVar9,2,2);
            uVar15 = puVar13[2];
            uVar11 = *puVar13;
            local_a0 = (LPCWSTR)puVar13[1];
LAB_140365cfa:
            FUN_140469a10(local_a0 + uVar15,local_60,uVar9 * 2);
          }
          else if (uVar9 != 0) goto LAB_140365cfa;
          uVar15 = uVar15 + uVar9;
          puVar13[2] = uVar15;
          if (uVar15 == uVar11) {
            FUN_14047e6a0(puVar13);
            local_a0 = (LPCWSTR)puVar13[1];
          }
          local_a0[uVar15] = L'\0';
          puVar13[2] = uVar15 + 1;
          if (local_90 == 0) {
            puVar7 = local_68;
            goto LAB_140365d9a;
          }
          uVar8 = 0;
          goto LAB_140365d48;
        }
      }
      if (uVar8 < 0x201) goto LAB_14036597f;
      if (uVar12 - uVar11 < uVar8 - uVar11) {
        FUN_14047e490(&local_90,uVar11,uVar8 - uVar11,2,2);
        local_58 = local_88;
        uVar15 = local_90;
      }
      uVar8 = 0xffffffff;
      if (uVar15 < 0xffffffff) {
        uVar8 = uVar15;
      }
      uVar10 = uVar8;
      uVar11 = uVar8;
      uVar12 = uVar15;
      lpBuffer = local_58;
      local_80 = uVar8;
    } while( true );
  }
LAB_1403658f9:
  param_1[2] = param_2[2];
  uVar8 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar8;
  return;
}


