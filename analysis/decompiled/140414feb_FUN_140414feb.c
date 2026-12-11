// FUN_140414feb @ 140414feb size=244

ulonglong FUN_140414feb(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  char *pcVar9;
  bool bVar10;
  char *local_88;
  char **local_80;
  code *local_78;
  undefined8 local_70 [2];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_50;
  longlong local_48;
  
  uVar1 = *param_2;
  pcVar2 = (char *)param_2[1];
  pcVar3 = *(code **)(pcVar2 + 0x18);
  pcVar9 = "KeyPurposeId(";
  uVar7 = uVar1;
  cVar4 = (*pcVar3)(uVar1,"KeyPurposeId(",0xd);
  uVar8 = CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  if (cVar4 == '\0') {
    local_60 = *param_1;
    uStack_5c = param_1[1];
    uStack_58 = param_1[2];
    uStack_54 = param_1[3];
    local_70[0] = 0;
    local_50 = 1;
    local_48 = 0;
    do {
      lVar6 = FUN_140411aca(local_70);
      if (lVar6 != 1) {
        uVar5 = (*pcVar3)(uVar1,")",1);
        uVar8 = (ulonglong)uVar5;
        goto LAB_1404150cc;
      }
      lVar6 = local_48 + 1;
      bVar10 = local_48 != 0;
      local_88 = pcVar9;
      local_48 = lVar6;
      if (bVar10) {
        uVar7 = uVar1;
        cVar4 = (*pcVar3)(uVar1,&DAT_140575e0b,1);
        if (cVar4 != '\0') break;
      }
      local_78 = FUN_140021740;
      uVar7 = uVar1;
      pcVar9 = pcVar2;
      local_80 = &local_88;
      cVar4 = FUN_1400131a0(uVar1,pcVar2,&DAT_140574e6c,&local_80);
    } while (cVar4 == '\0');
    uVar8 = CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  }
LAB_1404150cc:
  return uVar8 & 0xffffffff;
}


