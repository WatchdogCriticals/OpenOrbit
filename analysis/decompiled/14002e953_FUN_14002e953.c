// FUN_14002e953 @ 14002e953 size=79

void FUN_14002e953(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined8 *)(param_1 + 0x58);
    do {
      if (puVar1[-3] != 0) {
        (**(code **)(puVar1[-3] + 0x20))(*puVar1,puVar1[-2],puVar1[-1]);
      }
      (**(code **)(puVar1[-8] + 0x20))(puVar1[-5],puVar1[-7],puVar1[-6]);
      puVar1 = puVar1 + 0xd;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


