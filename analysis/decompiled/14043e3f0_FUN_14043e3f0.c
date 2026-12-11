// FUN_14043e3f0 @ 14043e3f0 size=75

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14043e3f0(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong in_R10;
  undefined1 in_XMM0 [16];
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar1 = pshufb(in_XMM0 ^ _DAT_140589300,_DAT_140589230);
  auVar2 = pshufb(auVar1,_DAT_140589230);
  auVar3 = pshufb(auVar2,_DAT_140589230);
  auVar1 = pshufb(auVar1 ^ auVar2 ^ auVar3,*(undefined1 (*) [16])(param_3 + in_R10));
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar1;
  return;
}


