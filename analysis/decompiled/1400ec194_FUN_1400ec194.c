// FUN_1400ec194 @ 1400ec194 size=329

void FUN_1400ec194(undefined8 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  undefined1 local_48 [10];
  undefined1 local_3e [30];
  
  local_58 = FUN_140361f10(0,0x80);
  if (local_58 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_60 = 0x80;
  local_50 = 0;
  lVar1 = *(longlong *)(param_2 + 2);
  if (lVar1 == -1) {
    pcVar5 = "null";
    pcVar6 = "{";
  }
  else {
    FUN_14004d488(&local_60,"[","KeyPurposeId(");
    lVar3 = FUN_14004888d(*param_2,local_48);
    FUN_14004d488(&local_60,local_48 + lVar3,local_3e);
    FUN_14004d488(&local_60,&DAT_140566f3f,&DAT_140566f40);
    FUN_14017dccc(&local_60,*(undefined8 *)(param_2 + 4),*(undefined8 *)(param_2 + 6));
    pcVar5 = "]";
    pcVar6 = ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired";
  }
  FUN_14004d488(&local_60,pcVar5,pcVar6);
  if (local_60 == -1) {
    uVar4 = 0x8000000000000005;
    lVar3 = local_58;
  }
  else {
    param_1[2] = local_60;
    param_1[3] = local_58;
    param_1[4] = local_50;
    uVar4 = 0xffffffffffffffff;
    lVar3 = 0;
  }
  param_1[1] = lVar3;
  *param_1 = uVar4;
  if (lVar1 != -1) {
    FUN_1400011d8(lVar1,*(undefined8 *)(param_2 + 4),1,1);
  }
  return;
}


