// FUN_1401dc878 @ 1401dc878 size=137

void FUN_1401dc878(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  longlong lVar6;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  lVar3 = param_1[0x13];
  while( true ) {
    cVar5 = FUN_1400ccc5e(uVar1,uVar2);
    if (cVar5 != '\0') {
      FUN_14007c641(uVar1,uVar2);
      FUN_14007ea27(param_1 + 2);
      return;
    }
    do {
      cVar5 = FUN_1400ccbca(uVar1,uVar2,0,400000000);
    } while (cVar5 == '\x02');
    lVar6 = FUN_1400ae8c4(*(longlong *)(lVar3 + 0x14b8) + 0x10);
    if (lVar6 == 0) break;
    FUN_14017bc7c(lVar6);
  }
  FUN_1404731bf();
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


