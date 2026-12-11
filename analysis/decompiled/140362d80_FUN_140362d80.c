// FUN_140362d80 @ 140362d80 size=227

longlong FUN_140362d80(undefined1 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  
  lVar2 = FUN_140361f10(0,param_3);
  if (lVar2 == 0) {
    FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar2,param_2,param_3);
  puVar3 = (undefined8 *)FUN_140361f10(0,0x18);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x18);
  }
  else {
    *puVar3 = param_3;
    puVar3[1] = lVar2;
    puVar3[2] = param_3;
    plVar4 = (longlong *)FUN_140361f10(0,0x28);
    if (plVar4 != (longlong *)0x0) {
      *plVar4 = (longlong)puVar3;
      plVar4[1] = (longlong)&PTR_FUN_14055c330;
      plVar4[2] = (longlong)FUN_140004100;
      plVar4[3] = (longlong)FUN_1400041b0;
      *(undefined1 *)(plVar4 + 4) = param_1;
      return (longlong)plVar4 + 1;
    }
    FUN_14046a644(8,0x28);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


