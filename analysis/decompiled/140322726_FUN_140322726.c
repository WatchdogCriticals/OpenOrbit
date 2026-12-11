// FUN_140322726 @ 140322726 size=94

void FUN_140322726(undefined2 *param_1,longlong param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 local_50 [32];
  undefined8 local_30;
  
  FUN_14031f7ea(local_50,&DAT_140551e90);
  if (param_2 != 0) {
    puVar2 = param_1;
    do {
      puVar1 = puVar2 + 2;
      FUN_140322823(*puVar2,puVar2[1],local_30);
      puVar2 = puVar1;
    } while (puVar1 != param_1 + param_2 * 2);
  }
  FUN_1403215bc(local_50);
  return;
}


