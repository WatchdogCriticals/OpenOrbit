// FUN_140389807 @ 140389807 size=104

undefined * FUN_140389807(int *param_1)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = *param_1;
  puVar2 = (undefined *)0x0;
  if (iVar1 < 0x12) {
    if (iVar1 == 0) {
      return *(undefined **)(param_1 + 2);
    }
    if (iVar1 == 0x10) {
      puVar2 = &DAT_14055d650;
    }
    else if (iVar1 == 0x11) {
      puVar2 = &DAT_14055d651;
    }
  }
  else if (iVar1 == 0x12) {
    puVar2 = &DAT_140567c78;
  }
  else if (iVar1 == 0x1b) {
    puVar2 = &DAT_14055d652;
  }
  else if (iVar1 == 0x2c) {
    puVar2 = &DAT_14055d653;
  }
  return puVar2;
}


