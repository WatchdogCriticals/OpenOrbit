// FUN_140020060 @ 140020060 size=283

void FUN_140020060(uint param_1,undefined8 param_2)

{
  short sVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  undefined1 auStack_e [2];
  undefined2 local_c;
  undefined2 local_a;
  
  sVar1 = (short)param_1;
  uVar2 = CONCAT22((short)(param_1 >> 0x10),-sVar1);
  if (-sVar1 < 0) {
    uVar2 = param_1;
  }
  uVar4 = uVar2 & 0xffff;
  if (uVar4 < 1000) {
    lVar5 = 5;
    uVar6 = uVar2;
    if (9 < (ushort)uVar2) {
      uVar6 = uVar4 / 100;
      local_a = *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar2 + uVar6 * -100 & 0xffff) * 2);
      lVar5 = 3;
    }
  }
  else {
    uVar6 = uVar4 / 10000;
    uVar2 = uVar2 + uVar6 * -10000;
    uVar4 = (uVar2 & 0xffff) / 100;
    local_c = *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar4 * 2);
    local_a = *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar2 + uVar4 * -100 & 0xffff) * 2);
    lVar5 = 1;
  }
  uVar3 = (ulonglong)uVar6;
  if (sVar1 == 0 || (short)uVar6 != 0) {
    uVar3 = 0;
    auStack_e[lVar5] = (&DAT_140578201)[(ulonglong)(uVar6 & 0xf) * 2];
    lVar5 = lVar5 + -1;
  }
  FUN_140013c00(param_2,CONCAT71((int7)(uVar3 >> 8),-1 < sVar1),1,0,auStack_e + lVar5 + 1,5 - lVar5)
  ;
  return;
}


