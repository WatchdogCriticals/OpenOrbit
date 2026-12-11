// FUN_14025e3af @ 14025e3af size=262

void FUN_14025e3af(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  char cVar1;
  longlong lVar2;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  longlong local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  char local_48 [8];
  longlong local_40;
  ulonglong local_38;
  
  FUN_14009b37b(&local_80,param_3,param_4,param_5);
  if (CONCAT44(uStack_7c,local_80) != -1) {
    param_1[6] = local_50;
    param_1[4] = local_60;
    param_1[5] = uStack_58;
    param_1[2] = local_70;
    param_1[3] = lStack_68;
    *(undefined4 *)param_1 = local_80;
    *(undefined4 *)((longlong)param_1 + 4) = uStack_7c;
    *(undefined4 *)(param_1 + 1) = uStack_78;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_74;
    goto LAB_14025e470;
  }
  cVar1 = FUN_140022bfb(local_70,lStack_68);
  lVar2 = local_70;
  if ((cVar1 != '\0') && (FUN_140014410(local_48,local_70,lStack_68), local_48[0] == '\0')) {
    if (local_38 < 5) {
      if (local_38 == 4) goto LAB_14025e4a5;
    }
    else if (-0x41 < *(char *)(local_40 + 4)) {
LAB_14025e4a5:
      lStack_68 = local_38 - 4;
      lVar2 = local_40 + 4;
    }
  }
  FUN_140003e60(param_1 + 1,lVar2,lStack_68);
  FUN_1400011d8(CONCAT44(uStack_74,uStack_78),local_70,1,1);
  *param_1 = 0xffffffffffffffff;
LAB_14025e470:
  FUN_14007ea27(param_2);
  return;
}


