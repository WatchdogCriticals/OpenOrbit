// FUN_1401fc8a1 @ 1401fc8a1 size=234

void FUN_1401fc8a1(ulonglong *param_1,undefined8 param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  longlong local_38;
  longlong local_30;
  undefined8 local_28;
  
  local_38 = FUN_1403fad23(param_2);
  local_30 = param_3 + local_38;
  local_28 = 0x80;
  local_50 = 0;
  uStack_48 = 1;
  local_40 = 0;
  FUN_1400c9a3d(&local_50,&local_38);
  uVar4 = uStack_48;
  while( true ) {
    uVar1 = local_40;
    if (local_40 < 0x20) {
      if (local_40 == 0) {
        uVar2 = 0;
      }
      else {
        uVar3 = 0;
        uVar2 = 0;
        do {
          uVar2 = uVar2 + (-0x41 < *(char *)(uVar4 + uVar3));
          uVar3 = uVar3 + 1;
        } while (local_40 != uVar3);
      }
    }
    else {
      uVar2 = FUN_140013550(uVar4,local_40);
    }
    if (1 < uVar2) break;
    if (local_50 == uVar1) {
      FUN_14046c962(&local_50,uVar1,1,1,1);
      uVar4 = uStack_48;
    }
    *(undefined1 *)(uVar4 + uVar1) = 0x20;
    local_40 = uVar1 + 1;
  }
  param_1[2] = local_40;
  *param_1 = local_50;
  param_1[1] = uStack_48;
  return;
}


