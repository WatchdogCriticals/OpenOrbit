// FUN_14031b705 @ 14031b705 size=232

void FUN_14031b705(undefined8 *param_1,undefined8 param_2)

{
  code *pcVar1;
  byte *pbVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar7 = 1;
  lVar5 = 1;
  pbVar2 = (byte *)FUN_140312e79(param_2);
  if (pbVar2 == (byte *)0x0 || lVar5 != 1) {
    *(undefined1 *)(param_1 + 1) = 0xc;
    param_1[2] = "u8";
    param_1[3] = 2;
  }
  else {
    uVar6 = (ulonglong)*pbVar2;
    if (uVar6 == 0) {
      *(undefined1 *)(param_1 + 1) = 0x17;
    }
    else {
      lVar5 = FUN_140312e79(param_2);
      if (lVar5 == 0) {
        param_1[1] = 0xb;
        param_1[3] = 0;
      }
      else {
        if ((longlong)uVar6 < 0) {
          uVar7 = 0;
LAB_14031b757:
          FUN_14046a627(uVar7,uVar6);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        if (uVar6 == 0) {
          lVar3 = 1;
          uVar4 = 0;
        }
        else {
          lVar3 = FUN_140361f10(0,uVar6);
          if (lVar3 == 0) {
            uVar7 = 1;
            goto LAB_14031b757;
          }
          FUN_140469a10(lVar3,lVar5,uVar6);
          uVar4 = uVar6;
        }
        param_1[1] = uVar4;
        param_1[2] = lVar3;
        param_1[3] = uVar6;
        uVar7 = 0;
      }
    }
  }
  *param_1 = uVar7;
  return;
}


