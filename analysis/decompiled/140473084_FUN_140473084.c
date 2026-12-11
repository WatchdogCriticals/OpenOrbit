// FUN_140473084 @ 140473084 size=167

void FUN_140473084(undefined8 *param_1,longlong param_2,char param_3,byte param_4,byte param_5)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 local_28 [3];
  
  if ((byte)(param_5 ^ 1 | param_4) == 1) {
    uVar2 = *(ulonglong *)(param_2 + 0x28);
    if (uVar2 < *(ulonglong *)(param_2 + 0x20)) {
      do {
        uVar2 = uVar2 + 1;
        if (9 < (byte)(*(char *)(*(longlong *)(param_2 + 0x18) + -1 + uVar2) - 0x30U)) break;
        *(ulonglong *)(param_2 + 0x28) = uVar2;
      } while (uVar2 != *(ulonglong *)(param_2 + 0x20));
    }
    uVar3 = 0;
    if (param_3 == '\0') {
      uVar3 = 0x8000000000000000;
    }
    param_1[1] = uVar3;
    uVar3 = 0;
  }
  else {
    local_28[0] = 0xe;
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    uVar1 = FUN_14034e699(*(undefined8 *)(param_2 + 0x18),uVar3,*(undefined8 *)(param_2 + 0x28));
    uVar3 = FUN_14047d22a(local_28,uVar1,uVar3);
    param_1[1] = uVar3;
    uVar3 = 1;
  }
  *param_1 = uVar3;
  return;
}


