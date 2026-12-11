// FUN_14034b6cc @ 14034b6cc size=246

void FUN_14034b6cc(undefined1 *param_1,PCCERT_CHAIN_CONTEXT param_2,undefined8 param_3,
                  undefined8 param_4)

{
  code *pcVar1;
  BOOL BVar2;
  char *pcVar3;
  _CERT_CHAIN_POLICY_STATUS local_60;
  _CERT_CHAIN_POLICY_PARA local_48;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_48.pvExtraPolicyPara = &local_38;
  local_30 = 0;
  local_38 = 0x200000018;
  local_48.cbSize = 0x10;
  local_48.dwFlags = 0xf00;
  local_28 = param_4;
  BVar2 = CertVerifyCertificateChainPolicy(&DAT_00000004,param_2,&local_48,&local_60);
  if (BVar2 == 1) {
    *(void **)(param_1 + 0x18) = local_60.pvExtraPolicyStatus;
    *(DWORD *)(param_1 + 8) = local_60.cbSize;
    *(DWORD *)(param_1 + 0xc) = local_60.dwError;
    *(LONG *)(param_1 + 0x10) = local_60.lChainIndex;
    *(LONG *)(param_1 + 0x14) = local_60.lElementIndex;
    *param_1 = 0xff;
  }
  else {
    pcVar3 = (char *)FUN_140361f10(0,0x3b);
    if (pcVar3 == (char *)0x0) {
      FUN_14046a627(1,0x3b);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    builtin_strncpy(pcVar3,"TLS certificate verification was unavailable on the system!",0x3b);
    *param_1 = 0xd;
    *(undefined8 *)(param_1 + 8) = 0x3b;
    *(char **)(param_1 + 0x10) = pcVar3;
    *(undefined8 *)(param_1 + 0x18) = 0x3b;
  }
  FUN_1400011d8(param_3,param_4,2,2);
  return;
}


