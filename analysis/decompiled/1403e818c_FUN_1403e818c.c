// FUN_1403e818c @ 1403e818c size=250

void FUN_1403e818c(longlong *param_1,longlong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 local_49;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  undefined8 local_30;
  longlong local_28;
  undefined8 local_20;
  
  uVar2 = *(ulonglong *)(param_2 + 0x28);
  if (uVar2 < *(ulonglong *)(param_2 + 0x20)) {
    do {
      bVar1 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar2);
      if ((0x20 < (ulonglong)bVar1) || ((0x100002600U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 == 0x22) {
          *(ulonglong *)(param_2 + 0x28) = uVar2 + 1;
          *(undefined8 *)(param_2 + 0x10) = 0;
          FUN_14035224c(&local_30,param_2 + 0x18,param_2);
          if ((int)local_30 == 2) {
            param_1[1] = local_28;
            goto LAB_1403e8221;
          }
          FUN_140029564(&local_48,local_28,local_20);
          if (local_48 != -1) {
            param_1[2] = local_38;
            *param_1 = local_48;
            param_1[1] = lStack_40;
            return;
          }
        }
        else {
          lStack_40 = FUN_14047d56b(param_2,&local_49,&DAT_140566eb8);
        }
        lVar3 = FUN_14047d1ba(lStack_40,param_2);
        goto LAB_1403e81e5;
      }
      uVar2 = uVar2 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar2;
    } while (*(ulonglong *)(param_2 + 0x20) != uVar2);
  }
  local_30 = 5;
  lVar3 = FUN_14047d2d1(param_2);
LAB_1403e81e5:
  param_1[1] = lVar3;
LAB_1403e8221:
  *param_1 = -1;
  return;
}


