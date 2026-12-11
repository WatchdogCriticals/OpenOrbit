// FUN_140329df2 @ 140329df2 size=162

void FUN_140329df2(undefined8 *param_1)

{
  longlong local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  longlong local_118;
  undefined1 local_110 [256];
  
  FUN_1404144bd(&local_118);
  if (local_118 == -2) {
    FUN_140328ec6(&local_218,local_110);
  }
  else {
    FUN_140469a10(&local_220,&local_118,0x108);
    if (local_220 != -2) {
      FUN_140469a10(param_1,&local_220,0x108);
      return;
    }
  }
  param_1[7] = local_1e8;
  param_1[8] = uStack_1e0;
  param_1[5] = local_1f8;
  param_1[6] = uStack_1f0;
  param_1[3] = local_208;
  param_1[4] = uStack_200;
  param_1[1] = local_218;
  param_1[2] = uStack_210;
  *param_1 = 0xfffffffffffffffe;
  return;
}


