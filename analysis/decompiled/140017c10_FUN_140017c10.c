// FUN_140017c10 @ 140017c10 size=289

undefined8 FUN_140017c10(byte param_1,longlong param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  byte *pbVar9;
  
  iVar5 = (int)param_3;
  uVar6 = (param_2 + 7U & 0xfffffffffffffff8) - param_2;
  uVar2 = param_3;
  uVar8 = param_3;
  if (uVar6 <= param_3) {
    uVar8 = (ulonglong)(iVar5 - (int)uVar6 & 0xf);
    uVar2 = param_3 - uVar8;
    if (param_3 < uVar8) {
      FUN_14046c060(uVar2,param_3,iVar5,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b53e8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar8 = uVar6;
  }
  lVar7 = param_3 - uVar2;
  pbVar9 = (byte *)(param_3 + param_2);
  while (pbVar9 = pbVar9 + -1, lVar7 != 0) {
    lVar7 = lVar7 + -1;
    if (*pbVar9 == param_1) {
      return 1;
    }
  }
  do {
    uVar6 = uVar2;
    if (uVar6 <= uVar8) break;
    uVar3 = *(ulonglong *)(param_2 + -0x10 + uVar6) ^ (ulonglong)param_1 * 0x101010101010101;
    uVar4 = *(ulonglong *)(param_2 + -8 + uVar6) ^ (ulonglong)param_1 * 0x101010101010101;
    uVar2 = uVar6 - 0x10;
  } while ((~((0x101010101010100 - uVar4 | uVar4) & (0x101010101010100 - uVar3 | uVar3)) &
           0x8080808080808080) == 0);
  if (param_3 < uVar6) {
    FUN_14046c060(0,uVar6,iVar5,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b53d0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  do {
    if (uVar6 == 0) {
      return 0;
    }
    pbVar9 = (byte *)(param_2 + -1 + uVar6);
    uVar6 = uVar6 - 1;
  } while (*pbVar9 != param_1);
  return 1;
}


