// FUN_14040f0f2 @ 14040f0f2 size=119

void FUN_14040f0f2(undefined8 *param_1,byte *param_2,longlong param_3,undefined8 param_4)

{
  byte bVar1;
  undefined8 uVar2;
  byte *pbVar3;
  
  uVar2 = 0x8000000000000000;
  if ((param_3 != 0) && (bVar1 = *param_2, bVar1 < 8)) {
    pbVar3 = param_2 + param_3 + -1;
    if ((bVar1 == 0 && (pbVar3 == (byte *)0x0 || param_3 == 1)) ||
       ((pbVar3 != (byte *)0x0 && param_3 != 1 &&
        ((bVar1 == 0 || ((*pbVar3 & ~(-1 << (bVar1 & 0x1f))) == 0)))))) {
      param_1[1] = param_2 + 1;
      param_1[2] = param_3 + -1;
      uVar2 = 0xffffffffffffffff;
    }
  }
  *param_1 = uVar2;
  FUN_14040b347(param_4);
  return;
}


