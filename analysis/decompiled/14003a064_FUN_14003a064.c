// FUN_14003a064 @ 14003a064 size=182

void FUN_14003a064(undefined8 *param_1,undefined8 *param_2,ulonglong param_3,uint param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong in_R11;
  bool bVar8;
  
  uVar7 = 0xffffffff;
  if ((param_4 != 0xffffffff) &&
     (uVar5 = (ulonglong)(param_2[3] - param_2[1]) >> 5, (int)uVar5 != 0)) {
    uVar6 = uVar5 & 0xffffffff;
    in_R11 = param_3 / uVar6;
    uVar7 = (int)(((param_3 % uVar6) * 1000000000 + (ulonglong)param_4 % (uVar5 & 0xffffffff)) /
                 uVar6) + (int)((ulonglong)param_4 / (uVar5 & 0xffffffff));
    if (999999999 < uVar7) {
      uVar5 = SUB168(ZEXT416(uVar7) * ZEXT816(0x44b82fa0c),8);
      bVar8 = CARRY8(in_R11,uVar5);
      in_R11 = in_R11 + uVar5;
      if (bVar8) {
        FUN_14046c280("overflow in Duration::new",0x19,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_14056af90);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar7 = uVar7 + SUB164(ZEXT416(uVar7) * ZEXT816(0x44b82fa0c),8) * -1000000000;
    }
  }
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar4;
  *param_1 = uVar2;
  param_1[1] = uVar3;
  param_1[4] = in_R11;
  *(uint *)(param_1 + 5) = uVar7;
  return;
}


