// FUN_140414df2 @ 140414df2 size=151

void FUN_140414df2(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *local_38;
  undefined1 local_30;
  undefined1 local_2f;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  lVar1 = *param_1;
  local_30 = (**(code **)(param_2[1] + 0x18))
                       (*param_2,
                        "RequiredEkuNotFoundContextSignatureAlgorithmMismatchTrailingDataUnknownIssuerUnknownRevocationStatusUnsupportedCertVersionUnsupportedCriticalExtensionUnsupportedCrlIssuingDistributionPointUnsupportedCrlVersionUnsupportedDeltaCrlUnsupportedIndirectCrlUnsupportedNameTypeUnsupportedRevocationReasonUnsupportedRevocationReasonsPartitioningUnsupportedCrlSignatureAlgorithmUnsupportedCrlSignatureAlgorithmContextUnsupportedSignatureAlgorith"
                        ,0x1a);
  local_2f = 0;
  local_38 = param_2;
  FUN_140014a80(&local_38,"required",8,lVar1 + 8,FUN_140414feb);
  local_28 = *(undefined4 *)(lVar1 + 0x20);
  uStack_24 = *(undefined4 *)(lVar1 + 0x24);
  uStack_20 = *(undefined4 *)(lVar1 + 0x28);
  uStack_1c = *(undefined4 *)(lVar1 + 0x2c);
  FUN_140014a80(&local_38,"present",7,&local_28,FUN_140414e89);
  FUN_140014c10(&local_38);
  return;
}


