// FUN_14031f7ea @ 14031f7ea size=106

void FUN_14031f7ea(undefined8 *param_1,byte *param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  bVar4 = 3;
  if (0x1b < *param_2) {
    bVar4 = *param_2 - 0x1c;
  }
  FUN_140348900(param_3,(&PTR_DAT_14057acc0)[bVar4],
                (&PTR_DAT_14057acc0)[bVar4] + (byte)(&DAT_14057acb8)[bVar4]);
  param_1[4] = param_3;
  param_1[5] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 8);
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  *param_1 = *(undefined8 *)param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}


