// FUN_1403226a9 @ 1403226a9 size=125

void FUN_1403226a9(undefined2 *param_1,longlong param_2)

{
  undefined2 *puVar1;
  ushort uVar2;
  ushort local_5a;
  undefined1 local_58 [32];
  undefined8 local_38;
  
  FUN_14031f7ea(local_58,&DAT_140551e50);
  if (param_2 != 0) {
    puVar1 = param_1 + param_2 * 2;
    do {
      uVar2 = FUN_1403064d8(*param_1,param_1[1]);
      local_5a = uVar2 << 8 | uVar2 >> 8;
      FUN_140348900(local_38,&local_5a,local_58);
      param_1 = param_1 + 2;
    } while (param_1 != puVar1);
  }
  FUN_1403215bc(local_58);
  return;
}


