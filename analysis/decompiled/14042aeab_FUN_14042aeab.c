// FUN_14042aeab @ 14042aeab size=58

undefined8 FUN_14042aeab(longlong param_1)

{
  if (*(char *)(param_1 + 0x24) == '\x01') {
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0x28))
              ((*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10) - 1U & 0xfffffffffffffff0) +
               *(longlong *)(param_1 + 8) + 0x10);
  }
  return 0;
}


