// FUN_14045c1b0 @ 14045c1b0 size=467

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14045c1b0(longlong param_1,longlong param_2,ulonglong param_3,longlong param_4,
                  undefined8 param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStack_508 [32];
  ulonglong local_4e8;
  ulonglong local_4e0;
  longlong local_4d8;
  ulonglong local_4d0;
  undefined1 local_4c8 [64];
  undefined1 local_488 [960];
  undefined1 local_c8 [12];
  undefined1 local_bc [52];
  undefined1 local_88 [64];
  ulonglong local_48;
  
  if (param_3 == 0) {
    return;
  }
  local_48 = DAT_1405c9740 ^ (ulonglong)auStack_508;
  local_4d8 = param_4;
  FUN_14045b490(local_488,param_4);
  puVar2 = local_c8;
  lVar8 = 4;
  do {
    lVar7 = lVar8;
    FUN_140469a10(puVar2,param_5,0x10);
    puVar2 = puVar2 + 0x10;
    lVar8 = lVar7 + -1;
  } while (lVar8 != 0);
  uVar4 = (ulonglong)((int)lVar7 + 3);
  FUN_140469a10(&local_4e8,local_bc,uVar4);
  param_1 = param_1 - (longlong)local_88;
  param_2 = param_2 - (longlong)local_88;
  uVar5 = (uint)local_4e8 >> 0x18 | ((uint)local_4e8 & 0xff0000) >> 8 |
          ((uint)local_4e8 & 0xff00) << 8 | (uint)local_4e8 << 0x18;
  while( true ) {
    uVar3 = 0;
    puVar2 = local_bc;
    do {
      uVar1 = (int)uVar3 + uVar5;
      local_4e8 = CONCAT44(local_4e8._4_4_,
                           uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                           uVar1 * 0x1000000);
      FUN_140469a10(puVar2,&local_4e8,uVar4);
      lVar8 = local_4d8;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 0x10;
    } while (uVar3 < uVar4);
    iVar6 = 4;
    uVar4 = param_3;
    if (3 < param_3) {
      uVar4 = 4;
    }
    local_4e8 = uVar4;
    FUN_14045c004(local_4c8,local_c8,uVar4);
    FUN_14045b3c0(local_488,*(undefined4 *)(lVar8 + 0xf0),local_4c8);
    FUN_14045b524(local_88,uVar4,local_4c8);
    if (uVar4 != 0) {
      puVar2 = local_88;
      do {
        uVar3 = uVar4;
        lVar8 = 2;
        do {
          FUN_140469a10(&local_4e0,puVar2 + param_1,8);
          FUN_140469a10(&local_4d0,puVar2,8);
          local_4e0 = local_4e0 ^ local_4d0;
          FUN_140469a10(puVar2 + param_2,&local_4e0,8);
          puVar2 = puVar2 + 8;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
        uVar4 = uVar3 - 1;
      } while (uVar4 != 0);
      iVar6 = (int)uVar3 + 3;
      uVar4 = local_4e8;
    }
    param_3 = param_3 - uVar4;
    if (param_3 == 0) break;
    param_1 = param_1 + 0x40;
    param_2 = param_2 + 0x40;
    uVar5 = uVar5 + iVar6;
    uVar4 = 4;
  }
}


