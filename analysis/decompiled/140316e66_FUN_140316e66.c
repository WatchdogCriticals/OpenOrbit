// FUN_140316e66 @ 140316e66 size=404

void FUN_140316e66(undefined8 *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  longlong local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  local_78 = 0;
  lStack_70 = 8;
  local_68 = 0;
  uVar5 = param_2;
  FUN_140318cf0(&local_90,&DAT_140551b80);
  if ((local_90 & 0xff) == 0xff) {
    uVar3 = FUN_140312e79(param_2);
    if (uVar3 != 0) {
      local_80 = 0;
      if (local_88 != 0) {
        lVar7 = 8;
        lVar6 = 0;
        lVar4 = 0;
        local_90 = uVar3;
        do {
          FUN_140319036(&local_60,&local_90);
          if (local_60 != 0) {
            if (local_60 != 2) {
              param_1[3] = local_48;
              *(undefined4 *)(param_1 + 1) = local_58;
              *(undefined4 *)((longlong)param_1 + 0xc) = uStack_54;
              *(undefined4 *)(param_1 + 2) = uStack_50;
              *(undefined4 *)((longlong)param_1 + 0x14) = uStack_4c;
              goto LAB_140316eeb;
            }
            break;
          }
          if (lVar4 == local_78) {
            FUN_140300f0c(&local_78);
            lVar7 = lStack_70;
          }
          *(undefined8 *)(lVar7 + 0x10 + lVar6) = local_48;
          puVar1 = (undefined4 *)(lVar7 + lVar6);
          *puVar1 = local_58;
          puVar1[1] = uStack_54;
          puVar1[2] = uStack_50;
          puVar1[3] = uStack_4c;
          lVar4 = lVar4 + 1;
          lVar6 = lVar6 + 0x18;
          local_68 = lVar4;
        } while (local_80 < local_88);
      }
      param_1[3] = local_68;
      param_1[1] = local_78;
      param_1[2] = lStack_70;
      *param_1 = 0;
      return;
    }
    uVar2 = 0xb;
    uVar3 = 0;
  }
  else {
    uVar2 = (local_90 >> 8 & 0xffffffff) << 8 | local_90 & 0xffffff0000000000 | local_90 & 0xff;
    uVar3 = local_80;
    uVar5 = local_88;
  }
  param_1[1] = uVar2;
  param_1[2] = uVar5;
  param_1[3] = uVar3;
LAB_140316eeb:
  *param_1 = 1;
  FUN_1402db98e(&local_78);
  return;
}


