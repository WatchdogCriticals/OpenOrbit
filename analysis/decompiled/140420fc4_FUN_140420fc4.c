// FUN_140420fc4 @ 140420fc4 size=314

void FUN_140420fc4(undefined8 *param_1,longlong param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  longlong lVar4;
  undefined1 *puVar5;
  longlong lVar6;
  undefined8 local_60;
  undefined1 *puStack_58;
  longlong local_50;
  undefined1 local_43 [19];
  
  if (param_2 < 0) {
    lVar6 = 0x14;
    puStack_58 = (undefined1 *)FUN_140361f10(0,0x14);
    if (puStack_58 == (undefined1 *)0x0) {
      uVar2 = 0x14;
      goto LAB_1404210f7;
    }
    local_60 = 0x14;
    *puStack_58 = 0x2d;
    local_50 = 1;
    param_2 = -param_2;
    lVar4 = 1;
  }
  else {
    lVar6 = 0x13;
    puStack_58 = (undefined1 *)FUN_140361f10(0,0x13);
    if (puStack_58 == (undefined1 *)0x0) {
      uVar2 = 0x13;
LAB_1404210f7:
      FUN_14046a627(1,uVar2);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_60 = 0x13;
    local_50 = 0;
    lVar4 = 0;
  }
  puVar5 = puStack_58;
  puVar3 = local_43;
  uVar2 = FUN_140016760(param_2,puVar3,0x13);
  if ((undefined1 *)(lVar6 - lVar4) < puVar3) {
    FUN_14046c962(&local_60,lVar4,puVar3,1,1);
    lVar4 = local_50;
    puVar5 = puStack_58;
  }
  else if (puVar3 == (undefined1 *)0x0) goto LAB_140421091;
  FUN_140469a10(puVar5 + lVar4,uVar2,puVar3);
  lVar4 = local_50;
LAB_140421091:
  param_1[2] = puVar3 + lVar4;
  *param_1 = local_60;
  param_1[1] = puStack_58;
  return;
}


