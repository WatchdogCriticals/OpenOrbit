// FUN_1403bb344 @ 1403bb344 size=209

void FUN_1403bb344(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  
  lVar3 = *(longlong *)(param_2 + 8);
  lVar4 = *(longlong *)(param_2 + 0x10);
  uVar1 = *param_1;
  FUN_14004d488(uVar1,"[","KeyPurposeId(");
  bVar5 = lVar4 == 0;
  if (bVar5) {
    FUN_14004d488(uVar1,"]",", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                 );
  }
  bVar2 = !bVar5;
  for (lVar4 = lVar4 << 5; lVar4 != 0; lVar4 = lVar4 + -0x20) {
    if (!bVar2) {
      FUN_14004d488(*param_1,&DAT_140566f3f,&DAT_140566f40);
    }
    FUN_1400a0dda(lVar3,param_1);
    bVar2 = false;
    bVar5 = false;
    lVar3 = lVar3 + 0x20;
  }
  if (bVar5) {
    return;
  }
  FUN_14004d488(*param_1,"]",
                ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
  return;
}


