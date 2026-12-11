// FUN_1400a6367 @ 1400a6367 size=241

void FUN_1400a6367(char *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28 [3];
  
  lVar1 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  FUN_1400a6508();
  if (*param_1 != -1) {
    local_48 = *(undefined4 *)param_1;
    uStack_44 = *(undefined4 *)(param_1 + 4);
    uStack_40 = *(undefined4 *)(param_1 + 8);
    uStack_3c = *(undefined4 *)(param_1 + 0xc);
    local_38 = *(undefined4 *)(param_1 + 0x10);
    uStack_34 = *(undefined4 *)(param_1 + 0x14);
    uStack_30 = *(undefined4 *)(param_1 + 0x18);
    uStack_2c = *(undefined4 *)(param_1 + 0x1c);
    if (uVar4 < uVar3) {
      do {
        uVar5 = (ulonglong)*(byte *)(lVar1 + uVar4);
        if ((0x20 < uVar5) || ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0)) {
          local_28[0] = 0x16;
          uVar5 = uVar4 + 1;
          if (uVar3 < uVar4 + 1) {
            uVar5 = uVar3;
          }
          uVar2 = FUN_14034e699(lVar1,uVar3,uVar5);
          uVar2 = FUN_14047d22a(local_28,uVar2,uVar3);
          *(undefined8 *)(param_1 + 8) = uVar2;
          *param_1 = -1;
          FUN_1403d16d4(&local_48);
          break;
        }
        uVar4 = uVar4 + 1;
      } while (uVar3 != uVar4);
    }
  }
  FUN_1400011d8(0,1,1,1);
  return;
}


