// FUN_140018110 @ 140018110 size=222

void FUN_140018110(uint *param_1,ulonglong param_2)

{
  uint uVar1;
  uint uVar2;
  int local_24;
  undefined4 uStack_20;
  uint local_1c;
  
  uVar1 = (uint)param_2;
  if (uVar1 < 0xb5) {
    uVar2 = uVar1 & 0x5f;
    if (0x19 < uVar1 - 0x61) {
      uVar2 = uVar1;
    }
    *param_1 = uVar2;
LAB_140018138:
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    if (0xff < uVar1) {
      FUN_140017f90(&local_24,param_2,&PTR_DAT_1404b6320);
      *param_1 = uVar1;
      param_1[1] = 0;
      param_1[2] = 0;
      if (local_24 == -1) {
        return;
      }
      param_1[2] = local_1c;
      *(ulonglong *)param_1 = CONCAT44(uStack_20,local_24);
      return;
    }
    if (uVar1 == 0xb5) {
      param_1[0] = 0x39c;
      param_1[1] = 0;
    }
    else if (uVar1 == 0xdf) {
      param_1[0] = 0x53;
      param_1[1] = 0x53;
    }
    else {
      if (uVar1 != 0xff) {
        if ((~uVar1 & 0xf7) != 0 && 0xdf < uVar1) {
          param_2 = (ulonglong)(uVar1 - 0x20);
        }
        *param_1 = (uint)param_2;
        goto LAB_140018138;
      }
      param_1[0] = 0x178;
      param_1[1] = 0;
    }
    param_1[2] = 0;
  }
  return;
}


