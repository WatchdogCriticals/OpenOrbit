// FUN_1402f264b @ 1402f264b size=205

undefined8
FUN_1402f264b(undefined8 param_1,ulonglong param_2,undefined8 param_3,ulonglong param_4,
             undefined8 *param_5)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 local_30;
  ulonglong local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  uVar1 = param_5[1];
  local_30 = param_3;
  local_28 = param_4;
  local_20 = param_1;
  local_18 = param_2;
  if (uVar1 < 8) {
    if (uVar1 < 4) {
      lVar3 = 1;
      goto LAB_1402f2711;
    }
  }
  else {
    if ((uVar1 & 0xf000000000000003) == 0) {
      lVar3 = FUN_1402f2dad(&local_30,*param_5,uVar1,param_5 + 2,(~(uint)DAT_1405c99b8 & 0x600) == 0
                           );
      if (lVar3 == -1) {
        return param_3;
      }
      goto LAB_1402f2711;
    }
    if (0x80 < uVar1) {
      lVar3 = 2;
      goto LAB_1402f2711;
    }
  }
  lVar3 = 0;
  if ((param_2 == uVar1) && (param_4 == param_2)) {
    FUN_14044ec40(param_3,param_3,param_1,*param_5,param_5 + 2,param_2);
    return param_3;
  }
LAB_1402f2711:
  FUN_14047c97c(lVar3);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


