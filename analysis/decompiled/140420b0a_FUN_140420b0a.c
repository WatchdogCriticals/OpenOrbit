// FUN_140420b0a @ 140420b0a size=108

undefined8 * FUN_140420b0a(undefined8 *param_1)

{
  undefined4 local_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 local_118 [256];
  undefined8 local_18;
  
  FUN_14046a0b0(local_118,0,0x100);
  local_12c = 0x11c;
  local_128 = 0;
  uStack_120 = 0;
  local_18 = 0;
  RtlGetVersion(&local_12c);
  *param_1 = local_128;
  *(uint *)(param_1 + 1) = (uint)(ushort)local_18;
  *(undefined4 *)((longlong)param_1 + 0xc) = (undefined4)uStack_120;
  return param_1;
}


