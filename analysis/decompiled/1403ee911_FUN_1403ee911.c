// FUN_1403ee911 @ 1403ee911 size=344

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403ee911(longlong *param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  char cVar3;
  longlong lVar4;
  undefined7 uVar6;
  ulonglong uVar5;
  ulonglong *puVar7;
  undefined1 local_81;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  longlong local_68;
  ulonglong *local_60;
  longlong local_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 *local_30;
  undefined **local_28;
  undefined8 local_20;
  
  if (DAT_1405c9610 != '\x03') {
    FUN_140487e15();
  }
  puVar7 = (ulonglong *)(&DAT_1405c95f0 + (DAT_1405c95f0 == -1));
  if (DAT_1405c95f0 != -1) {
    FUN_1403de402(&local_68,_DAT_1405c95f8,_DAT_1405c9600);
    uVar2 = DAT_1405c9608;
    uStack_50 = DAT_1405c9608;
    puVar7 = local_60;
    if (local_68 != -1) {
      *param_1 = local_68;
      param_1[1] = (longlong)local_60;
      param_1[2] = local_58;
      param_1[3] = CONCAT71(uStack_4f,uVar2);
      return;
    }
  }
  uVar5 = *puVar7;
  uVar6 = (undefined7)(uVar5 >> 8);
  switch((uint)uVar5 & 3) {
  case 0:
    uVar5 = CONCAT71(uVar6,*(undefined1 *)(uVar5 + 0x10));
    break;
  case 1:
    uVar5 = CONCAT71(uVar6,*(undefined1 *)(uVar5 + 0x1f));
    break;
  case 2:
    uVar5 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar5 >> 0x20);
    uVar5 = uVar5 & 0xffffffff;
    break;
  case 3:
    uVar5 = uVar5 >> 0x20;
  }
  local_30 = &local_80;
  local_80 = 0;
  uStack_78 = 1;
  local_70 = 0;
  local_20 = 0x60000020;
  local_28 = &PTR_DAT_140567c48;
  cVar3 = FUN_14001fa50(puVar7);
  if (cVar3 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_81,
                  &DAT_140567078,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_38 = local_70;
  local_48 = (undefined4)local_80;
  uStack_44 = local_80._4_4_;
  uStack_40 = (undefined4)uStack_78;
  uStack_3c = uStack_78._4_4_;
  lVar4 = FUN_140362c40(uVar5 & 0xffffffff);
  param_1[1] = lVar4;
  *param_1 = -1;
  return;
}


