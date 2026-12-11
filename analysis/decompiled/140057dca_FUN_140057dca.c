// FUN_140057dca @ 140057dca size=231

undefined8 FUN_140057dca(undefined8 param_1,longlong param_2,uint param_3)

{
  char cVar1;
  undefined8 uVar2;
  
  if ((param_3 & 8) != 0) {
    cVar1 = (**(code **)(param_2 + 0x18))(param_1,&DAT_1404e24cf,5);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  if ((param_3 >> 9 & 1) != 0) {
    cVar1 = (**(code **)(param_2 + 0x18))(param_1,&DAT_1404e24d4,6);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  if ((param_3 & 1) != 0) {
    cVar1 = (**(code **)(param_2 + 0x18))(param_1,&DAT_1404e24da,4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  if ((param_3 & 0x40) != 0) {
    cVar1 = (**(code **)(param_2 + 0x18))(param_1,&DAT_1404e24de,5);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  if ((param_3 >> 0xd & 1) != 0) {
    cVar1 = (**(code **)(param_2 + 0x18))(param_1,&DAT_1404e24e3,6);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  if ((param_3 >> 0xc & 1) == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000140057ead. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(param_2 + 0x18))(param_1,&DAT_1404e24e9,6);
  return uVar2;
}


