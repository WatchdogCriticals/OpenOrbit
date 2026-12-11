// FUN_1402fc711 @ 1402fc711 size=209

undefined8 FUN_1402fc711(ulonglong *param_1,uint param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 uVar6;
  ulonglong uVar7;
  uint local_c;
  
  uVar4 = (undefined1)param_2;
  if (param_2 < 0x80) {
    local_c = param_2 & 0xff;
    uVar7 = 1;
  }
  else {
    uVar6 = (undefined1)(param_2 >> 6);
    if (param_2 < 0x800) {
      local_c = (uint)(CONCAT11(uVar4,uVar6) & 0x3fff | 0x80c0);
      uVar7 = 2;
    }
    else {
      uVar1 = (undefined1)(param_2 >> 0xc);
      if (param_2 < 0x10000) {
        local_c = (uint)(CONCAT12(uVar4,CONCAT11(uVar6,uVar1)) & 0x3f3fff | 0x8080e0);
        uVar7 = 3;
      }
      else {
        local_c = CONCAT13(uVar4,CONCAT12(uVar6,CONCAT11(uVar1,(char)(param_2 >> 0x12)))) &
                  0x3f3f3fff | 0x808080f0;
        uVar7 = 4;
      }
    }
  }
  uVar2 = param_1[1] - uVar7;
  bVar5 = param_1[1] < uVar7 | (byte)*param_1;
  *param_1 = (ulonglong)bVar5;
  param_1[1] = uVar2;
  uVar3 = CONCAT71((int7)(uVar2 >> 8),1);
  if (bVar5 == 0) {
    uVar3 = (**(code **)(((undefined8 *)param_1[2])[1] + 0x18))(*(undefined8 *)param_1[2],&local_c);
  }
  return uVar3;
}


