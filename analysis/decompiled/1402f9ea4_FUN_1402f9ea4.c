// FUN_1402f9ea4 @ 1402f9ea4 size=251

ulonglong FUN_1402f9ea4(undefined8 *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined8 unaff_RSI;
  ulonglong uVar7;
  uint local_50 [3];
  byte local_44;
  byte local_43;
  
  if (param_1 == (undefined8 *)0x0) {
    uVar5 = 0;
  }
  else {
    cVar3 = (**(code **)(param_1[1] + 0x20))(*param_1,0x27);
    uVar5 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
    if (cVar3 == '\0') {
      do {
        while (param_2 != 0x22) {
          if (param_2 == -1) {
                    /* WARNING: Could not recover jumptable at 0x0001402f9f9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar5 = (**(code **)(param_1[1] + 0x20))(*param_1,0x27);
            return uVar5;
          }
          FUN_1402fa7df(local_50,param_2);
          bVar2 = local_43;
          uVar1 = local_50[0];
          uVar7 = (ulonglong)local_44;
          bVar4 = local_44;
          if (local_44 <= local_43) {
            bVar4 = local_43;
          }
          while (bVar4 != uVar7) {
            uVar6 = uVar1;
            if (bVar2 < 0x81) {
              uVar6 = (uint)*(byte *)((longlong)local_50 + uVar7);
            }
            cVar3 = (**(code **)(param_1[1] + 0x20))(*param_1,uVar6);
            uVar7 = uVar7 + 1;
            if (cVar3 != '\0') goto LAB_1402f9f6c;
          }
          param_2 = -1;
        }
        cVar3 = (**(code **)(param_1[1] + 0x20))(*param_1,0x22);
        param_2 = -1;
      } while (cVar3 == '\0');
    }
  }
LAB_1402f9f6c:
  return uVar5 & 0xffffffff;
}


