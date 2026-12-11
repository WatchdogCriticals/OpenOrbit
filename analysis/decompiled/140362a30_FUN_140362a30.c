// FUN_140362a30 @ 140362a30 size=248

bool FUN_140362a30(undefined8 *param_1,uint param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  uint local_1c [3];
  
  local_1c[1] = 0xfffffffe;
  local_1c[2] = 0xffffffff;
  uVar4 = (undefined1)param_2;
  if (param_2 < 0x80) {
    local_1c[0] = param_2 & 0xff;
    uVar6 = 1;
  }
  else {
    uVar3 = (undefined1)(param_2 >> 6);
    if (param_2 < 0x800) {
      local_1c[0] = (uint)(CONCAT11(uVar4,uVar3) & 0x3fff | 0x80c0);
      uVar6 = 2;
    }
    else {
      uVar5 = (undefined1)(param_2 >> 0xc);
      if (param_2 < 0x10000) {
        local_1c[0] = (uint)(CONCAT12(uVar4,CONCAT11(uVar3,uVar5)) & 0x3f3fff | 0x8080e0);
        uVar6 = 3;
      }
      else {
        local_1c[0] = CONCAT13(uVar4,CONCAT12(uVar3,CONCAT11(uVar5,(char)(param_2 >> 0x12)))) &
                      0x3f3f3fff | 0x808080f0;
        uVar6 = 4;
      }
    }
  }
  lVar2 = FUN_140360bf0(*param_1,local_1c,uVar6);
  if (lVar2 != 0) {
    uVar1 = param_1[1];
    if (uVar1 != 0) {
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      }
    }
    param_1[1] = lVar2;
  }
  return lVar2 != 0;
}


