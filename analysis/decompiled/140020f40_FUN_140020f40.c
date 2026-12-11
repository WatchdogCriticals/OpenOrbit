// FUN_140020f40 @ 140020f40 size=183

void FUN_140020f40(ulonglong param_1,undefined8 param_2)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  byte bVar4;
  undefined1 auStack_c [2];
  undefined2 local_a;
  
  bVar2 = (char)(byte)param_1 >> 7;
  bVar2 = ((byte)param_1 ^ bVar2) - bVar2;
  uVar3 = 3;
  if (9 < bVar2) {
    bVar1 = bVar2 * '\x02';
    bVar2 = 99 < bVar2;
    bVar4 = bVar1 + 0x38;
    if (!(bool)bVar2) {
      bVar4 = bVar1;
    }
    local_a = *(undefined2 *)(&DAT_140578200 + bVar4);
    uVar3 = 1;
  }
  bVar1 = (byte)(param_1 & 0xffffffff);
  if (bVar1 == 0 || bVar2 != 0) {
    auStack_c[uVar3] = (&DAT_140578201)[(ulonglong)bVar2 * 2];
    uVar3 = uVar3 - 1;
  }
  FUN_140013c00(param_2,CONCAT71((int7)((param_1 & 0xffffffff) >> 8),(byte)~bVar1 >> 7),1,0,
                auStack_c + uVar3 + 1,uVar3 ^ 3);
  return;
}


