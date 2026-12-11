// FUN_140024365 @ 140024365 size=103

void FUN_140024365(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (param_2 != 0) {
    puVar2 = (undefined8 *)(param_1 + 0x28);
    do {
      FUN_1400011d8(puVar2[-5],puVar2[-4],1,1);
      uVar1 = puVar2[-1];
      FUN_140023b8c(uVar1,*puVar2);
      FUN_1400011d8(puVar2[-2],uVar1,8,0x20);
      puVar2 = puVar2 + 7;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


