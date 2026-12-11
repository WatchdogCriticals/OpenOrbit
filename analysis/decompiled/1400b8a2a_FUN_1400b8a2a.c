// FUN_1400b8a2a @ 1400b8a2a size=187

void FUN_1400b8a2a(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_51;
  int local_50 [2];
  undefined8 local_48;
  longlong local_40;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined8 local_28;
  
  FUN_140014410(local_50);
  if (local_50[0] == 1) {
    local_38[0] = 6;
    local_30 = param_2;
    local_28 = param_3;
    lVar3 = FUN_14047ddfa(local_38,&local_51,&DAT_140566eb8);
    param_1[1] = lVar3;
    *param_1 = -1;
  }
  else {
    if (local_40 < 0) {
      uVar4 = 0;
LAB_1400b8a5b:
      FUN_14046a627(uVar4,local_40);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (local_40 == 0) {
      lVar2 = 1;
      lVar3 = 0;
    }
    else {
      lVar2 = FUN_140361f10(0,local_40);
      if (lVar2 == 0) {
        uVar4 = 1;
        goto LAB_1400b8a5b;
      }
      FUN_140469a10(lVar2,local_48,local_40);
      lVar3 = local_40;
    }
    *param_1 = lVar3;
    param_1[1] = lVar2;
    param_1[2] = local_40;
  }
  return;
}


