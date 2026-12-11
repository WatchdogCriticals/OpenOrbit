// FUN_14001fb70 @ 14001fb70 size=272

void FUN_14001fb70(ushort *param_1,undefined8 param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  undefined1 auStack_e [2];
  undefined2 local_c;
  undefined2 local_a;
  
  uVar1 = *param_1;
  uVar2 = (uint)uVar1;
  if (uVar2 < 1000) {
    lVar4 = 5;
    if (9 < uVar1) {
      uVar2 = (uVar1 >> 2) / 0x19;
      local_a = *(undefined2 *)
                 (&DAT_140578200 + (ulonglong)((uint)uVar1 + uVar2 * -100 & 0xffff) * 2);
      lVar4 = 3;
    }
  }
  else {
    uVar2 = (uVar1 >> 4) / 0x271;
    uVar5 = (uint)uVar1 + uVar2 * -10000;
    uVar3 = (uVar5 & 0xffff) / 100;
    local_c = *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar3 * 2);
    local_a = *(undefined2 *)(&DAT_140578200 + ((ulonglong)(uVar5 + uVar3 * -100) & 0xffff) * 2);
    lVar4 = 1;
  }
  if (uVar1 == 0 || (short)uVar2 != 0) {
    auStack_e[lVar4] = (&DAT_140578201)[(ulonglong)(uVar2 & 0xf) * 2];
    lVar4 = lVar4 + -1;
  }
  FUN_140013c00(param_2,1,1,0,auStack_e + lVar4 + 1,5 - lVar4);
  return;
}


