// FUN_14004be0b @ 14004be0b size=225

ulonglong FUN_14004be0b(longlong param_1,undefined8 param_2,byte *param_3,ulonglong param_4,
                       undefined8 param_5,ulonglong param_6)

{
  int iVar1;
  int iVar2;
  char cVar3;
  byte *pbVar4;
  ulonglong uVar5;
  
  if (param_4 < *(ulonglong *)(param_1 + 0x80)) {
    uVar5 = 0;
    if (param_6 <= param_4) {
      if (param_6 != 0) {
        uVar5 = 0;
        pbVar4 = param_3;
        do {
          uVar5 = (ulonglong)((uint)*pbVar4 + (int)uVar5 * 2);
          pbVar4 = pbVar4 + 1;
        } while (pbVar4 < param_3 + param_6);
      }
      pbVar4 = param_3 + (param_4 - param_6);
      iVar1 = *(int *)(param_1 + 0xe0);
      iVar2 = *(int *)(param_1 + 0xe4);
      while( true ) {
        if ((iVar1 == (int)uVar5) && (cVar3 = FUN_14046e2d9(param_3,param_5,param_6), cVar3 != '\0')
           ) {
          uVar5 = 1;
          goto LAB_14004bedb;
        }
        if (pbVar4 <= param_3) break;
        uVar5 = (ulonglong)((uint)param_3[param_6] + ((int)uVar5 - (uint)*param_3 * iVar2) * 2);
        param_3 = param_3 + 1;
      }
      uVar5 = 0;
    }
  }
  else {
    uVar5 = FUN_14004beec(param_1,param_3,param_4,param_5,param_6);
  }
LAB_14004bedb:
  return uVar5;
}


