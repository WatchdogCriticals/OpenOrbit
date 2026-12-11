// FUN_1403cf822 @ 1403cf822 size=78

void FUN_1403cf822(undefined8 *param_1,short *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (((*param_2 == 0) || (*param_2 == 1)) || ((char)param_2[0x14] != '\x02')) {
    for (lVar2 = 10; param_2 = param_2 + 4, lVar2 != 0; lVar2 = lVar2 + -1) {
      *param_1 = *(undefined8 *)param_2;
      param_1 = param_1 + 1;
    }
  }
  else {
    uVar1 = FUN_140362d80(0x2a,
                          "Decompressor previously failed to initialize or panicked while reading",
                          0x46);
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 4) = 2;
  }
  return;
}


