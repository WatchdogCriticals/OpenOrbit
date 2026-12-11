// FUN_140420385 @ 140420385 size=133

bool FUN_140420385(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  char cVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined *local_40;
  undefined *local_38;
  undefined2 local_30;
  
  lVar1 = *(longlong *)*param_1;
  if (lVar1 == 0) {
    local_40 = &DAT_140574d48;
    uVar5 = 0;
  }
  else {
    local_40 = *(undefined **)(lVar1 + 0x10);
    uVar5 = (ulonglong)*(uint *)(lVar1 + 4);
  }
  local_38 = local_40 + uVar5 * 2;
  local_30 = 0;
  uVar2 = *param_2;
  lVar1 = param_2[1];
  do {
    uVar5 = FUN_14042005f(&local_40);
    if ((uVar5 & 0xffff) == 2) break;
    uVar4 = (undefined4)(uVar5 >> 0x20);
    if ((uVar5 & 1) != 0) {
      uVar4 = 0xfffd;
    }
    cVar3 = (**(code **)(lVar1 + 0x20))(uVar2,uVar4);
  } while (cVar3 == '\0');
  return (int)(uVar5 & 0xffff) != 2;
}


