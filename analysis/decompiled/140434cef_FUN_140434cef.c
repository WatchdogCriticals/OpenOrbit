// FUN_140434cef @ 140434cef size=188

void FUN_140434cef(undefined8 *param_1,undefined8 param_2,longlong param_3,longlong param_4,
                  undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 local_a8 [32];
  longlong local_88;
  short local_78 [28];
  
  if (param_4 != 0) {
    lVar4 = param_4 + param_5[4];
    lVar5 = 0;
    do {
      uVar1 = *(undefined8 *)(param_3 + lVar5);
      FUN_140434dab(local_a8,param_5);
      local_88 = lVar4;
      FUN_140434b00(local_78,param_2,uVar1,local_a8);
      if (local_78[0] != -1) {
        FUN_1403c4d7f(local_78);
      }
      lVar4 = lVar4 + -1;
      lVar5 = lVar5 + 8;
    } while (param_4 * 8 != lVar5);
  }
  uVar1 = *param_5;
  uVar2 = param_5[1];
  uVar3 = param_5[3];
  param_1[2] = param_5[2];
  param_1[3] = uVar3;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}


