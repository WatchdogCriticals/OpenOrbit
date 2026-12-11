// FUN_1402d9de1 @ 1402d9de1 size=188

void FUN_1402d9de1(longlong param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x240);
  if (cVar1 == '\0') {
    FUN_1402c3dab(param_1);
    FUN_1402c3e05(param_1 + 0xe0);
    FUN_14002a189(*(undefined1 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x108));
                    /* WARNING: Could not recover jumptable at 0x0001402d9e99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)(param_1 + 0x110) + 0x20))
              (*(undefined8 *)(param_1 + 0x128),*(undefined8 *)(param_1 + 0x118),
               *(undefined8 *)(param_1 + 0x120));
    return;
  }
  if (cVar1 == '\x03') {
    FUN_1402d9c89(param_1 + 0x248);
  }
  else {
    if (cVar1 != '\x04') {
      return;
    }
    FUN_1402d9cd8(param_1 + 0x2c0);
    FUN_1402c2de0(param_1 + 0x248);
  }
  if (*(char *)(param_1 + 0x241) != '\0') {
    FUN_1402c3dab(param_1 + 0x140);
    FUN_1402c3e05(param_1 + 0x220);
  }
  *(undefined1 *)(param_1 + 0x241) = 0;
  return;
}


