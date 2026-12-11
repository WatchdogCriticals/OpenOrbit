// FUN_140431760 @ 140431760 size=618

void FUN_140431760(undefined8 *param_1,longlong *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulonglong local_b0;
  longlong local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  lVar9 = *param_2;
  uVar6 = param_2[2];
  uVar2 = *(ushort *)(lVar9 + 0x16a);
  puVar1 = (undefined4 *)(lVar9 + uVar6 * 0x20);
  local_68 = *puVar1;
  uStack_64 = puVar1[1];
  uStack_60 = puVar1[2];
  uStack_5c = puVar1[3];
  local_58 = puVar1[4];
  uStack_54 = puVar1[5];
  uStack_50 = puVar1[6];
  uStack_4c = puVar1[7];
  FUN_140469a10(lVar9 + uVar6 * 0x20,puVar1 + 8,(~uVar6 + (ulonglong)uVar2) * 0x20);
  uVar2 = uVar2 - 1;
  *(ushort *)(lVar9 + 0x16a) = uVar2;
  lVar8 = param_2[1];
  if (4 < uVar2) goto LAB_140431993;
  FUN_14043111a(&local_a8,lVar9,param_2[1]);
  lVar8 = local_78;
  lVar9 = local_88;
  if (local_a8 == 0) {
    if (0xb < (uint)*(ushort *)(local_88 + 0x16a) + (uint)*(ushort *)(local_78 + 0x16a) + 1) {
      FUN_1404311cf(&local_a0,1);
      uVar6 = uVar6 + 1;
      local_80 = local_70;
LAB_1404318aa:
      local_c0 = lVar8;
      uStack_b8 = local_80;
      goto LAB_1404318b4;
    }
    uVar7 = 1;
LAB_140431877:
    FUN_1404319ca(&local_c0,&local_a0,uVar7,uVar6);
  }
  else {
    if ((int)local_a8 != 2) {
      if (0xb < (uint)*(ushort *)(local_78 + 0x16a) + (uint)*(ushort *)(local_88 + 0x16a) + 1) {
        FUN_140431571(&local_a0,1);
        lVar8 = lVar9;
        goto LAB_1404318aa;
      }
      uVar7 = 0;
      goto LAB_140431877;
    }
    local_c0 = CONCAT44(uStack_9c,local_a0);
    uStack_b8 = CONCAT44(uStack_94,uStack_98);
LAB_1404318b4:
    local_b0 = uVar6;
  }
  uVar6 = local_b0;
  lVar3 = *(longlong *)(local_c0 + 0x160);
  lVar9 = local_c0;
  lVar8 = uStack_b8;
  if (lVar3 != 0) {
    lVar4 = uStack_b8 + 1;
    while( true ) {
      uVar2 = *(ushort *)(lVar3 + 0x16a);
      uVar5 = (ulonglong)uVar2;
      if (4 < uVar5) break;
      FUN_14043111a(&local_a8,lVar3,lVar4);
      if (local_a8 == 0) {
        if (0xb < (uint)*(ushort *)(local_88 + 0x16a) + (uint)*(ushort *)(local_78 + 0x16a) + 1) {
          FUN_1404311cf(&local_a0,5 - uVar5);
          break;
        }
      }
      else {
        if ((int)local_a8 == 2) {
          if (uVar2 == 0) {
            *param_3 = 1;
          }
          break;
        }
        if (0xb < (uint)*(ushort *)(local_88 + 0x16a) + (uint)*(ushort *)(local_78 + 0x16a) + 1) {
          FUN_140431571(&local_a0,5 - uVar5);
          break;
        }
      }
      lVar4 = lVar3;
      lVar3 = FUN_1404313a4(&local_a0);
      if (lVar3 == 0) break;
    }
  }
LAB_140431993:
  param_1[2] = CONCAT44(uStack_54,local_58);
  param_1[3] = CONCAT44(uStack_4c,uStack_50);
  *param_1 = CONCAT44(uStack_64,local_68);
  param_1[1] = CONCAT44(uStack_5c,uStack_60);
  param_1[4] = lVar9;
  param_1[5] = lVar8;
  param_1[6] = uVar6;
  return;
}


