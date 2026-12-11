// FUN_140468098 @ 140468098 size=75

undefined4 FUN_140468098(void)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = FUN_140467de8();
  lVar2 = FUN_140465f48();
  *(undefined4 *)(lVar2 + 0x78) = 0xfffffffe;
  return uVar1;
}


