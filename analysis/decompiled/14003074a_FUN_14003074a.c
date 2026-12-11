// FUN_14003074a @ 14003074a size=79

void FUN_14003074a(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined8 *)(param_1 + 0x50);
    do {
      if (puVar1[-3] != 0) {
        (**(code **)(puVar1[-3] + 0x20))(*puVar1,puVar1[-2],puVar1[-1]);
      }
      (**(code **)(puVar1[-7] + 0x20))(puVar1[-4],puVar1[-6],puVar1[-5]);
      puVar1 = puVar1 + 0xc;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


