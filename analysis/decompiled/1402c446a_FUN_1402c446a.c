// FUN_1402c446a @ 1402c446a size=76

void FUN_1402c446a(undefined8 param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x2320);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x2320);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(undefined8 *)(lVar2 + 0x2300) = param_1;
  *(undefined8 *)(lVar2 + 0x2308) = 0;
  *(undefined8 *)(lVar2 + 0x2310) = 0;
  *(undefined8 *)(lVar2 + 0x2318) = 0;
  return;
}


