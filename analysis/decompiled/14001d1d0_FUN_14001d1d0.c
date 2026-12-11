// FUN_14001d1d0 @ 14001d1d0 size=439

undefined8 FUN_14001d1d0(undefined8 param_1,longlong param_2,byte *param_3,longlong param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte unaff_BL;
  byte *pbVar8;
  byte unaff_R13B;
  uint local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  byte *local_80;
  byte *local_78;
  undefined4 local_70;
  uint local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  longlong local_48;
  
  local_48 = param_2;
  pbVar8 = param_3 + param_4;
  local_70 = 0;
  local_5c = 0;
  bVar4 = false;
  local_80 = param_3;
  local_78 = pbVar8;
  while ((bVar4 && (unaff_BL < unaff_R13B))) {
    uVar2 = uStack_60;
    bVar5 = unaff_BL;
LAB_14001d37b:
    uStack_60 = uVar2;
    unaff_BL = bVar5 + 1;
    uStack_60 = CONCAT31(uStack_60._1_3_,unaff_BL);
    if (unaff_R13B < 0x81) {
      uVar7 = (uint)*(byte *)((longlong)&local_6c + (ulonglong)bVar5);
    }
    else {
      uVar7 = local_6c;
    }
    cVar3 = (**(code **)(local_48 + 0x20))(param_1,uVar7);
    bVar4 = true;
    if (cVar3 != '\0') {
      return 1;
    }
  }
  if (param_3 == pbVar8) {
    return 0;
  }
  bVar5 = *param_3;
  uVar7 = (uint)bVar5;
  if ((char)bVar5 < '\0') {
    uVar6 = bVar5 & 0x1f;
    pbVar1 = param_3 + 1;
    if (bVar5 < 0xe0) {
      param_3 = param_3 + 2;
      uVar7 = uVar6 << 6 | *pbVar1 & 0x3f;
      goto LAB_14001d2d3;
    }
    uVar7 = param_3[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
    if (bVar5 < 0xf0) {
      param_3 = param_3 + 3;
      uVar7 = uVar6 << 0xc | uVar7;
      goto LAB_14001d2d3;
    }
    pbVar1 = param_3 + 3;
    param_3 = param_3 + 4;
    uVar7 = (bVar5 & 7) << 0x12 | *pbVar1 & 0x3f | uVar7 << 6;
    goto LAB_14001d2d3;
  }
  param_3 = param_3 + 1;
  do {
LAB_14001d2d3:
    while( true ) {
      while( true ) {
        FUN_140017350(&local_90,uVar7,0,1);
        local_6c = local_90;
        uStack_68 = uStack_8c;
        uStack_64 = uStack_88;
        uStack_60 = uStack_84;
        uVar2 = uStack_60;
        uStack_60._0_1_ = (byte)uStack_84;
        uStack_60._1_1_ = (byte)((uint)uStack_84 >> 8);
        if ((byte)uStack_60 < uStack_60._1_1_) {
          local_70 = 1;
          local_80 = param_3;
          bVar5 = (byte)uStack_60;
          unaff_R13B = uStack_60._1_1_;
          goto LAB_14001d37b;
        }
        if (param_3 == pbVar8) {
          return 0;
        }
        bVar5 = *param_3;
        uVar7 = (uint)bVar5;
        uStack_60 = uVar2;
        if ((char)bVar5 < '\0') break;
        param_3 = param_3 + 1;
      }
      uVar6 = bVar5 & 0x1f;
      pbVar1 = param_3 + 1;
      if (bVar5 < 0xe0) break;
      uVar7 = param_3[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
      if (bVar5 < 0xf0) {
        param_3 = param_3 + 3;
        uVar7 = uVar7 | uVar6 << 0xc;
      }
      else {
        pbVar1 = param_3 + 3;
        param_3 = param_3 + 4;
        uVar7 = *pbVar1 & 0x3f | uVar7 << 6 | (bVar5 & 7) << 0x12;
      }
    }
    param_3 = param_3 + 2;
    uVar7 = uVar6 << 6 | *pbVar1 & 0x3f;
  } while( true );
}


