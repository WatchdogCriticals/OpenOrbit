// FUN_14005f89e @ 14005f89e size=135

void FUN_14005f89e(undefined8 *param_1,uint param_2,uint param_3,undefined2 param_4)

{
  undefined8 uVar1;
  uint local_1c;
  uint *local_18;
  code *local_10;
  
  local_1c = param_2 & 0x3df6;
  if (local_1c == 0) {
    *(byte *)(param_1 + 1) =
         ((byte)(param_3 >> 6) & 0x1c |
         ((byte)param_2 & 1) << 4 | (byte)param_2 & 8 | ((byte)(param_2 >> 9) & 1) << 2) + 1;
    *(ushort *)((longlong)param_1 + 10) = (ushort)param_3 & 0xff;
    *(undefined2 *)((longlong)param_1 + 0xc) = param_4;
    uVar1 = 0xffffffffffffffff;
  }
  else {
    local_18 = &local_1c;
    local_10 = FUN_14002755a;
    FUN_140004220(param_1 + 1,&DAT_1404e25b1);
    uVar1 = 0;
  }
  *param_1 = uVar1;
  return;
}


