// FUN_14037c140 @ 14037c140 size=589

void FUN_14037c140(undefined8 *param_1,undefined8 param_2,ulonglong param_3,undefined4 param_4)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *local_1e8;
  ulonglong auStack_1e0 [47];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_30;
  
  if (DAT_1405c9274 != 0) {
    local_68 = CONCAT71(local_68._1_7_,1);
    local_1e8 = &local_68;
    FUN_14047eb60(&DAT_1405c9274,1,&local_1e8,&DAT_1405598e0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  if (0x17f < param_3) {
    FUN_14047f6d0(param_1,param_2,param_3,param_4);
    return;
  }
  FUN_140469a10(&local_1e8,param_2,param_3);
  *(undefined1 *)((longlong)auStack_1e0 + (param_3 - 8)) = 0;
  uVar1 = param_3 + 1;
  if (param_3 < 0xf) {
    uVar5 = 0;
    do {
      if (*(char *)((longlong)auStack_1e0 + (uVar5 - 8)) == '\0') goto LAB_14037c267;
      uVar5 = uVar5 + 1;
    } while (uVar1 != uVar5);
    goto LAB_14037c2ea;
  }
  uVar4 = (longlong)auStack_1e0 + (-8 - (longlong)&local_1e8);
  if (uVar4 == 0) {
    uVar4 = 0;
LAB_14037c1cb:
    do {
      uVar5 = *(ulonglong *)((longlong)auStack_1e0 + (uVar4 - 8));
      if ((~((0x101010101010100 - *(ulonglong *)((longlong)auStack_1e0 + uVar4) |
             *(ulonglong *)((longlong)auStack_1e0 + uVar4)) & (0x101010101010100 - uVar5 | uVar5)) &
          0x8080808080808080) != 0) break;
      uVar4 = uVar4 + 0x10;
    } while (uVar4 <= param_3 - 0xf);
  }
  else {
    uVar5 = 0;
    do {
      if (*(char *)((longlong)auStack_1e0 + (uVar5 - 8)) == '\0') goto LAB_14037c267;
      uVar5 = uVar5 + 1;
    } while (uVar4 != uVar5);
    if (uVar4 <= param_3 - 0xf) goto LAB_14037c1cb;
  }
  if (uVar1 != uVar4) {
    lVar6 = 0;
    do {
      if (*(char *)((longlong)auStack_1e0 + lVar6 + uVar4 + -8) == '\0') {
        uVar5 = lVar6 + uVar4;
LAB_14037c267:
        if (uVar5 == param_3) {
          local_68 = 0;
          local_48 = 0;
          uStack_40 = 0;
          local_58 = 0;
          uStack_50 = 0;
          uStack_60 = 1;
          local_30 = 0;
          iVar2 = getaddrinfo(&local_1e8,0,&local_68,&local_30);
          if (iVar2 == 0) {
            param_1[1] = local_30;
            param_1[2] = local_30;
            *(short *)(param_1 + 3) = (short)param_4;
            *param_1 = 0;
            return;
          }
          uVar3 = WSAGetLastError();
          if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
            PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
          }
          param_1[1] = (ulonglong)uVar3 << 0x20 | 2;
          *param_1 = 1;
          return;
        }
        break;
      }
      lVar6 = lVar6 + 1;
    } while (uVar1 - uVar4 != lVar6);
  }
LAB_14037c2ea:
  param_1[1] = &PTR_s_file_name_contained_an_unexpecte_140559cf0;
  *param_1 = 1;
  return;
}


