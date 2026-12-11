// FUN_140349c07 @ 140349c07 size=158

undefined8 FUN_140349c07(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  longlong lVar2;
  longlong local_58;
  longlong *local_50;
  undefined1 *local_48;
  
  if (param_4 != 0) {
    lVar2 = 0;
    do {
      local_58 = param_3 + lVar2;
      if ((lVar2 == 0) &&
         (cVar1 = (**(code **)(param_2 + 0x18))(param_1,&DAT_140571b40,2), cVar1 != '\0')) {
        return 1;
      }
      local_50 = &local_58;
      local_48 = &LAB_140349ca5;
      cVar1 = FUN_1400131a0(param_1,param_2,&DAT_140572bc8,&local_50);
      if (cVar1 != '\0') {
        return 1;
      }
      lVar2 = lVar2 + 1;
    } while (param_4 != lVar2);
  }
  return 0;
}


