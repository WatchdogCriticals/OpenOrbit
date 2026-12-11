// FUN_14020a636 @ 14020a636 size=48

undefined8 FUN_14020a636(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    uVar1 = FUN_14042096b("Windows.Foundation.Collections.IIterable",0x28);
    *param_2 = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}


