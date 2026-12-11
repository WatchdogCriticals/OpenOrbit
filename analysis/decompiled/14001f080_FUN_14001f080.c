// FUN_14001f080 @ 14001f080 size=216

ulonglong FUN_14001f080(longlong *param_1,uint param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined8 unaff_RBX;
  ulonglong uVar5;
  undefined1 uVar6;
  ulonglong uVar7;
  uint local_24;
  
  uVar4 = (undefined1)param_2;
  if (param_2 < 0x80) {
    local_24 = param_2 & 0xff;
    uVar7 = 1;
  }
  else {
    uVar6 = (undefined1)(param_2 >> 6);
    if (param_2 < 0x800) {
      local_24 = (uint)(CONCAT11(uVar4,uVar6) & 0x3fff | 0x80c0);
      uVar7 = 2;
    }
    else {
      uVar3 = (undefined1)(param_2 >> 0xc);
      if (param_2 < 0x10000) {
        local_24 = (uint)(CONCAT12(uVar4,CONCAT11(uVar6,uVar3)) & 0x3f3fff | 0x8080e0);
        uVar7 = 3;
      }
      else {
        local_24 = CONCAT13(uVar4,CONCAT12(uVar6,CONCAT11(uVar3,(char)(param_2 >> 0x12)))) &
                   0x3f3f3fff | 0x808080f0;
        uVar7 = 4;
      }
    }
  }
  uVar1 = param_1[2];
  uVar5 = uVar1 + uVar7;
  uVar2 = param_1[1];
  if (uVar2 >= uVar5 && !CARRY8(uVar1,uVar7)) {
    FUN_140469a10(uVar1 + *param_1,&local_24);
    param_1[2] = uVar5;
  }
  return CONCAT71((int7)((ulonglong)unaff_RBX >> 8),uVar2 < uVar5 || CARRY8(uVar1,uVar7)) &
         0xffffffff;
}


