// FUN_1402b32a9 @ 1402b32a9 size=293

undefined8 FUN_1402b32a9(ulonglong param_1,ulonglong param_2,undefined8 param_3)

{
  char cVar1;
  longlong lVar2;
  ulonglong *puVar3;
  uint uVar4;
  undefined8 uVar5;
  ulonglong local_78;
  undefined8 local_70;
  char local_68 [24];
  char local_50;
  
  puVar3 = &local_78;
  local_78 = param_1;
  local_70 = param_3;
  lVar2 = FUN_14031ede1(param_2,puVar3,FUN_1402b33ce);
  if (lVar2 == 1) {
    uVar4 = (uint)puVar3 & 3;
    switch(uVar4) {
    case 0:
      cVar1 = (char)puVar3[2];
      break;
    case 1:
      cVar1 = *(char *)((longlong)puVar3 + 0x1f);
      break;
    case 2:
      cVar1 = (**(code **)(PTR_PTR_1405c96e8 + 8))((ulonglong)puVar3 >> 0x20);
      break;
    case 3:
      cVar1 = (char)((ulonglong)puVar3 >> 0x20);
    }
    uVar5 = 1;
    if (((cVar1 == '\r') && (uVar5 = 2, 1 < uVar4 - 2)) && (((ulonglong)puVar3 & 3) != 0)) {
      (**(code **)((longlong)puVar3 + 0x17))((longlong)puVar3 - 1);
    }
  }
  else {
    FUN_14030fc83(local_68,param_2,param_2 + 0x400,param_2 + 0x3c8);
    if (local_68[0] == -1) {
      if (local_50 != '\x02') {
        return 0;
      }
    }
    else {
      lVar2 = FUN_1402b264d(param_1,param_2,param_3);
      if (((lVar2 == 1) && (1 < ((uint)param_2 & 3) - 2)) && ((param_2 & 3) != 0)) {
        (**(code **)(param_2 + 0x17))(param_2 - 1);
      }
      FUN_140304f6c(0x15,local_68);
    }
    uVar5 = 1;
  }
  return uVar5;
}


