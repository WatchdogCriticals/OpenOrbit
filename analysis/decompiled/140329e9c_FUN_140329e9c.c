// FUN_140329e9c @ 140329e9c size=251

ulonglong FUN_140329e9c(longlong param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  undefined4 *puVar7;
  undefined4 local_4c;
  undefined8 *local_48;
  char local_40;
  undefined1 local_3f;
  
  uVar2 = *param_2;
  pcVar3 = *(code **)(param_2[1] + 0x18);
  cVar4 = (*pcVar3)(uVar2,"WebPkiSupportedAlgorithms { all: [ .. ], mapping: ",0x32);
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar4 == '\0') {
    local_40 = (*pcVar3)(uVar2,"[",1);
    local_3f = 0;
    local_48 = param_2;
    if (*(longlong *)(param_1 + 0x18) != 0) {
      puVar7 = *(undefined4 **)(param_1 + 0x10);
      puVar1 = puVar7 + *(longlong *)(param_1 + 0x18) * 6;
      do {
        local_4c = *puVar7;
        FUN_140015640(&local_48,&local_4c,FUN_140306344);
        puVar7 = puVar7 + 6;
      } while (puVar7 != puVar1);
    }
    if ((local_40 == '\0') &&
       (cVar4 = (**(code **)(local_48[1] + 0x18))(*local_48,"]",1), cVar4 == '\0')) {
      uVar5 = (**(code **)(param_2[1] + 0x18))(*param_2," }",2);
      uVar6 = (ulonglong)uVar5;
    }
  }
  return uVar6 & 0xffffffff;
}


