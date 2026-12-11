// FUN_14031a2e7 @ 14031a2e7 size=272

void FUN_14031a2e7(ulonglong *param_1,ulonglong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  byte *pbVar3;
  longlong lVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  ulonglong local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  uVar6 = param_2;
  FUN_140318cf0(&local_38,&DAT_140551c10);
  if ((local_38 & 0xff) == 0xff) {
    local_38 = FUN_140312e79(param_2);
    if (local_38 != 0) {
      local_28 = 0;
      uVar5 = 0;
      while( true ) {
        if (local_30 <= local_28) {
          *(undefined1 *)((longlong)param_1 + 1) = uVar5;
          *(undefined1 *)param_1 = 0xff;
          return;
        }
        lVar4 = 1;
        pbVar3 = (byte *)FUN_140312e79(&local_38);
        if ((pbVar3 == (byte *)0x0) || (lVar4 != 1)) break;
        bVar1 = *pbVar3;
        if (2 < bVar1) {
          bVar1 = 3;
        }
        if (bVar1 == 0) {
          uVar5 = 1;
        }
      }
      param_1[1] = (ulonglong)"ECPointFormat";
      param_1[2] = 0xd;
      *(undefined1 *)param_1 = 0xc;
      return;
    }
    uVar2 = 0xb;
    local_28 = 0;
  }
  else {
    uVar2 = (local_38 >> 8 & 0xffffffff) << 8 | local_38 & 0xffffff0000000000 | local_38 & 0xff;
    uVar6 = local_30;
  }
  *param_1 = uVar2;
  param_1[1] = uVar6;
  param_1[2] = local_28;
  return;
}


