// FUN_14048a264 @ 14048a264 size=34

void FUN_14048a264(void)

{
  longlong lVar1;
  
  lVar1 = FUN_140465f48();
  if (0 < *(int *)(lVar1 + 0x30)) {
    lVar1 = FUN_140465f48();
    *(int *)(lVar1 + 0x30) = *(int *)(lVar1 + 0x30) + -1;
  }
  return;
}


