// FUN_1403610a0 @ 1403610a0 size=902

undefined8
FUN_1403610a0(DWORD param_1,byte *param_2,ulonglong param_3,byte *param_4,ulonglong *param_5)

{
  code *pcVar1;
  byte bVar2;
  BOOL BVar3;
  UINT UVar4;
  HANDLE hConsoleHandle;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  ulonglong *puVar10;
  ulonglong local_90;
  ulonglong local_88;
  HANDLE local_80;
  ulonglong local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong local_68;
  ulonglong local_60;
  undefined8 local_58;
  HANDLE local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  if (param_3 == 0) {
    return 0;
  }
  if (*param_5 == 2) {
    hConsoleHandle = GetStdHandle(param_1);
    if (hConsoleHandle == (HANDLE)0x0) {
      if ((undefined **)PTR_PTR_1405c96e8 == &PTR_FUN_140559930) {
        return 1;
      }
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      return 1;
    }
    if (hConsoleHandle == (HANDLE)0xffffffffffffffff) {
      GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
      return 1;
    }
    local_50 = (HANDLE)((ulonglong)local_50 & 0xffffffff00000000);
    BVar3 = GetConsoleMode(hConsoleHandle,(LPDWORD)&local_50);
    if ((BVar3 == 0) || (UVar4 = GetConsoleOutputCP(), UVar4 == 0xfde9)) {
      *param_5 = 0;
      param_5[1] = (ulonglong)hConsoleHandle;
      goto LAB_140361201;
    }
    *param_5 = 1;
    param_5[1] = (ulonglong)hConsoleHandle;
  }
  else {
    hConsoleHandle = (HANDLE)param_5[1];
    if ((*param_5 & 1) == 0) {
LAB_140361201:
      local_80 = hConsoleHandle;
      local_50 = hConsoleHandle;
      uVar5 = FUN_140361710(&local_50,param_2,param_3);
      return uVar5;
    }
  }
  bVar2 = param_4[4];
  if ((ulonglong)bVar2 == 0) {
    uVar6 = 0x1000;
    if (param_3 < 0x1000) {
      uVar6 = param_3;
    }
    FUN_140014410(&local_68,param_2,uVar6);
    if ((char)local_68 != '\0') {
      if (local_60 == 0) {
        bVar2 = *param_2;
        if (0x32 < (byte)(bVar2 + 0x3e)) {
          return 1;
        }
        if (param_3 < (byte)(&DAT_14055b670)[bVar2]) {
          *param_4 = bVar2;
          param_4[4] = 1;
          return 0;
        }
        return 1;
      }
      if (param_3 < local_60) {
        FUN_14046c060(0,local_60,param_3,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b7f0);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_140014410(&local_50,param_2);
      if ((int)local_50 == 1) {
        uStack_70 = uStack_40;
        uStack_6c = uStack_3c;
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_78,&DAT_14055a1f0,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b7d8);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_60 = CONCAT44(uStack_44,local_48);
      local_58 = CONCAT44(uStack_3c,uStack_40);
    }
    uVar5 = FUN_140361480(hConsoleHandle,local_60,local_58);
    return uVar5;
  }
  if (3 < bVar2) {
    FUN_14046bfb0("Unexpected number of bytes for incomplete UTF-8 codepoint.",0x75,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b848);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if ((char)*param_2 < -0x40) {
    param_4[bVar2] = *param_2;
    bVar2 = param_4[4] + 1;
    param_4[4] = bVar2;
    uVar6 = (ulonglong)(byte)(&DAT_14055b670)[*param_4];
    if (bVar2 < (byte)(&DAT_14055b670)[*param_4]) {
      return 0;
    }
    local_88 = uVar6;
    if (4 < bVar2) {
      FUN_14046c060(0,bVar2,4,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b890);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140014410(&local_50,param_4);
    param_4[4] = 0;
    if ((char)local_50 == '\0') {
      uVar8 = CONCAT44(uStack_44,local_48);
      if (CONCAT44(uStack_3c,uStack_40) == uVar6) {
        uVar7 = FUN_140361480(hConsoleHandle,uVar8,uVar6);
        if ((uVar7 & 1) != 0) {
          return 1;
        }
        if (uVar6 == uVar8) {
          return 0;
        }
        puVar9 = &local_78;
        puVar10 = &local_68;
        local_68 = uVar6;
      }
      else {
        puVar9 = &local_88;
        puVar10 = &local_90;
      }
      FUN_14046bfdf(0,puVar9,puVar10,0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  else {
    param_4[4] = 0;
  }
  return 1;
}


