// FUN_14001db50 @ 14001db50 size=458

undefined8 FUN_14001db50(longlong param_1,ulonglong param_2,undefined8 *param_3)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined **ppuVar9;
  byte *pbVar10;
  byte *pbVar11;
  longlong lVar12;
  
  pbVar1 = (byte *)(param_1 + param_2);
  uVar6 = *param_3;
  lVar3 = param_3[1];
  uVar8 = 0;
  do {
    if (uVar8 == param_2) {
      uVar8 = param_2;
LAB_14001dca8:
      if (uVar8 == 0) {
        uVar6 = FUN_140013360(param_3,param_1 + uVar8,param_2 - uVar8);
        return uVar6;
      }
                    /* WARNING: Could not recover jumptable at 0x00014001dcc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (**(code **)(lVar3 + 0x18))(uVar6,param_1 + uVar8,param_2 - uVar8);
      return uVar6;
    }
    uVar7 = uVar8;
    pbVar11 = (byte *)(param_1 + uVar8);
LAB_14001dbbf:
    pbVar10 = pbVar11 + 1;
    bVar2 = *pbVar11;
    lVar12 = 1;
    if (-1 < (char)bVar2) break;
    if (bVar2 < 0xe0) {
      if (pbVar10 != pbVar1) {
        pbVar10 = pbVar11 + 2;
      }
      lVar12 = 2;
      break;
    }
    if (bVar2 != 0xed) {
      pbVar11 = pbVar11 + 2;
      if (pbVar10 == pbVar1) {
        pbVar11 = pbVar10;
      }
      pbVar10 = pbVar11 + (pbVar11 != pbVar1);
      lVar12 = 3;
      if (0xef < bVar2) {
        pbVar10 = pbVar10 + (pbVar10 != pbVar1);
        lVar12 = 4;
      }
      break;
    }
    if ((pbVar10 == pbVar1) || (pbVar11 + 2 == pbVar1)) goto LAB_14001dca5;
    if (pbVar11[1] < 0xa0) {
      pbVar10 = pbVar11 + 3;
      lVar12 = 3;
      break;
    }
    if ((uVar7 < uVar8) || (param_2 < uVar7)) {
      ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba918;
      goto LAB_14001dd10;
    }
    cVar5 = (**(code **)(lVar3 + 0x18))(uVar6,(byte *)(param_1 + uVar8),uVar7 - uVar8);
    if (cVar5 != '\0') {
      return 1;
    }
    cVar5 = (**(code **)(lVar3 + 0x20))(uVar6,0xfffd);
    if (cVar5 != '\0') {
      return 1;
    }
    uVar8 = uVar7 + 3;
    if (param_2 < uVar8) {
      ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4b70;
      uVar7 = param_2;
LAB_14001dd10:
      FUN_14046c060(uVar8,uVar7,param_2,ppuVar9);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
  } while( true );
  uVar7 = uVar7 + lVar12;
  pbVar11 = pbVar10;
  if (pbVar10 == pbVar1) {
LAB_14001dca5:
    goto LAB_14001dca8;
  }
  goto LAB_14001dbbf;
}


