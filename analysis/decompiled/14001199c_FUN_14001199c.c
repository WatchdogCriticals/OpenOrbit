// FUN_14001199c @ 14001199c size=398

ulonglong FUN_14001199c(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  undefined *puVar4;
  undefined8 unaff_RBP;
  ulonglong uVar5;
  longlong lVar6;
  byte local_55;
  uint local_54;
  uint *local_50;
  code *local_48;
  
  pcVar1 = *(code **)(param_4 + 0x18);
  cVar2 = (*pcVar1)(param_3,&DAT_1404b2a50,2);
  uVar5 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),1);
  if (cVar2 == '\0') {
    if (param_2 != 0) {
      lVar6 = 0;
      do {
        local_55 = *(byte *)(param_1 + lVar6);
        uVar3 = (uint)local_55;
        if (local_55 < 0xd) {
          if (uVar3 == 0) {
            puVar4 = &DAT_14054b6c2;
          }
          else if (uVar3 == 9) {
            puVar4 = &DAT_14054b6bc;
          }
          else {
            if (uVar3 != 10) goto LAB_140011a84;
            puVar4 = &DAT_14054b6b8;
          }
LAB_140011ac5:
          cVar2 = (*pcVar1)(param_3,puVar4,2);
        }
        else {
          if (local_55 == 0xd) {
            puVar4 = &DAT_14054b6ba;
            goto LAB_140011ac5;
          }
          if ((local_55 == 0x22) || (local_55 == 0x5c)) {
            local_50 = &local_54;
            local_48 = FUN_140021a10;
            puVar4 = &DAT_14054b6be;
            local_54 = uVar3;
          }
          else {
LAB_140011a84:
            if ((byte)(local_55 - 0x20) < 0x5f) {
              local_50 = &local_54;
              local_48 = FUN_140021a10;
              puVar4 = &DAT_140574e6c;
              local_54 = uVar3;
            }
            else {
              local_50 = (uint *)&local_55;
              local_48 = FUN_1400201a0;
              puVar4 = &DAT_14054b6c4;
            }
          }
          cVar2 = FUN_1400131a0(param_3,param_4,puVar4,&local_50);
        }
        if (cVar2 != '\0') goto LAB_140011b17;
        lVar6 = lVar6 + 1;
      } while (param_2 != lVar6);
    }
    uVar3 = (*pcVar1)(param_3,&DAT_140566f3e,1);
    uVar5 = (ulonglong)uVar3;
  }
LAB_140011b17:
  return uVar5 & 0xffffffff;
}


