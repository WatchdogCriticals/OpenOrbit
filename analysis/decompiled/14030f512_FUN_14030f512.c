// FUN_14030f512 @ 14030f512 size=139

undefined8 FUN_14030f512(undefined8 *param_1,short param_2,short param_3,short param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  undefined8 *puVar8;
  
  puVar1 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  do {
    do {
      if (puVar4 == puVar1) {
        return 0;
      }
      puVar8 = puVar4 + 2;
      *param_1 = puVar8;
      uVar2 = *puVar4;
      lVar3 = puVar4[1];
      sVar7 = param_2;
      cVar5 = (**(code **)(lVar3 + 0x48))(uVar2);
      puVar4 = puVar8;
    } while (cVar5 == '\0');
    sVar6 = (**(code **)(lVar3 + 0x38))(uVar2);
  } while ((sVar6 != param_3) || (param_3 == 0xf && sVar7 != param_4));
  return uVar2;
}


