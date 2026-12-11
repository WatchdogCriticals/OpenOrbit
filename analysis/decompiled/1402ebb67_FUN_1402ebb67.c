// FUN_1402ebb67 @ 1402ebb67 size=250

void FUN_1402ebb67(ulonglong *param_1,ulonglong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar4 = *param_1;
  uVar5 = param_3;
  uVar2 = FUN_1402ebe59(uVar4);
  uVar1 = param_1[1];
  uVar6 = param_2;
  uVar3 = FUN_1402ebe59(uVar1);
  param_3 = param_3 ^ param_2;
  uVar4 = FUN_1402ebe59(uVar1 ^ uVar4);
  uVar4 = uVar5 ^ uVar2 ^ uVar3 ^ uVar2 << 0x39 ^ uVar4 ^ uVar2 << 0x3e ^ uVar2 << 0x3f;
  *param_1 = uVar5 ^ uVar2 ^ uVar6 ^ uVar3 ^
             uVar2 >> 7 ^ param_3 ^ uVar2 >> 2 ^ uVar2 >> 1 ^ uVar4 << 0x3f ^
             uVar4 << 0x39 ^ uVar4 << 0x3e;
  param_1[1] = uVar4 >> 7 ^ uVar6 ^ uVar4 >> 2 ^ uVar4 >> 1 ^ uVar4;
  return;
}


