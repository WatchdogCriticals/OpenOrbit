// FUN_14034b4d4 @ 14034b4d4 size=504

void FUN_14034b4d4(undefined1 *param_1,HCERTSTORE param_2,PCCERT_CONTEXT param_3,longlong param_4,
                  undefined8 *param_5)

{
  code *pcVar1;
  char cVar2;
  BOOL BVar3;
  DWORD DVar4;
  HCERTCHAINENGINE hChainEngine;
  undefined1 local_d9;
  PCCERT_CHAIN_CONTEXT local_d8;
  _FILETIME local_d0;
  undefined7 local_c8;
  undefined1 uStack_c1;
  undefined7 uStack_c0;
  undefined1 uStack_b9;
  undefined7 uStack_b8;
  undefined1 uStack_b1;
  ulonglong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  _CERT_CHAIN_PARA local_88;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_d8 = (PCCERT_CHAIN_CONTEXT)0x0;
  local_88.RequestedUsage.dwType = 0;
  local_88.RequestedUsage._4_4_ = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_88.cbSize = 0x60;
  local_88._4_4_ = 0;
  local_88.RequestedUsage.Usage.cUsageIdentifier = 1;
  local_88.RequestedUsage.Usage._4_4_ = 0;
  local_88.RequestedUsage.Usage.rgpszUsageIdentifier = &PTR_s_1_3_6_1_5_5_7_3_1_1405575d0;
  local_d0 = (_FILETIME)((param_4 * 1000000000 + 0xa1997b0b4c6a0000U) / 100);
  uStack_50 = 10000;
  if (param_5 == (undefined8 *)0x0) {
    hChainEngine = (HCERTCHAINENGINE)0x0;
  }
  else {
    hChainEngine = (HCERTCHAINENGINE)*param_5;
  }
  BVar3 = CertGetCertificateChain
                    (hChainEngine,param_3,&local_d0,param_2,&local_88,0x18000001,(LPVOID)0x0,
                     &local_d8);
  if ((local_d8 == (PCCERT_CHAIN_CONTEXT)0x0) || (BVar3 != 1)) {
    DVar4 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1405574f8) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1405574f8;
    }
    local_a8 = (ulonglong)DVar4 << 0x20 | 2;
    local_a0 = 0;
    uStack_98 = 1;
    local_90 = 0;
    uStack_b8 = 0x60000020;
    uStack_b1 = 0;
    local_c8 = SUB87(&local_a0,0);
    uStack_c1 = (undefined1)((ulonglong)&local_a0 >> 0x38);
    uStack_c0 = 0x140557638;
    uStack_b9 = 0;
    cVar2 = FUN_14001fa50();
    if (cVar2 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d9,
                    &DAT_1405574d8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uStack_c1 = (undefined1)local_a0;
    uStack_c0 = (undefined7)((ulonglong)local_a0 >> 8);
    uStack_b9 = (undefined1)uStack_98;
    *param_1 = 0xd;
    *(ulonglong *)(param_1 + 1) = CONCAT17(uStack_c1,local_c8);
    *(ulonglong *)(param_1 + 9) = CONCAT17(uStack_b9,uStack_c0);
    *(undefined8 *)(param_1 + 0x10) = uStack_98;
    *(undefined8 *)(param_1 + 0x18) = local_90;
  }
  else {
    *(PCCERT_CHAIN_CONTEXT *)(param_1 + 8) = local_d8;
    *param_1 = 0xff;
  }
  return;
}


