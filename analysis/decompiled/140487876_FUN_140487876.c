// FUN_140487876 @ 140487876 size=154

undefined8 FUN_140487876(undefined8 *param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  lVar1 = param_1[2];
  if (lVar1 < 0) {
    uVar5 = 0;
LAB_14048788a:
    FUN_14046a627(uVar5,lVar1);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar5 = param_1[1];
  if (lVar1 != 0) {
    lVar3 = FUN_140361f10(0,lVar1);
    if (lVar3 == 0) {
      uVar5 = 1;
      goto LAB_14048788a;
    }
    FUN_140469a10(lVar3,uVar5,lVar1);
  }
  uVar4 = FUN_14034ef10();
  FUN_1400011d8(*param_1,uVar5,1,1);
  return uVar4;
}


