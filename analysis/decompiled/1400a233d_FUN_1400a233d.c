// FUN_1400a233d @ 1400a233d size=426

void FUN_1400a233d(undefined4 *param_1,longlong param_2)

{
  byte bVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  undefined1 local_61;
  undefined8 local_60;
  ulonglong local_58;
  longlong local_48;
  ulonglong local_40;
  longlong local_38;
  ulonglong local_30;
  
  uVar3 = *(ulonglong *)(param_2 + 0x28);
  if (uVar3 < *(ulonglong *)(param_2 + 0x20)) {
    puVar6 = &local_30;
    do {
      bVar1 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar3);
      uVar5 = (ulonglong)bVar1;
      if (0x2d < uVar5) {
LAB_1400a23ce:
        if ((byte)(bVar1 - 0x30) < 10) {
          FUN_1403520f3(&local_38,param_2,0x100002601);
          local_48 = local_38;
LAB_1400a23f5:
          if (local_48 == -1) {
            uVar3 = *puVar6;
            goto LAB_1400a243c;
          }
          if ((int)local_48 == 1) {
            local_58 = *puVar6;
            if (local_58 >> 0x20 == 0) {
LAB_1400a2468:
              param_1[1] = (int)local_58;
              uVar2 = 0;
              goto LAB_1400a2471;
            }
            local_60 = CONCAT71(local_60._1_7_,1);
          }
          else {
            if ((int)local_48 != 2) {
              local_58 = *puVar6;
              local_60 = CONCAT71(local_60._1_7_,3);
              uVar4 = FUN_14047d48c(&local_60,&local_61,&DAT_1404e5840);
              goto LAB_1400a24c1;
            }
            local_58 = *puVar6;
            if ((-1 < (longlong)local_58) && (local_58 >> 0x20 == 0)) goto LAB_1400a2468;
            local_60 = CONCAT71(local_60._1_7_,2);
          }
          uVar4 = FUN_14047ddfa(&local_60,&local_61,&DAT_1404e5840);
        }
        else {
          uVar4 = FUN_14047d56b(param_2,&local_61,&DAT_1404e5840);
        }
LAB_1400a24c1:
        uVar3 = FUN_14047d1ba(uVar4,param_2);
        goto LAB_1400a243c;
      }
      if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) {
        if (uVar5 != 0x2d) goto LAB_1400a23ce;
        *(ulonglong *)(param_2 + 0x28) = uVar3 + 1;
        FUN_1403520f3(&local_48,param_2,0);
        puVar6 = &local_40;
        goto LAB_1400a23f5;
      }
      uVar3 = uVar3 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar3;
    } while (*(ulonglong *)(param_2 + 0x20) != uVar3);
  }
  local_60 = 5;
  uVar3 = FUN_14047d2d1(param_2);
LAB_1400a243c:
  *(ulonglong *)(param_1 + 2) = uVar3;
  uVar2 = 1;
LAB_1400a2471:
  *param_1 = uVar2;
  return;
}


