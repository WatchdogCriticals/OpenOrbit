// FUN_1402edff0 @ 1402edff0 size=151

void FUN_1402edff0(undefined8 *param_1,undefined8 param_2,byte param_3,undefined8 param_4,
                  ulonglong param_5)

{
  longlong lVar1;
  char cVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (param_5 == ((ulonglong)param_3 << 4 | 0x20)) {
    lVar1 = (ulonglong)param_3 * 2 + 4;
    local_18 = 0;
    uStack_10 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_38 = 0;
    uStack_30 = 0;
    cVar2 = FUN_1402ee851(param_4,param_5,0,param_2,lVar1,&local_38,lVar1);
    if (cVar2 == '\0') {
      param_1[5] = local_18;
      param_1[6] = uStack_10;
      param_1[3] = local_28;
      param_1[4] = uStack_20;
      param_1[1] = local_38;
      param_1[2] = uStack_30;
      *param_1 = 0;
      return;
    }
  }
  *param_1 = 1;
  return;
}


