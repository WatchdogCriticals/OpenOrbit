// FUN_140474e49 @ 140474e49 size=207

void FUN_140474e49(undefined8 param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint local_1c;
  undefined1 local_18 [8];
  uint *local_10;
  undefined8 local_8;
  
  uVar2 = (undefined1)param_2;
  if (param_2 < 0x80) {
    local_1c = param_2 & 0xff;
    local_8 = 1;
  }
  else {
    uVar3 = (undefined1)(param_2 >> 6);
    if (param_2 < 0x800) {
      local_1c = (uint)(CONCAT11(uVar2,uVar3) & 0x3fff | 0x80c0);
      local_8 = 2;
    }
    else {
      uVar1 = (undefined1)(param_2 >> 0xc);
      if (param_2 < 0x10000) {
        local_1c = (uint)(CONCAT12(uVar2,CONCAT11(uVar3,uVar1)) & 0x3f3fff | 0x8080e0);
        local_8 = 3;
      }
      else {
        local_1c = CONCAT13(uVar2,CONCAT12(uVar3,CONCAT11(uVar1,(char)(param_2 >> 0x12)))) &
                   0x3f3f3fff | 0x808080f0;
        local_8 = 4;
      }
    }
  }
  local_10 = &local_1c;
  local_18[0] = 5;
  FUN_14047d48c(local_18,param_1,&DAT_1404f2148);
  return;
}


