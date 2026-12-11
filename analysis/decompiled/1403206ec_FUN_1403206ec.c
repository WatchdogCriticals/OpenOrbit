// FUN_1403206ec @ 1403206ec size=101

void FUN_1403206ec(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 local_50 [32];
  undefined8 local_30;
  
  FUN_14031f7ea(local_50,&DAT_140551b80);
  if (param_2 != 0) {
    lVar1 = 0;
    do {
      FUN_1403229be(*(undefined8 *)(param_1 + 8 + lVar1),*(undefined8 *)(param_1 + 0x10 + lVar1),
                    local_30);
      lVar1 = lVar1 + 0x18;
    } while (param_2 * 0x18 != lVar1);
  }
  FUN_1403215bc(local_50);
  return;
}


