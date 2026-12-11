// FUN_140024157 @ 140024157 size=297

undefined8 FUN_140024157(uint *param_1,longlong param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  ulonglong uVar8;
  uint local_60 [4];
  ulonglong local_50;
  uint *local_48;
  
  if (param_2 != 0) {
    uVar8 = (ulonglong)param_3;
    uVar7 = param_3 + 0x20;
    if (0x19 < param_3 - 0x41) {
      uVar7 = param_3;
    }
    local_48 = param_1 + param_2 * 2;
    local_50 = uVar8;
    do {
      uVar1 = *param_1;
      uVar2 = param_1[1];
      if (uVar1 == 0xffffffff) {
        cVar6 = FUN_140024107(uVar8 & 0xffffffff,uVar2,param_4 & 0xffffff01);
        if (cVar6 != '\0') {
          return 1;
        }
      }
      else {
        if ((uVar1 < 0x80 & param_3 < 0x80 & ~(byte)param_4 & uVar2 < 0x80) != 0) {
          uVar3 = uVar1 + 0x20;
          if (0x19 < uVar1 - 0x41) {
            uVar3 = uVar1;
          }
          uVar4 = uVar2 + 0x20;
          if (0x19 < uVar2 - 0x41) {
            uVar4 = uVar2;
          }
          FUN_140018110(local_60,uVar3);
          uVar5 = local_60[0];
          FUN_140018110(local_60,uVar4);
          uVar8 = local_50;
          if ((((uVar3 != uVar5) && (uVar4 != local_60[0])) && (uVar3 <= uVar7)) && (uVar7 <= uVar4)
             ) {
            return 1;
          }
        }
        if ((uint)uVar8 <= uVar2 && uVar1 <= (uint)uVar8) {
          return 1;
        }
      }
      param_1 = param_1 + 2;
    } while (param_1 != local_48);
  }
  return 0;
}


