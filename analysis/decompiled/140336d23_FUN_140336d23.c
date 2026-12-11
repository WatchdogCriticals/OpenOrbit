// FUN_140336d23 @ 140336d23 size=74

undefined8 FUN_140336d23(char param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 == '\0') {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = FUN_140335e47(*(undefined8 *)(*(longlong *)(*(longlong *)*param_2 + 0x130) + 0x18),
                          *(undefined8 *)(*(longlong *)(*(longlong *)*param_2 + 0x130) + 0x20),
                          *(undefined2 *)(param_2[1] + 0x50),*(undefined2 *)(param_2[1] + 0x52),
                          *(undefined1 *)param_2[2]);
  }
  return uVar1;
}


