// FUN_14041cd65 @ 14041cd65 size=713

void FUN_14041cd65(longlong *param_1)

{
  code *pcVar1;
  IErrorInfo *This;
  int iVar2;
  HRESULT HVar3;
  undefined8 uVar4;
  longlong lVar5;
  IErrorInfo *pIVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined **ppuVar11;
  char *pcVar12;
  longlong local_78;
  IErrorInfo *local_70;
  int local_68;
  char *local_60;
  IErrorInfo *local_58;
  longlong local_50;
  char *local_48;
  
  local_78 = 0;
  uVar4 = FUN_14042096b("Wind",0x21);
  iVar2 = RoGetActivationFactory(uVar4,&DAT_140574614,&local_78);
  if (iVar2 == -0x7ffbfe10) {
    local_58 = (IErrorInfo *)0x0;
    CoIncrementMTAUsage();
    iVar2 = RoGetActivationFactory(uVar4,&DAT_140574614,&local_78);
  }
  if (local_78 == 0) {
    if (iVar2 == -0x7ffbfeac) {
      FUN_14041c88a(&local_58,0x26);
      pcVar8 = (char *)0x21;
      pcVar10 = local_48;
      pcVar12 = (char *)0x21;
      do {
        while( true ) {
          pcVar9 = "Wind";
          lVar5 = FUN_140017c10(0x2e,"Wind",pcVar12);
          if (lVar5 != 1) goto LAB_14041cef2;
          pcVar12 = pcVar9;
          if ((0x104080UL >> ((ulonglong)pcVar9 & 0x3f) & 1) == 0) break;
          if (pcVar8 < pcVar9) {
            FUN_14046c1c0("Wind",pcVar8,0,pcVar9,&PTR_s____cargo_registry_src_index_crat_1405742a0);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          pcVar8 = pcVar9 + 5;
          if (pcVar10 < pcVar9 + 5) {
            if (pcVar10 < pcVar9) {
              ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1405742b8;
              pcVar8 = (char *)0x0;
              goto LAB_14041cff1;
            }
            pcVar8 = pcVar10;
          }
          pcVar10 = pcVar8;
          FUN_140469a10(local_50,"Wind",pcVar9);
          if (pcVar10 < pcVar9) {
            ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1405742d0;
            pcVar8 = pcVar9;
            pcVar9 = pcVar10;
LAB_14041cff1:
            FUN_14046c060(pcVar8,pcVar9,pcVar10,ppuVar11);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          if ((longlong)pcVar10 - (longlong)pcVar9 != 5) {
            FUN_14046c450((longlong)pcVar10 - (longlong)pcVar9,5,
                          &PTR_s____cargo_registry_src_index_crat_1405742e8);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          builtin_strncpy(pcVar9 + local_50,".dll",5);
          FUN_14041ee98(&local_70,local_50,uVar4);
          This = local_70;
          if (local_68 == 0) {
            FUN_1400011d8(local_58,local_50,1,1);
            if (This == (IErrorInfo *)0x0) goto LAB_14041cf0b;
            local_70 = (IErrorInfo *)0x0;
            HVar3 = (*This->lpVtbl->QueryInterface)(This,(IID *)&DAT_140574614,&local_70);
            if (HVar3 < 0) {
              local_58 = (IErrorInfo *)0x0;
              GetErrorInfo(0,&local_58);
              pIVar6 = local_58;
            }
            else {
              HVar3 = 0;
              pIVar6 = local_70;
              if (local_70 == (IErrorInfo *)0x0) {
                local_58 = (IErrorInfo *)0x0;
                GetErrorInfo(0,&local_58);
                HVar3 = -0x7fffbffd;
                pIVar6 = local_58;
              }
            }
            *param_1 = (longlong)pIVar6;
            *(HRESULT *)(param_1 + 1) = HVar3;
            (*This->lpVtbl->Release)(This);
            goto LAB_14041cf1a;
          }
          local_60 = pcVar10;
          if (local_70 != (IErrorInfo *)0x0) {
            (*local_70->lpVtbl->Release)(local_70);
          }
          pcVar8 = pcVar9;
          pcVar10 = local_60;
        }
      } while (pcVar9 <= pcVar8);
LAB_14041cef2:
      FUN_1400011d8(local_58,local_50,1,1);
LAB_14041cf0b:
      iVar7 = -0x7ffbfeac;
    }
    else {
      iVar7 = 0x535f4f4b;
      if (iVar2 != 0) {
        iVar7 = iVar2;
      }
    }
    *param_1 = 0;
    *(int *)(param_1 + 1) = iVar7;
  }
  else {
    *param_1 = local_78;
    *(undefined4 *)(param_1 + 1) = 0;
  }
LAB_14041cf1a:
  FUN_1404208c3(uVar4);
  return;
}


