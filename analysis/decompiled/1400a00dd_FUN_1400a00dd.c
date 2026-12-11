// FUN_1400a00dd @ 1400a00dd size=203

void FUN_1400a00dd(undefined8 param_1,longlong param_2,longlong param_3)

{
  bool bVar1;
  char *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 local_60 [40];
  
  pcVar2 = "[";
  FUN_14004d488(param_1,"[","KeyPurposeId(");
  if (param_3 == 0) {
    FUN_14004d488(param_1,"]",
                  ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
    return;
  }
  bVar1 = true;
  lVar4 = 0;
  do {
    if (!bVar1) {
      pcVar2 = ",0123456789abcdefhjV@\x01";
      FUN_14004d488(param_1,&DAT_140566f3f,&DAT_140566f40);
    }
    lVar3 = CONCAT71((int7)((ulonglong)pcVar2 >> 8),*(undefined1 *)(param_2 + lVar4));
    pcVar2 = (char *)FUN_14034e707(local_60,lVar3);
    FUN_14004d488(param_1,pcVar2,pcVar2 + lVar3);
    lVar4 = lVar4 + 1;
    bVar1 = false;
  } while (param_3 != lVar4);
  FUN_14004d488(param_1,"]",", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
               );
  return;
}


