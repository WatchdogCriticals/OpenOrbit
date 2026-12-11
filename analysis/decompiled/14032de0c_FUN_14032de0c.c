// FUN_14032de0c @ 14032de0c size=89

void FUN_14032de0c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  lVar3 = 0;
  do {
    *(undefined1 *)((longlong)param_1 + lVar3 + 0x18) = 0;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x40);
  lVar3 = 0;
  do {
    *(undefined1 *)((longlong)param_1 + lVar3 + 0x60) = 0;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x40);
  return;
}


