// FUN_140250089 @ 140250089 size=81

void FUN_140250089(ulonglong *param_1)

{
  ulonglong uVar1;
  
  uVar1 = 1;
  if ((*param_1 ^ 0x8000000000000000) < 6) {
    uVar1 = *param_1 ^ 0x8000000000000000;
  }
  switch(uVar1) {
  case 0:
    return;
  case 1:
    FUN_140250143();
    return;
  default:
    FUN_1402500da(param_1 + 1);
    return;
  case 3:
    FUN_1402501a0(param_1 + 1);
    return;
  case 4:
    FUN_140250218(param_1 + 1);
    return;
  }
}


