// FUN_14034a818 @ 14034a818 size=147

void FUN_14034a818(byte *param_1,HCERTSTORE param_2,BYTE *param_3,ulonglong param_4)

{
  BOOL BVar1;
  PCCERT_CONTEXT pCVar2;
  PCCERT_CONTEXT local_20;
  
  local_20 = (PCCERT_CONTEXT)0x0;
  if (param_4 >> 0x20 == 0) {
    BVar1 = CertAddEncodedCertificateToStore(param_2,1,param_3,(DWORD)param_4,4,&local_20);
    pCVar2 = (PCCERT_CONTEXT)&DAT_8000000000000000;
    if (local_20 != (PCCERT_CONTEXT)0x0 && BVar1 == 1) {
      pCVar2 = local_20;
    }
    *(PCCERT_CONTEXT *)(param_1 + 8) = pCVar2;
    *param_1 = (local_20 == (PCCERT_CONTEXT)0x0 || BVar1 != 1) - 1U | 0xb;
  }
  else {
    *param_1 = 0xb;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0x80;
  }
  return;
}


