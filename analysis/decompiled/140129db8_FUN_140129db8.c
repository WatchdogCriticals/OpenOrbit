// FUN_140129db8 @ 140129db8 size=276

void FUN_140129db8(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong local_40;
  longlong local_38;
  undefined8 local_30;
  longlong *local_28;
  
  local_38 = FUN_140361f10(0,0x80);
  if (local_38 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_28 = &local_40;
  local_40 = 0x80;
  local_30 = 0;
  lVar1 = *param_2;
  if (lVar1 == -2) {
    FUN_14004d488(local_28,"null","{");
LAB_140129e49:
    lVar3 = local_38;
    if (local_40 != -1) {
      param_1[1] = 0;
      param_1[2] = local_40;
      param_1[3] = local_38;
      param_1[4] = local_30;
      uVar4 = 0xffffffffffffffff;
      goto LAB_140129e89;
    }
  }
  else {
    lVar3 = FUN_14012855b(param_2,&local_28);
    if (lVar3 == 0) goto LAB_140129e49;
    FUN_1400011d8(local_40,local_38,1,1);
  }
  param_1[1] = lVar3;
  uVar4 = 0x8000000000000005;
LAB_140129e89:
  *param_1 = uVar4;
  if ((lVar1 != -2) && (lVar1 != -1)) {
    FUN_1400011d8(lVar1,param_2[1],1,1);
  }
  return;
}


