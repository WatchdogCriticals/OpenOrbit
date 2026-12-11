// FUN_1403b98ca @ 1403b98ca size=332

void FUN_1403b98ca(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (param_2 != 0) {
    lVar5 = 0;
    do {
      lVar2 = lVar5 * 200;
      puVar1 = (undefined8 *)(param_1 + lVar2);
      lVar4 = *(longlong *)(param_1 + 8 + lVar2);
      lVar2 = *(longlong *)(param_1 + 0x10 + lVar2);
      if (lVar2 != 0) {
        puVar3 = (undefined8 *)(lVar4 + 8);
        do {
          FUN_1400011d8(puVar3[-1],*puVar3,1,1);
          puVar3 = puVar3 + 3;
          lVar2 = lVar2 + -1;
        } while (lVar2 != 0);
        lVar4 = puVar1[1];
      }
      FUN_1400011d8(*puVar1,lVar4,8,0x18);
      FUN_1400bbbdb(puVar1 + 3);
      if (puVar1[6] != -1) {
        FUN_1400011d8(puVar1[6],puVar1[7],1,1);
      }
      if (puVar1[9] != -1) {
        FUN_1400011d8(puVar1[9],puVar1[10],1,1);
      }
      if (puVar1[0xc] != -1) {
        FUN_1400011d8(puVar1[0xc],puVar1[0xd],1,1);
      }
      if (puVar1[0xf] != -1) {
        FUN_1400011d8(puVar1[0xf],puVar1[0x10],1,1);
        FUN_1400bbbdb(puVar1 + 0x12);
      }
      if (puVar1[0x15] != -1) {
        FUN_1400011d8(puVar1[0x15],puVar1[0x16],1,1);
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != param_2);
  }
  return;
}


