// FUN_140373d00 @ 140373d00 size=233

void FUN_140373d00(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  short *psVar2;
  undefined8 uVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  uVar1 = param_2[2];
  if (uVar1 < 0x105) {
    if (((6 < uVar1) && (psVar2 = (short *)param_2[1], *psVar2 == 0x5c)) && (psVar2[1] == 0x5c)) {
      if (psVar2[2] == 0x3f) {
        if (((psVar2[3] == 0x5c) && (psVar2[5] == 0x3a)) && (psVar2[6] == 0x5c)) {
          FUN_1403763a0(param_1,psVar2 + 4);
          return;
        }
        if (((uVar1 != 7) && (psVar2[3] == 0x5c)) &&
           ((psVar2[4] == 0x55 &&
            (((psVar2[5] == 0x4e && (psVar2[6] == 0x43)) && (psVar2[7] == 0x5c)))))) {
          psVar2[6] = 0x5c;
          FUN_1403768f0();
          return;
        }
      }
    }
    local_18 = param_2[2];
    local_28 = *(undefined4 *)param_2;
    uStack_24 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_20 = *(undefined4 *)(param_2 + 1);
    uStack_1c = *(undefined4 *)((longlong)param_2 + 0xc);
    FUN_140365800(local_28,&local_28,0);
  }
  else {
    param_1[2] = param_2[2];
    uVar3 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar3;
  }
  return;
}


