// FUN_14036cd80 @ 14036cd80 size=325

void FUN_14036cd80(undefined8 *param_1,longlong param_2,longlong param_3,LPCWSTR param_4,int param_5
                  )

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  DWORD DVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  bool bVar9;
  ulonglong *local_78;
  code *local_70;
  ulonglong local_68;
  undefined8 *local_60;
  ulonglong local_58;
  longlong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_60 = param_1;
  while( true ) {
    lVar6 = param_2 + 0x168;
    local_68 = (ulonglong)*(ushort *)(param_2 + 0x3d2);
    lVar7 = local_68 * 0x38;
    uVar8 = 0xffffffffffffffff;
    local_50 = param_2;
    do {
      if (lVar7 == 0) {
        uVar8 = local_68;
        goto LAB_14036ce24;
      }
      iVar2 = CompareStringOrdinal
                        (param_4,param_5,*(LPCWSTR *)(lVar6 + 0x28),*(int *)(lVar6 + 0x30),1);
      uVar3 = iVar2 - 1;
      if (2 < uVar3) {
        DVar4 = GetLastError();
        if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
          PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
        }
        local_58 = (ulonglong)DVar4 << 0x20 | 2;
        local_78 = &local_58;
        local_70 = FUN_14001fa50;
        FUN_14046bfb0(&DAT_14055c293,&local_78,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055c2c0);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      lVar6 = lVar6 + 0x38;
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + -0x38;
    } while (uVar3 == 2);
    if (uVar3 == 1) break;
LAB_14036ce24:
    bVar9 = param_3 == 0;
    param_3 = param_3 + -1;
    if (bVar9) {
      uVar5 = 1;
      param_3 = 0;
LAB_14036ce41:
      local_60[1] = local_50;
      local_60[2] = param_3;
      local_60[3] = uVar8;
      *local_60 = uVar5;
      return;
    }
    param_2 = *(longlong *)(local_50 + 0x3d8 + uVar8 * 8);
  }
  uVar5 = 0;
  goto LAB_14036ce41;
}


