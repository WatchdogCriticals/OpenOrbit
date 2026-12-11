// FUN_14045b490 @ 14045b490 size=145

void FUN_14045b490(longlong param_1,longlong param_2)

{
  uint *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 local_18;
  undefined8 local_10;
  
  puVar1 = (uint *)(param_2 + 0xf0);
  uVar2 = 0;
  do {
    uVar3 = 0;
    do {
      FUN_140469a10(&local_18,param_2,0x10);
      *(undefined8 *)(uVar3 + param_1) = local_18;
      *(undefined8 *)(param_1 + 0x20 + uVar3) = local_10;
      uVar3 = uVar3 + 8;
    } while (uVar3 < 0x20);
    FUN_14045c07c(param_1);
    uVar2 = uVar2 + 1;
    param_2 = param_2 + 0x10;
    param_1 = param_1 + 0x40;
  } while (uVar2 <= *puVar1);
  return;
}


