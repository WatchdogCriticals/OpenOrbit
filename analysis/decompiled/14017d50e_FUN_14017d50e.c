// FUN_14017d50e @ 14017d50e size=187

void FUN_14017d50e(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  char *pcVar4;
  longlong lVar5;
  char local_40 [8];
  char *local_38;
  longlong local_30;
  
  lVar2 = FUN_140366de0(param_2,param_3);
  uVar3 = 1;
  if (lVar2 == 0) {
    pcVar4 = "?";
    lVar2 = 1;
  }
  else {
    FUN_140014410(local_40,lVar2,param_3);
    lVar2 = 1;
    if (local_40[0] == '\0') {
      lVar2 = local_30;
    }
    if (lVar2 < 0) {
      uVar3 = 0;
      goto LAB_14017d55b;
    }
    pcVar4 = "?";
    if (local_40[0] == '\0') {
      pcVar4 = local_38;
    }
    if (lVar2 == 0) {
      lVar5 = 1;
      lVar2 = 0;
      goto LAB_14017d594;
    }
  }
  lVar5 = FUN_140361f10(0,lVar2);
  if (lVar5 != 0) {
    FUN_140469a10(lVar5,pcVar4,lVar2);
LAB_14017d594:
    *param_1 = lVar2;
    param_1[1] = lVar5;
    param_1[2] = lVar2;
    return;
  }
LAB_14017d55b:
  FUN_14046a627(uVar3,lVar2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


