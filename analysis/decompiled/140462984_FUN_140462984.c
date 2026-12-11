// FUN_140462984 @ 140462984 size=33

byte FUN_140462984(byte *param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = 0;
  if (param_3 != 0) {
    param_2 = param_2 - (longlong)param_1;
    do {
      pbVar1 = param_1 + param_2;
      bVar2 = *param_1;
      param_1 = param_1 + 1;
      bVar3 = bVar3 | *pbVar1 ^ bVar2;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return bVar3;
}


