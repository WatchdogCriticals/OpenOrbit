// FUN_1402f5309 @ 1402f5309 size=235

undefined8 FUN_1402f5309(longlong *param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4)

{
  ulonglong uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  ulonglong local_28;
  
  uVar1 = *(ulonglong *)*param_1;
  uVar2 = *(undefined8 *)param_1[1];
  local_28 = uVar1 & 8;
  if (local_28 != 0) {
    FUN_14046bfdf(0,&local_28,&DAT_140568208,0);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (param_3 == 0) {
    uVar4 = 1;
  }
  else if (param_3 < 0x81) {
    uVar4 = 0;
    if ((param_3 * 0x20 == ((ulonglong *)*param_1)[1]) && (((undefined8 *)param_1[1])[1] == param_3)
       ) {
      if (*(char *)param_1[3] == '\0') {
        FUN_1404507c0(param_2,param_2,uVar1,uVar2,param_1[2],param_3,param_4);
      }
      else {
        FUN_140451c00(param_2,param_2,uVar1,uVar2,param_1[2],param_3,param_4);
      }
      return param_2;
    }
  }
  else {
    uVar4 = 2;
  }
  FUN_14047c97c(uVar4);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


