// FUN_14010b64d @ 14010b64d size=155

void FUN_14010b64d(undefined8 param_1,longlong param_2,longlong param_3)

{
  bool bVar1;
  longlong lVar2;
  
  FUN_14004d488(param_1,"[","KeyPurposeId(");
  if (param_3 != 0) {
    bVar1 = true;
    lVar2 = 0;
    do {
      if (!bVar1) {
        FUN_14004d488(param_1,&DAT_140566f3f,&DAT_140566f40);
      }
      FUN_14017dccc(param_1,*(undefined8 *)(param_2 + 8 + lVar2),
                    *(undefined8 *)(param_2 + 0x10 + lVar2));
      lVar2 = lVar2 + 0x18;
      bVar1 = false;
    } while (param_3 * 0x18 != lVar2);
  }
  FUN_14004d488(param_1,"]",", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
               );
  return;
}


