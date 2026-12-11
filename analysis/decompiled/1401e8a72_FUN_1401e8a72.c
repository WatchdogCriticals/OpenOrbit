// FUN_1401e8a72 @ 1401e8a72 size=614

void FUN_1401e8a72(longlong *param_1,longlong *param_2)

{
  code *pcVar1;
  IErrorInfo *pIVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  HRESULT HVar7;
  IErrorInfoVtbl *pIVar8;
  IErrorInfo *This;
  longlong lVar9;
  IErrorInfo *pIVar10;
  undefined1 local_79;
  IErrorInfo *local_78;
  code *local_70;
  IErrorInfo *local_68;
  longlong local_60;
  longlong local_58;
  IErrorInfo *local_50;
  IErrorInfo local_48;
  
  do {
    local_78 = (IErrorInfo *)((ulonglong)local_78 & 0xffffffffffffff00);
    iVar6 = (**(code **)(*param_2 + 0x38))(param_2,&local_78);
    if (iVar6 < 0) {
      local_68 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_68);
LAB_1401e8c4c:
      if (local_68 != (IErrorInfo *)0x0) {
        pIVar8 = local_68->lpVtbl;
        This = local_68;
LAB_1401e8c82:
        (*pIVar8->Release)(This);
      }
LAB_1401e8c85:
      pIVar10 = (IErrorInfo *)0xffffffffffffffff;
LAB_1401e8c8a:
      *param_1 = (longlong)pIVar10;
      return;
    }
    if ((char)local_78 != '\x01') goto LAB_1401e8c85;
    local_78 = (IErrorInfo *)0x0;
    iVar6 = (**(code **)(*param_2 + 0x30))(param_2,&local_78);
    This = local_78;
    if (iVar6 < 0) {
      local_68 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_68);
      goto LAB_1401e8c4c;
    }
    if (local_78 == (IErrorInfo *)0x0) goto LAB_1401e8c85;
    local_78 = (IErrorInfo *)((ulonglong)local_78 & 0xffffffffffffff00);
    iVar6 = (**(code **)(*param_2 + 0x40))(param_2,&local_78);
    if (iVar6 < 0) {
      local_68 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_68);
      if (local_68 != (IErrorInfo *)0x0) {
        (*local_68->lpVtbl->Release)(local_68);
      }
      pIVar8 = This->lpVtbl;
      goto LAB_1401e8c82;
    }
    local_78 = (IErrorInfo *)0x0;
    HVar7 = (*This->lpVtbl->GetHelpFile)(This,(BSTR *)&local_78);
    pIVar2 = local_78;
    if (HVar7 < 0) {
      local_68 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_68);
      if (local_68 != (IErrorInfo *)0x0) {
        (*local_68->lpVtbl->Release)(local_68);
      }
      (*This->lpVtbl->Release)(This);
    }
    else {
      local_50 = local_78;
      local_68 = (IErrorInfo *)0x0;
      local_60 = 1;
      local_58 = 0;
      local_48.lpVtbl = (IErrorInfoVtbl *)&local_50;
      local_78 = &local_48;
      local_70 = FUN_140420385;
      cVar5 = FUN_1400131a0(&local_68,&PTR_DAT_140542088,&DAT_140574e6c,&local_78);
      lVar4 = local_58;
      lVar3 = local_60;
      pIVar10 = local_68;
      if (cVar5 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_79,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_1404208c3(pIVar2);
      (*This->lpVtbl->Release)(This);
      if (pIVar10 != (IErrorInfo *)0xffffffffffffffff) {
        lVar9 = lVar4;
        FUN_1403fad23(lVar3);
        if (lVar9 != 0) {
          param_1[1] = lVar3;
          param_1[2] = lVar4;
          goto LAB_1401e8c8a;
        }
        FUN_1400011d8(pIVar10,lVar3,1,1);
      }
    }
  } while( true );
}


