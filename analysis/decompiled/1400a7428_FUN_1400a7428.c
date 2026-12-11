// FUN_1400a7428 @ 1400a7428 size=297

void FUN_1400a7428(undefined1 *param_1,longlong *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 local_28 [3];
  
  lVar2 = *param_2;
  lVar3 = *(longlong *)(lVar2 + 0x18);
  uVar7 = *(ulonglong *)(lVar2 + 0x20);
  uVar8 = *(ulonglong *)(lVar2 + 0x28);
  if (uVar8 < uVar7) {
    do {
      bVar1 = *(byte *)(lVar3 + uVar8);
      if ((0x20 < (ulonglong)bVar1) || ((0x100002600U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 == 0x7d) {
          param_1[1] = 0;
          goto LAB_1400a750e;
        }
        if ((char)param_2[1] != '\0') {
          *(undefined1 *)(param_2 + 1) = 0;
          if (bVar1 != 0x22) goto LAB_1400a752f;
          goto LAB_1400a750a;
        }
        if (bVar1 != 0x2c) {
          local_28[0] = 8;
          goto LAB_1400a747e;
        }
        uVar8 = uVar8 + 1;
        *(ulonglong *)(lVar2 + 0x28) = uVar8;
        if (uVar7 <= uVar8) goto LAB_1400a74f3;
        goto LAB_1400a74d3;
      }
      uVar8 = uVar8 + 1;
      *(ulonglong *)(lVar2 + 0x28) = uVar8;
    } while (uVar7 != uVar8);
    uVar8 = uVar7;
  }
  local_28[0] = 3;
LAB_1400a747e:
  uVar6 = uVar8 + 1;
  if (uVar7 < uVar8 + 1) {
    uVar6 = uVar7;
  }
  uVar5 = FUN_14034e699(lVar3,uVar7,uVar6);
  uVar5 = FUN_14047d22a(local_28,uVar5,uVar7);
  *(undefined8 *)(param_1 + 8) = uVar5;
  uVar4 = 1;
LAB_1400a7510:
  *param_1 = uVar4;
  return;
LAB_1400a74d3:
  uVar6 = (ulonglong)*(byte *)(lVar3 + uVar8);
  if (0x22 < uVar6) {
LAB_1400a7519:
    if (*(byte *)(lVar3 + uVar8) == 0x7d) {
      local_28[0] = 0x15;
    }
    else {
LAB_1400a752f:
      local_28[0] = 0x11;
    }
    goto LAB_1400a747e;
  }
  if ((0x100002600U >> (uVar6 & 0x3f) & 1) != 0) {
    uVar8 = uVar8 + 1;
    *(ulonglong *)(lVar2 + 0x28) = uVar8;
    if (uVar7 == uVar8) goto code_r0x0001400a74f0;
    goto LAB_1400a74d3;
  }
  if (uVar6 != 0x22) goto LAB_1400a7519;
LAB_1400a750a:
  param_1[1] = 1;
LAB_1400a750e:
  uVar4 = 0;
  goto LAB_1400a7510;
code_r0x0001400a74f0:
  uVar8 = uVar7;
LAB_1400a74f3:
  local_28[0] = 5;
  goto LAB_1400a747e;
}


