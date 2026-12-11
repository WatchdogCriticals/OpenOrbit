// FUN_1402e0937 @ 1402e0937 size=94

undefined8 FUN_1402e0937(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined2 local_48 [20];
  
  if ((int)*param_1 == -2) {
    uVar2 = 0;
  }
  else {
    lVar1 = *param_1;
    local_48[0] = 0;
    FUN_1402aff65(local_48,"invalid TLS verification settings",0x21);
    uVar2 = 1;
    if (lVar1 != -1) {
      FUN_1402b2bcb(param_1);
    }
  }
  return uVar2;
}


