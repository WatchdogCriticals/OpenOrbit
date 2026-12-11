// FUN_1402f503f @ 1402f503f size=318

undefined8
FUN_1402f503f(undefined8 *param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
             char param_5)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong local_8;
  
  local_8 = (ulonglong)((uint)param_3 & 3);
  if (param_5 == '\0') {
    if (local_8 != 0) goto LAB_1402f513b;
    if (param_3 < 8) goto LAB_1402f515f;
    if (0x80 < param_3) goto LAB_1402f516e;
    uVar2 = param_1[5];
    if (((uVar2 != param_3) || (uVar2 = param_1[1], uVar2 != param_3)) ||
       (uVar2 = param_1[3], uVar2 != param_3)) goto LAB_1402f512f;
    FUN_14044ef10(*param_1,param_1[2],param_1[4],param_2,param_4,param_3);
  }
  else {
    if (local_8 != 0) {
LAB_1402f513b:
      FUN_14046bfdf(0,&local_8,&DAT_140568208,0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (param_3 < 8) {
LAB_1402f515f:
      FUN_14047c9c5(param_3);
      return 1;
    }
    if (0x80 < param_3) {
LAB_1402f516e:
      FUN_14047c9d4(param_3);
      return 2;
    }
    uVar2 = param_1[5];
    if (((uVar2 != param_3) || (uVar2 = param_1[1], uVar2 != param_3)) ||
       (uVar2 = param_1[3], uVar2 != param_3)) {
LAB_1402f512f:
      FUN_14047c9ce(uVar2);
      return 0;
    }
    FUN_14044f740(*param_1,param_1[2],param_1[4],param_2,param_4,param_3);
  }
  return 0xffffffffffffffff;
}


