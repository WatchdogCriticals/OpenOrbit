// FUN_140389383 @ 140389383 size=99

undefined8 FUN_140389383(ulonglong param_1,ushort *param_2,ulonglong param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if ((uint)param_1 < 0x10000) {
    if (param_3 == 0) {
      uVar2 = 1;
      param_3 = 0;
LAB_1403893df:
      FUN_140484089(param_1,uVar2,param_3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *param_2 = (ushort)param_1;
    uVar2 = 1;
  }
  else {
    if (param_3 < 2) {
      uVar2 = 2;
      goto LAB_1403893df;
    }
    *param_2 = (short)(param_1 >> 10) + 0x3fc0U | 0xd800;
    param_2[1] = (ushort)param_1 & 0x3ff | 0xdc00;
    uVar2 = 2;
  }
  return uVar2;
}


