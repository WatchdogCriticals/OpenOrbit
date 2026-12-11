// FUN_140335dea @ 140335dea size=93

undefined8 FUN_140335dea(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined8 uVar5;
  byte bVar6;
  ulonglong uVar7;
  
  uVar3 = *(ulonglong *)(param_1 + 0x20);
  if (uVar3 == *(ulonglong *)(param_2 + 0x20)) {
    if (uVar3 == 0) {
      uVar5 = 1;
    }
    else {
      if (0x20 < uVar3) {
        FUN_14046c139(0x20,0x20,&PTR_s____cargo_registry_src_index_crat_1405548f0);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      bVar6 = 0;
      uVar7 = 0;
      do {
        pbVar1 = (byte *)(param_2 + uVar7);
        pbVar2 = (byte *)(param_1 + uVar7);
        uVar7 = uVar7 + 1;
        bVar6 = bVar6 | *pbVar1 ^ *pbVar2;
      } while (uVar3 != uVar7);
      uVar5 = CONCAT71((int7)(uVar3 >> 8),bVar6 == 0);
    }
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


