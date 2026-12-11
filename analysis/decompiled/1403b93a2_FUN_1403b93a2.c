// FUN_1403b93a2 @ 1403b93a2 size=529

void FUN_1403b93a2(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined8 *)(param_1 + 0x260);
    do {
      FUN_1400011d8(puVar1[-0x2b],puVar1[-0x2a],1,1);
      FUN_1400011d8(puVar1[-0x3c],puVar1[-0x3b],1,1);
      if (puVar1[-0x25] != -1) {
        FUN_1400011d8(puVar1[-0x25],puVar1[-0x24],1,1);
      }
      FUN_1400011d8(puVar1[-0x28],puVar1[-0x27],1,1);
      if (puVar1[-0x22] != -1) {
        FUN_1400011d8(puVar1[-0x22],puVar1[-0x21],1,1);
      }
      if (puVar1[-0x1f] != -1) {
        FUN_1400011d8(puVar1[-0x1f],puVar1[-0x1e],1,1);
      }
      if (puVar1[-0x1c] != -1) {
        FUN_1400011d8(puVar1[-0x1c],puVar1[-0x1b],1,1);
      }
      if (*(int *)(puVar1 + -0x31) != 2) {
        FUN_1400011d8(puVar1[-0x2f],puVar1[-0x2e],1,1);
      }
      if (puVar1[-0x19] != -1) {
        FUN_1400011d8(puVar1[-0x19],puVar1[-0x18],1,1);
      }
      if (puVar1[-0x16] != -1) {
        FUN_1400011d8(puVar1[-0x16],puVar1[-0x15],1,1);
      }
      if (puVar1[-0xb] != -1) {
        FUN_1400011d8(puVar1[-0xb],puVar1[-10],1,1);
      }
      if (puVar1[-7] != -1) {
        FUN_1400011d8(puVar1[-7],puVar1[-6],1,1);
      }
      if (puVar1[-4] != -1) {
        FUN_1400011d8(puVar1[-4],puVar1[-3],1,1);
      }
      if (puVar1[-1] != -1) {
        FUN_1400011d8(puVar1[-1],*puVar1,1,1);
      }
      puVar1 = puVar1 + 0x59;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


