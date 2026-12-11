// FUN_140475328 @ 140475328 size=207

void FUN_140475328(undefined4 *param_1,uint param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint local_28;
  undefined1 local_21;
  undefined1 local_20 [8];
  uint *local_18;
  undefined8 local_10;
  
  uVar3 = (undefined1)param_2;
  if (param_2 < 0x80) {
    local_28 = param_2 & 0xff;
    local_10 = 1;
  }
  else {
    uVar2 = (undefined1)(param_2 >> 6);
    if (param_2 < 0x800) {
      local_28 = (uint)(CONCAT11(uVar3,uVar2) & 0x3fff | 0x80c0);
      local_10 = 2;
    }
    else {
      uVar4 = (undefined1)(param_2 >> 0xc);
      if (param_2 < 0x10000) {
        local_28 = (uint)(CONCAT12(uVar3,CONCAT11(uVar2,uVar4)) & 0x3f3fff | 0x8080e0);
        local_10 = 3;
      }
      else {
        local_28 = CONCAT13(uVar3,CONCAT12(uVar2,CONCAT11(uVar4,(char)(param_2 >> 0x12)))) &
                   0x3f3f3fff | 0x808080f0;
        local_10 = 4;
      }
    }
  }
  local_18 = &local_28;
  local_20[0] = 5;
  uVar1 = FUN_14047d48c(local_20,&local_21,&DAT_1404f2338);
  *(undefined8 *)(param_1 + 2) = uVar1;
  *param_1 = 0xffffffff;
  return;
}


