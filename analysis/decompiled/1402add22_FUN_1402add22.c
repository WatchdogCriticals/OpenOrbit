// FUN_1402add22 @ 1402add22 size=204

byte * FUN_1402add22(undefined8 *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  code *pcVar3;
  ulonglong uVar4;
  byte *pbVar5;
  ulonglong uVar6;
  
  uVar2 = param_1[1];
  if (uVar2 == 0) {
    pbVar5 = (byte *)0x0;
  }
  else {
    pbVar5 = (byte *)*param_1;
    bVar1 = *pbVar5;
    if (((char)bVar1 < '\0') ||
       ((*(uint *)(param_1[2] + (ulonglong)(bVar1 >> 5) * 4) >> (bVar1 & 0x1f) & 1) != 0)) {
      *param_1 = pbVar5 + 1;
      param_1[1] = uVar2 - 1;
      pbVar5 = &DAT_1405463f8 + (ulonglong)bVar1 * 3;
    }
    else {
      uVar4 = 1;
      do {
        uVar6 = uVar4;
        if (uVar2 == uVar6) {
          *param_1 = 1;
          param_1[1] = 0;
          return pbVar5;
        }
        bVar1 = pbVar5[uVar6];
      } while ((-1 < (char)bVar1) &&
              (uVar4 = uVar6 + 1,
              (*(uint *)(param_1[2] + (ulonglong)(bVar1 >> 5) * 4) >> (bVar1 & 0x1f) & 1) == 0));
      if (uVar2 < uVar6) {
        FUN_14046bfb0("mid > len",0x13,&PTR_s____cargo_registry_src_index_crat_1405466f8);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      *param_1 = pbVar5 + uVar6;
      param_1[1] = uVar2 - uVar6;
    }
  }
  return pbVar5;
}


