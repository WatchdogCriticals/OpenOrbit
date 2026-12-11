// FUN_140034edf @ 140034edf size=152

undefined8 FUN_140034edf(undefined8 *param_1,uint param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_2 < 0x80) {
    local_4 = param_2 & 0xff;
  }
  else {
    bVar2 = (byte)(param_2 >> 6);
    if (param_2 < 0x800) {
      puVar1 = (undefined1 *)((longlong)&local_4 + 2);
      bVar2 = bVar2 | 0xc0;
    }
    else {
      bVar2 = bVar2 & 0x3f | 0x80;
      bVar3 = (byte)(param_2 >> 0xc);
      if (param_2 < 0x10000) {
        bVar3 = bVar3 | 0xe0;
        puVar1 = (undefined1 *)((longlong)&local_4 + 3);
      }
      else {
        bVar3 = bVar3 & 0x3f | 0x80;
        local_4 = (uint)(byte)((byte)(param_2 >> 0x12) | 0xf0);
        puVar1 = (undefined1 *)register0x00000020;
      }
      puVar1[-3] = bVar3;
    }
    puVar1[-2] = bVar2;
    puVar1[-1] = (byte)param_2 & 0x3f | 0x80;
  }
  FUN_140054c47(*param_1,&local_4);
  return 0;
}


