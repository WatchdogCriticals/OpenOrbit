// FUN_1402a19bd @ 1402a19bd size=808

void FUN_1402a19bd(undefined1 *param_1,longlong param_2)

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
LAB_1402a1a7b:
        if (bVar2 != 0x7b) {
          local_58 = 10;
          goto LAB_1402a1a17;
        }
        pcVar1 = (char *)(param_2 + 0x48);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          local_58 = 0x18;
          goto LAB_1402a1a17;
        }
        uVar4 = uVar4 + 1;
        *(ulonglong *)(param_2 + 0x28) = uVar4;
        if (uVar7 <= uVar4) goto LAB_1402a1abf;
        goto LAB_1402a1a9e;
      }
      if ((0x100002600U >> (uVar8 & 0x3f) & 1) == 0) {
        if (uVar8 != 0x22) goto LAB_1402a1a7b;
        if (uVar7 <= uVar4) goto LAB_1402a1a5f;
        goto LAB_1402a1a3a;
      }
      uVar4 = uVar4 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar4;
    } while (uVar7 != uVar4);
  }
  local_58 = 5;
LAB_1402a1a17:
  uVar5 = FUN_14047d2d1(param_2);
  *(undefined8 *)(param_1 + 8) = uVar5;
  *param_1 = 1;
  return;
LAB_1402a1a9e:
  bVar2 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar4);
  uVar8 = (ulonglong)bVar2;
  if (0x22 < uVar8) {
LAB_1402a1c4f:
    if (bVar2 == 0x7d) {
      local_58 = 10;
    }
    else {
      local_58 = 0x11;
    }
    goto LAB_1402a1acb;
  }
  if ((0x100002600U >> (uVar8 & 0x3f) & 1) == 0) {
    if (uVar8 != 0x22) goto LAB_1402a1c4f;
    *(ulonglong *)(param_2 + 0x28) = uVar4 + 1;
    *(undefined8 *)(param_2 + 0x10) = 0;
    FUN_14035224c(&local_58,(longlong *)(param_2 + 0x18),param_2);
    if ((int)local_58 != 2) {
      FUN_14018cf76(&local_40,local_50,local_48);
      if (local_40 != '\x01') {
        lVar6 = FUN_140351662(param_2);
        if ((lVar6 != 0) || (lVar6 = FUN_1403ef36e(param_2), lVar6 != 0)) goto LAB_1402a1b4e;
        param_1[1] = local_3f;
        *(char *)(param_2 + 0x48) = *(char *)(param_2 + 0x48) + '\x01';
        *param_1 = 0;
        uVar7 = *(ulonglong *)(param_2 + 0x28);
        if (*(ulonglong *)(param_2 + 0x20) <= uVar7) goto LAB_1402a1c04;
        goto LAB_1402a1be7;
      }
      local_50 = local_38;
    }
    lVar6 = FUN_14047d1ba(local_50,param_2);
    goto LAB_1402a1b4e;
  }
  uVar4 = uVar4 + 1;
  *(ulonglong *)(param_2 + 0x28) = uVar4;
  if (uVar7 == uVar4) {
LAB_1402a1abf:
    local_58 = 3;
LAB_1402a1acb:
    lVar6 = FUN_14047d2d1(param_2);
LAB_1402a1b4e:
    *(longlong *)(param_1 + 8) = lVar6;
    *param_1 = 1;
    *(char *)(param_2 + 0x48) = *(char *)(param_2 + 0x48) + '\x01';
    return;
  }
  goto LAB_1402a1a9e;
  while( true ) {
    uVar7 = uVar7 + 1;
    *(ulonglong *)(param_2 + 0x28) = uVar7;
    if (*(ulonglong *)(param_2 + 0x20) == uVar7) break;
LAB_1402a1be7:
    bVar2 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar7);
    if ((0x20 < (ulonglong)bVar2) || ((0x100002600U >> ((ulonglong)bVar2 & 0x3f) & 1) == 0)) {
      if (bVar2 == 0x7d) {
        *(ulonglong *)(param_2 + 0x28) = uVar7 + 1;
        goto LAB_1402a1c3e;
      }
      local_58 = 10;
      goto LAB_1402a1c10;
    }
  }
LAB_1402a1c04:
  local_58 = 3;
LAB_1402a1c10:
  uVar5 = FUN_14047d1fb(param_2);
  *(undefined8 *)(param_1 + 8) = uVar5;
  goto LAB_1402a1b97;
  while( true ) {
    uVar4 = uVar4 + 1;
    *(ulonglong *)(param_2 + 0x28) = uVar4;
    if (uVar7 == uVar4) break;
LAB_1402a1a3a:
    bVar2 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar4);
    if ((0x20 < (ulonglong)bVar2) || ((0x100002600U >> ((ulonglong)bVar2 & 0x3f) & 1) == 0)) {
      if (bVar2 == 0x22) {
        *(ulonglong *)(param_2 + 0x28) = uVar4 + 1;
        *(undefined8 *)(param_2 + 0x10) = 0;
        FUN_14035224c(&local_58,param_2 + 0x18,param_2);
        if ((int)local_58 == 2) goto LAB_1402a1b93;
        FUN_14018cf76(&local_40,local_50,local_48);
        if (local_40 != '\x01') {
          if (local_3f == '\0') {
            param_1[1] = 0;
          }
          else if (local_3f == '\x01') {
            param_1[1] = 1;
          }
          else {
            param_1[1] = 2;
          }
LAB_1402a1c3e:
          uVar3 = 0;
          goto LAB_1402a1c40;
        }
      }
      else {
        local_38 = FUN_14047d56b(param_2,&local_59,&DAT_1404f0780);
      }
      local_50 = FUN_14047d1ba(local_38,param_2);
      goto LAB_1402a1b93;
    }
  }
LAB_1402a1a5f:
  local_58 = 5;
  local_50 = FUN_14047d2d1(param_2);
LAB_1402a1b93:
  *(undefined8 *)(param_1 + 8) = local_50;
LAB_1402a1b97:
  uVar3 = 1;
LAB_1402a1c40:
  *param_1 = uVar3;
  return;
}


