// FUN_14018c81b @ 14018c81b size=191

undefined8 FUN_14018c81b(longlong *param_1,uint *param_2,longlong param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  if (param_3 == 6) {
    if ((short)param_2[1] == 0x6564 && *param_2 == 0x75616c63) goto LAB_14018c872;
    uVar5 = *param_2 ^ 0x696d6567;
    uVar6 = (ushort)param_2[1] ^ 0x696e;
  }
  else {
    if (param_3 != 7) {
      return 0;
    }
    uVar5 = *param_2 ^ 0x74616863;
    uVar6 = *(uint *)((longlong)param_2 + 3) ^ 0x74706774;
  }
  if (uVar6 != 0 || uVar5 != 0) {
    return 0;
  }
LAB_14018c872:
  cVar4 = FUN_1403edb4e(param_2,param_3,param_1[1],param_1[2]);
  if (cVar4 != '\0') {
    return 0;
  }
  FUN_140004610(&local_30,param_2,param_3);
  lVar2 = param_1[2];
  if (lVar2 == *param_1) {
    FUN_14000125a(param_1);
  }
  lVar3 = param_1[1];
  *(undefined8 *)(lVar3 + 0x10 + lVar2 * 0x18) = local_20;
  puVar1 = (undefined8 *)(lVar3 + lVar2 * 0x18);
  *puVar1 = local_30;
  puVar1[1] = uStack_28;
  param_1[2] = lVar2 + 1;
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
}


