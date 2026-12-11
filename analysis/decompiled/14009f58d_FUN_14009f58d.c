// FUN_14009f58d @ 14009f58d size=146

void FUN_14009f58d(undefined1 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar1 = param_2[2];
  if (lVar1 < 0) {
    uVar5 = 0;
LAB_14009f5a3:
    FUN_14046a627(uVar5,lVar1);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar5 = param_2[1];
  if (lVar1 == 0) {
    lVar3 = 1;
    lVar4 = 0;
  }
  else {
    lVar3 = FUN_140361f10(0,lVar1);
    if (lVar3 == 0) {
      uVar5 = 1;
      goto LAB_14009f5a3;
    }
    FUN_140469a10(lVar3,uVar5,lVar1);
    lVar4 = lVar1;
  }
  *param_1 = 3;
  *(longlong *)(param_1 + 8) = lVar4;
  *(longlong *)(param_1 + 0x10) = lVar3;
  *(longlong *)(param_1 + 0x18) = lVar1;
  FUN_1400011d8(*param_2,uVar5,1,1);
  return;
}


