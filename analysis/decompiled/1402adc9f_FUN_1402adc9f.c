// FUN_1402adc9f @ 1402adc9f size=131

void FUN_1402adc9f(undefined4 *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  local_38 = *(undefined8 *)(param_1 + 4);
  local_48 = *param_1;
  uStack_44 = param_1[1];
  uStack_40 = param_1[2];
  uStack_3c = param_1[3];
  plVar2 = param_2;
  do {
    plVar1 = (longlong *)FUN_1402add22(&local_48);
    if (plVar1 == (longlong *)0x0) {
      return;
    }
    lVar4 = param_2[2];
    if ((longlong *)(*param_2 - lVar4) < plVar2) {
      FUN_140479af6(param_2,lVar4,plVar2);
      lVar4 = param_2[2];
LAB_1402adce7:
      FUN_140469a10(param_2[1] + lVar4,plVar1,plVar2);
      plVar3 = plVar1;
    }
    else {
      plVar3 = (longlong *)0x0;
      if (plVar2 != (longlong *)0x0) goto LAB_1402adce7;
    }
    param_2[2] = lVar4 + (longlong)plVar2;
    plVar2 = plVar3;
  } while( true );
}


