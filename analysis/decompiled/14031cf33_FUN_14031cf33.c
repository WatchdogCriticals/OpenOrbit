// FUN_14031cf33 @ 14031cf33 size=324

void FUN_14031cf33(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  char local_48;
  undefined1 local_47;
  short local_46;
  undefined2 local_44;
  undefined8 local_42;
  undefined8 uStack_3a;
  undefined2 local_32;
  
  uVar3 = param_2;
  FUN_140318cf0(&local_60,&DAT_140551e30);
  if ((local_60 & 0xff) == 0xff) {
    local_60 = FUN_140312e79(param_2);
    if (local_60 != 0) {
      local_50 = 0;
      if (local_58 == 0) {
        uVar4 = 0;
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
        uVar4 = 0;
        do {
          FUN_1403149c5(&local_48,&local_60);
          if (local_48 == -2) break;
          if (local_48 != -1) {
            *(undefined2 *)((longlong)param_1 + 0x16) = local_32;
            *(undefined8 *)((longlong)param_1 + 6) = local_42;
            *(undefined8 *)((longlong)param_1 + 0xe) = uStack_3a;
            *(char *)param_1 = local_48;
            *(undefined1 *)((longlong)param_1 + 1) = local_47;
            *(short *)((longlong)param_1 + 2) = local_46;
            *(undefined2 *)((longlong)param_1 + 4) = local_44;
            return;
          }
          if (local_46 == 4) {
            uVar2 = 1;
          }
          else if (local_46 == 5) {
            uVar4 = 1;
          }
        } while (local_50 < local_58);
      }
      *(undefined1 *)((longlong)param_1 + 1) = uVar4;
      *(undefined1 *)((longlong)param_1 + 2) = uVar2;
      *(undefined1 *)param_1 = 0xff;
      return;
    }
    uVar1 = 0xb;
    local_50 = 0;
  }
  else {
    uVar1 = (local_60 >> 8 & 0xffffffff) << 8 | local_60 & 0xffffff0000000000 | local_60 & 0xff;
    uVar3 = local_58;
  }
  *param_1 = uVar1;
  param_1[1] = uVar3;
  param_1[2] = local_50;
  return;
}


