// FUN_1402b264d @ 1402b264d size=155

longlong FUN_1402b264d(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 local_28;
  undefined8 local_20;
  
  puVar3 = &local_28;
  local_28 = param_1;
  local_20 = param_3;
  lVar2 = FUN_14031ef91(param_2 + 0x88,puVar3,FUN_1402b26e8);
  if (lVar2 == 1) {
    uVar4 = (uint)puVar3 & 3;
    switch(uVar4) {
    case 0:
      cVar1 = *(char *)(puVar3 + 2);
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
    if (((cVar1 == '\r') && (lVar2 = 2, 1 < uVar4 - 2)) && (((ulonglong)puVar3 & 3) != 0)) {
      (**(code **)((longlong)puVar3 + 0x17))((longlong)puVar3 - 1);
    }
  }
  return lVar2;
}


