// FUN_1402ebe59 @ 1402ebe59 size=675

ulonglong FUN_1402ebe59(ulonglong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong local_50;
  
  uVar5 = param_1 & 0x1111111111111110;
  uVar4 = param_1 & 0x2222222222222220;
  uVar6 = param_1 & 0x4444444444444440;
  uVar1 = param_2 & 0x1111111111111111;
  uVar8 = param_2 & 0x8888888888888888;
  uVar2 = param_1 & 0x8888888888888880;
  uVar7 = param_2 & 0x4444444444444444;
  uVar3 = param_2 & 0x2222222222222222;
  local_50 = uVar1 * uVar5 ^ uVar8 * uVar4 ^ uVar3 * uVar2 ^ uVar7 * uVar6;
  return ((uVar1 * uVar2 ^ uVar3 * uVar6 ^ uVar7 * uVar4 ^ uVar8 * uVar5) & 0x8888888888888888 |
         (uVar8 * uVar2 ^ uVar1 * uVar6 ^ uVar3 * uVar4 ^ uVar7 * uVar5) & 0x4444444444444444 |
         (uVar7 * uVar2 ^ uVar8 * uVar6 ^ uVar1 * uVar4 ^ uVar3 * uVar5) & 0x2222222222222222 |
         local_50 & 0x1111111111111111) ^
         (param_2 & (longlong)(param_1 << 0x3c) >> 0x3f) * 8 ^
         ((longlong)(param_1 << 0x3d) >> 0x3f & param_2) << 2 ^
         ((longlong)(param_1 << 0x3e) >> 0x3f & param_2) * 2 ^
         -(ulonglong)((uint)param_1 & 1) & param_2;
}


