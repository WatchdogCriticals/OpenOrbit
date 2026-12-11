// FUN_14001c820 @ 14001c820 size=165

void FUN_14001c820(byte *param_1,undefined8 param_2)

{
  byte bVar1;
  ulonglong uVar2;
  byte bVar3;
  undefined1 auStack_c [2];
  undefined2 local_a;
  
  bVar1 = *param_1;
  uVar2 = 3;
  bVar3 = bVar1;
  if (9 < bVar1) {
    bVar3 = (byte)((uint)bVar1 + (uint)bVar1 * 0x28 >> 0xc);
    local_a = *(undefined2 *)(&DAT_140578200 + (ulonglong)(byte)(bVar1 + bVar3 * -100) * 2);
    uVar2 = 1;
  }
  if (bVar1 == 0 || bVar3 != 0) {
    auStack_c[uVar2] = (&DAT_140578201)[(ulonglong)bVar3 * 2];
    uVar2 = uVar2 - 1;
  }
  FUN_140013c00(param_2,1,1,0,auStack_c + uVar2 + 1,uVar2 ^ 3);
  return;
}


