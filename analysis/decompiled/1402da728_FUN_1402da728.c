// FUN_1402da728 @ 1402da728 size=880

void FUN_1402da728(char *param_1,undefined8 *param_2,longlong *param_3)

{
  PCCERT_CONTEXT *ppCVar1;
  undefined8 uVar2;
  PCCERT_CONTEXT pCVar3;
  PCCERT_CONTEXT pCVar4;
  code *pcVar5;
  PCCERT_CONTEXT *ppCVar6;
  HCERTCHAINENGINE pvVar7;
  char cVar8;
  BOOL BVar9;
  DWORD DVar10;
  PCCERT_CONTEXT *ppCVar11;
  PCCERT_CONTEXT *ppCVar12;
  HCERTSTORE pvVar13;
  PCCERT_CONTEXT pCVar14;
  HCERTSTORE pvVar15;
  undefined1 local_121 [4];
  undefined1 local_11d;
  undefined3 uStack_11c;
  PCCERT_CONTEXT local_118;
  longlong *local_110;
  PCCERT_CONTEXT *local_108;
  PCCERT_CONTEXT *local_100;
  undefined8 local_f8;
  PCCERT_CONTEXT *local_f0;
  _CERT_CHAIN_ENGINE_CONFIG local_e8;
  PCCERT_CONTEXT local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  DWORD local_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  DWORD local_78;
  DWORD DStack_74;
  DWORD DStack_70;
  DWORD DStack_6c;
  PCCERT_CONTEXT local_68;
  HCERTSTORE local_60;
  HCERTSTORE local_58;
  HCERTCHAINENGINE local_50;
  ulonglong local_48;
  
  local_110 = param_3;
  FUN_14034a704(&local_e8);
  pvVar13 = local_e8.hRestrictedOther;
  pvVar15 = local_e8.hRestrictedTrust;
  pCVar14 = local_e8.hRestrictedRoot;
  cVar8 = (char)local_e8.cbSize;
  if ((char)local_e8.cbSize == -1) {
    local_118 = local_e8.hRestrictedRoot;
    local_f8 = *param_2;
    local_108 = (PCCERT_CONTEXT *)param_2[1];
    ppCVar1 = local_108 + param_2[2] * 3;
    local_100 = local_108;
    local_f0 = ppCVar1;
    if (param_2[2] != 0) {
      ppCVar6 = local_108;
      local_100 = local_108;
      do {
        ppCVar12 = ppCVar6 + 3;
        pCVar3 = *ppCVar6;
        if (pCVar3 == (PCCERT_CONTEXT)0xfffffffffffffffe) goto LAB_1402da879;
        pCVar4 = ppCVar6[1];
        FUN_14034a818(&local_e8,local_118,pCVar4,ppCVar6[2]);
        pvVar13 = local_e8.hRestrictedOther;
        pvVar15 = local_e8.hRestrictedTrust;
        pCVar14 = local_e8.hRestrictedRoot;
        cVar8 = (char)local_e8.cbSize;
        if ((char)local_e8.cbSize != -1) {
          uStack_11c = local_e8._5_3_;
          local_88 = local_e8.cAdditionalStore;
          uStack_84 = local_e8._36_4_;
          uStack_80 = local_e8.rghAdditionalStore;
          local_78 = local_e8.dwFlags;
          DStack_74 = local_e8.dwUrlRetrievalTimeout;
          DStack_70 = local_e8.MaximumCachedCertificates;
          DStack_6c = local_e8.CycleDetectionModulus;
          unique0x10000625 = local_e8._1_4_;
          local_100 = ppCVar12;
          if (pCVar3 != (PCCERT_CONTEXT)0xffffffffffffffff) {
            FUN_1400011d8(pCVar3,pCVar4,1,1);
          }
          FUN_14030c94f(&local_108);
          goto LAB_1402da9fa;
        }
        CertFreeCertificateContext(local_e8.hRestrictedRoot);
        if (pCVar3 != (PCCERT_CONTEXT)0xffffffffffffffff) {
          FUN_1400011d8(pCVar3,pCVar4,1,1);
        }
        ppCVar11 = ppCVar6 + 3;
        ppCVar6 = ppCVar12;
      } while (ppCVar11 != ppCVar1);
      ppCVar12 = ppCVar1;
LAB_1402da879:
      local_100 = ppCVar12;
    }
    FUN_14030c94f(&local_108);
    local_e8.hRestrictedRoot = (PCCERT_CONTEXT)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    local_e8.dwFlags = 0;
    local_e8.dwUrlRetrievalTimeout = 0;
    local_e8.MaximumCachedCertificates = 0;
    local_e8.CycleDetectionModulus = 0;
    local_e8.cAdditionalStore = 0;
    local_e8._36_4_ = 0;
    local_e8.rghAdditionalStore = (HCERTSTORE *)0x0;
    local_e8.hRestrictedTrust = (HCERTSTORE)0x0;
    local_e8.hRestrictedOther = (HCERTSTORE)0x0;
    local_e8.cbSize = 0x58;
    local_e8._4_4_ = 0;
    local_a8 = local_118;
    local_50 = (HCERTCHAINENGINE)0x0;
    BVar9 = CertCreateCertificateChainEngine(&local_e8,&local_50);
    pvVar7 = local_50;
    if ((local_50 != (HCERTCHAINENGINE)0x0) && (BVar9 == 1)) {
      CertCloseStore(local_118,0);
      *(longlong **)(param_1 + 8) = local_110;
      *(HCERTCHAINENGINE *)(param_1 + 0x10) = pvVar7;
      *param_1 = -1;
      return;
    }
    DVar10 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_14054a168) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_14054a168;
    }
    local_48 = (ulonglong)DVar10 << 0x20 | 2;
    local_108 = &local_68;
    local_68 = (PCCERT_CONTEXT)0x0;
    local_60 = (HCERTSTORE)0x1;
    local_58 = (HCERTSTORE)0x0;
    local_f8 = 0x60000020;
    local_100 = (PCCERT_CONTEXT *)&PTR_DAT_14054c100;
    cVar8 = FUN_14001fa50();
    if (cVar8 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,local_121,
                    &DAT_1405494a8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    cVar8 = '\r';
    pvVar13 = local_58;
    pCVar14 = local_68;
    pvVar15 = local_60;
LAB_1402da9fa:
    CertCloseStore(local_118,0);
  }
  else {
    uStack_11c = local_e8._5_3_;
    stack0xfffffffffffffee0 = local_e8._1_4_;
    local_88 = local_e8.cAdditionalStore;
    uStack_84 = local_e8._36_4_;
    uStack_80 = local_e8.rghAdditionalStore;
    local_78 = local_e8.dwFlags;
    DStack_74 = local_e8.dwUrlRetrievalTimeout;
    DStack_70 = local_e8.MaximumCachedCertificates;
    DStack_6c = local_e8.CycleDetectionModulus;
    uVar2 = param_2[1];
    FUN_14034882c(uVar2,param_2[2]);
    FUN_1400011d8(*param_2,uVar2,8,0x18);
  }
  *(uint *)(param_1 + 4) = CONCAT31(uStack_11c,local_11d);
  *(undefined4 *)(param_1 + 1) = stack0xfffffffffffffee0;
  *(HCERTSTORE *)(param_1 + 0x10) = pvVar15;
  *(HCERTSTORE *)(param_1 + 0x18) = pvVar13;
  *(DWORD *)(param_1 + 0x20) = local_88;
  *(undefined4 *)(param_1 + 0x24) = uStack_84;
  *(undefined4 *)(param_1 + 0x28) = (undefined4)uStack_80;
  *(undefined4 *)(param_1 + 0x2c) = uStack_80._4_4_;
  *(DWORD *)(param_1 + 0x30) = local_78;
  *(DWORD *)(param_1 + 0x34) = DStack_74;
  *(DWORD *)(param_1 + 0x38) = DStack_70;
  *(DWORD *)(param_1 + 0x3c) = DStack_6c;
  *param_1 = cVar8;
  *(PCCERT_CONTEXT *)(param_1 + 8) = pCVar14;
  LOCK();
  *local_110 = *local_110 + -1;
  UNLOCK();
  if (*local_110 == 0) {
    FUN_140324daf();
  }
  return;
}


