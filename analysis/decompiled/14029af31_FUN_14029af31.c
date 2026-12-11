// FUN_14029af31 @ 14029af31 size=795

void FUN_14029af31(undefined1 *param_1,longlong param_2)

{
  char *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 local_59;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  char local_40;
  char local_3f;
  undefined8 local_38;
  
  uVar7 = *(ulonglong *)(param_2 + 0x20);
  uVar4 = *(ulonglong *)(param_2 + 0x28);
  if (uVar4 < uVar7) {
    do {
      bVar2 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar4);
      uVar8 = (ulonglong)bVar2;
      if (0x22 < uVar8) {
LAB_14029afef:
        if (bVar2 != 0x7b) {
          local_58 = 10;
          goto LAB_14029af8b;
        }
        pcVar1 = (char *)(param_2 + 0x48);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          local_58 = 0x18;
          goto LAB_14029af8b;
        }
        uVar4 = uVar4 + 1;
        *(ulonglong *)(param_2 + 0x28) = uVar4;
        if (uVar7 <= uVar4) goto LAB_14029b033;
        goto LAB_14029b012;
      }
      if ((0x100002600U >> (uVar8 & 0x3f) & 1) == 0) {
        if (uVar8 != 0x22) goto LAB_14029afef;
        if (uVar7 <= uVar4) goto LAB_14029afd3;
        goto LAB_14029afae;
      }
      uVar4 = uVar4 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar4;
    } while (uVar7 != uVar4);
  }
  local_58 = 5;
LAB_14029af8b:
  uVar5 = FUN_14047d2d1(param_2);
  *(undefined8 *)(param_1 + 8) = uVar5;
  *param_1 = 1;
  return;
LAB_14029b012:
  bVar2 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar4);
  uVar8 = (ulonglong)bVar2;
  if (0x22 < uVar8) {
LAB_14029b1b6:
    if (bVar2 == 0x7d) {
      local_58 = 10;
    }
    else {
      local_58 = 0x11;
    }
    goto LAB_14029b03f;
  }
  if ((0x100002600U >> (uVar8 & 0x3f) & 1) == 0) {
    if (uVar8 != 0x22) goto LAB_14029b1b6;
    *(ulonglong *)(param_2 + 0x28) = uVar4 + 1;
    *(undefined8 *)(param_2 + 0x10) = 0;
    FUN_14035224c(&local_58,(longlong *)(param_2 + 0x18),param_2);
    if ((int)local_58 != 2) {
      FUN_14028d794(&local_40,local_50,local_48);
      if (local_40 != '\x01') {
        lVar6 = FUN_140351662(param_2);
        if ((lVar6 != 0) || (lVar6 = FUN_1403ef36e(param_2), lVar6 != 0)) goto LAB_14029b0c2;
        param_1[1] = local_3f;
        *(char *)(param_2 + 0x48) = *(char *)(param_2 + 0x48) + '\x01';
        *param_1 = 0;
        uVar7 = *(ulonglong *)(param_2 + 0x28);
        if (*(ulonglong *)(param_2 + 0x20) <= uVar7) goto LAB_14029b177;
        goto LAB_14029b15a;
      }
      local_50 = local_38;
    }
    lVar6 = FUN_14047d1ba(local_50,param_2);
    goto LAB_14029b0c2;
  }
  uVar4 = uVar4 + 1;
  *(ulonglong *)(param_2 + 0x28) = uVar4;
  if (uVar7 == uVar4) {
LAB_14029b033:
    local_58 = 3;
LAB_14029b03f:
    lVar6 = FUN_14047d2d1(param_2);
LAB_14029b0c2:
    *(longlong *)(param_1 + 8) = lVar6;
    *param_1 = 1;
    *(char *)(param_2 + 0x48) = *(char *)(param_2 + 0x48) + '\x01';
    return;
  }
  goto LAB_14029b012;
  while( true ) {
    uVar7 = uVar7 + 1;
    *(ulonglong *)(param_2 + 0x28) = uVar7;
    if (*(ulonglong *)(param_2 + 0x20) == uVar7) break;
LAB_14029b15a:
    bVar2 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar7);
    if ((0x20 < (ulonglong)bVar2) || ((0x100002600U >> ((ulonglong)bVar2 & 0x3f) & 1) == 0)) {
      if (bVar2 == 0x7d) {
        *(ulonglong *)(param_2 + 0x28) = uVar7 + 1;
        goto LAB_14029b1a5;
      }
      local_58 = 10;
      goto LAB_14029b183;
    }
  }
LAB_14029b177:
  local_58 = 3;
LAB_14029b183:
  uVar5 = FUN_14047d1fb(param_2);
  *(undefined8 *)(param_1 + 8) = uVar5;
  goto LAB_14029b10b;
  while( true ) {
    uVar4 = uVar4 + 1;
    *(ulonglong *)(param_2 + 0x28) = uVar4;
    if (uVar7 == uVar4) break;
LAB_14029afae:
    bVar2 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar4);
    if ((0x20 < (ulonglong)bVar2) || ((0x100002600U >> ((ulonglong)bVar2 & 0x3f) & 1) == 0)) {
      if (bVar2 == 0x22) {
        *(ulonglong *)(param_2 + 0x28) = uVar4 + 1;
        *(undefined8 *)(param_2 + 0x10) = 0;
        FUN_14035224c(&local_58,param_2 + 0x18,param_2);
        if ((int)local_58 == 2) goto LAB_14029b107;
        FUN_14028d794(&local_40,local_50,local_48);
        if (local_40 != '\x01') {
          if (local_3f == '\0') {
            param_1[1] = 0;
          }
          else {
            param_1[1] = 1;
          }
LAB_14029b1a5:
          uVar3 = 0;
          goto LAB_14029b1a7;
        }
      }
      else {
        local_38 = FUN_14047d56b(param_2,&local_59,&DAT_1404f0760);
      }
      local_50 = FUN_14047d1ba(local_38,param_2);
      goto LAB_14029b107;
    }
  }
LAB_14029afd3:
  local_58 = 5;
  local_50 = FUN_14047d2d1(param_2);
LAB_14029b107:
  *(undefined8 *)(param_1 + 8) = local_50;
LAB_14029b10b:
  uVar3 = 1;
LAB_14029b1a7:
  *param_1 = uVar3;
  return;
}


