// FUN_1403ed361 @ 1403ed361 size=170

void FUN_1403ed361(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  if (param_2 != 0) {
    puVar2 = (undefined8 *)(param_1 + 0x58);
    do {
      if (puVar2[-3] != -1) {
        plVar1 = (longlong *)*puVar2;
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_1403ed40b(*puVar2);
        }
        FUN_1400011d8(puVar2[-3],puVar2[-2],1,1);
      }
      FUN_140024365(puVar2[-8],puVar2[-7]);
      FUN_1400011d8(puVar2[-9],puVar2[-8],8,0x38);
      FUN_140024365(puVar2[-5],puVar2[-4]);
      FUN_1400011d8(puVar2[-6],puVar2[-5],8,0x38);
      puVar2 = puVar2 + 0xc;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


