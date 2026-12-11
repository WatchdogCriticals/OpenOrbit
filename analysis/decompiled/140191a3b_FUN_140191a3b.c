// FUN_140191a3b @ 140191a3b size=329

void FUN_140191a3b(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  if (*(char *)(param_1 + 0x228) == '\0') {
    FUN_14007ea27(param_1);
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),1,1);
    FUN_1400011d8(*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8),1,1);
    FUN_1400011d8(*(undefined8 *)(param_1 + 200),*(undefined8 *)(param_1 + 0xd0),1,1);
    return;
  }
  if (*(char *)(param_1 + 0x228) != '\x03') {
    return;
  }
  plVar2 = *(longlong **)(param_1 + 0x220);
  LOCK();
  lVar1 = *plVar2;
  if (lVar1 == 0xcc) {
    *plVar2 = 0x84;
  }
  UNLOCK();
  if (lVar1 != 0xcc) {
    (**(code **)(plVar2[2] + 0x20))();
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x208),*(undefined8 *)(param_1 + 0x210),1,1);
  *(undefined4 *)(param_1 + 0x229) = 0;
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x1c0),*(undefined8 *)(param_1 + 0x1c8),1,1);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x1a8),*(undefined8 *)(param_1 + 0x1b0),1,1);
  FUN_1400011d8(*(undefined8 *)(param_1 + 400),*(undefined8 *)(param_1 + 0x198),1,1);
  FUN_14007ea27(param_1 + 0xf0);
  return;
}


