// FUN_14042a96b @ 14042a96b size=103

undefined8 FUN_14042a96b(longlong param_1,undefined8 param_2,tagPOINT param_3,undefined4 *param_4)

{
  tagPOINT local_48;
  undefined4 local_40;
  tagPOINT local_3c;
  
  if (*(char *)(param_1 + 0x24) == '\x01') {
    local_48 = param_3;
    ScreenToClient(*(HWND *)(param_1 + 0x18),&local_48);
    local_40 = 1;
    local_3c = local_48;
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0x28))
              ((*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10) - 1U & 0xfffffffffffffff0) +
               *(longlong *)(param_1 + 8) + 0x10);
  }
  *param_4 = *(undefined4 *)(param_1 + 0x20);
  return 0;
}


