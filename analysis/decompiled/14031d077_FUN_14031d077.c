// FUN_14031d077 @ 14031d077 size=293

void FUN_14031d077(ulonglong *param_1,undefined8 param_2)

{
  char cVar1;
  ulonglong uVar2;
  char *pcVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  FUN_140318cf0(&local_40,&DAT_140551c78,param_2);
  if ((local_40 & 0xff) == 0xff) {
    local_40 = FUN_140312e79(param_2);
    local_30 = 0;
    if (local_40 != 0) {
      local_30 = 0;
      uVar5 = 0;
      uVar6 = 0;
      while( true ) {
        if (local_38 <= local_30) {
          *(undefined1 *)((longlong)param_1 + 1) = uVar6;
          *(undefined1 *)((longlong)param_1 + 2) = uVar5;
          *(undefined1 *)param_1 = 0xff;
          return;
        }
        lVar4 = 1;
        pcVar3 = (char *)FUN_140312e79(&local_40);
        if ((pcVar3 == (char *)0x0) || (lVar4 != 1)) break;
        cVar1 = '\x02' - (*pcVar3 == '\x01');
        if (*pcVar3 == '\0') {
          cVar1 = '\0';
        }
        if (cVar1 != '\x02') {
          if (cVar1 == '\0') {
            uVar5 = 1;
          }
          else {
            uVar6 = 1;
          }
        }
      }
      param_1[1] = (ulonglong)&DAT_1405545c8;
      param_1[2] = 0x12;
      *(undefined1 *)param_1 = 0xc;
      return;
    }
    uVar2 = 0xb;
  }
  else {
    uVar2 = (local_40 >> 8 & 0xffffffff) << 8 | local_40 & 0xffffff0000000000 | local_40 & 0xff;
  }
  *param_1 = uVar2;
  param_1[1] = local_38;
  param_1[2] = local_30;
  return;
}


