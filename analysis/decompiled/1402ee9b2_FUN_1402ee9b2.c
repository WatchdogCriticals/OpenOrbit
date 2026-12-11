// FUN_1402ee9b2 @ 1402ee9b2 size=331

void FUN_1402ee9b2(undefined8 *param_1,longlong *param_2,undefined8 *param_3,longlong *param_4)

{
  longlong lVar1;
  byte bVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  char cVar5;
  ulonglong uVar6;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  puVar3 = (undefined8 *)*param_2;
  bVar2 = *(byte *)(puVar3 + 0x20);
  uVar6 = (ulonglong)bVar2 << 4 | 0x20;
  uVar4 = param_4[2];
  if ((!CARRY8(uVar6,uVar4)) && (uVar6 + uVar4 <= (ulonglong)param_4[1])) {
    param_4[2] = uVar6 + uVar4;
    if (bVar2 == *(byte *)(param_3 + 2)) {
      lVar1 = (ulonglong)*(byte *)(param_3 + 2) * 2 + 4;
      local_a8 = 0;
      uStack_a0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      local_c8 = 0;
      uStack_c0 = 0;
      cVar5 = FUN_1402ee851(*param_4 + uVar4,uVar6,CONCAT71((int7)((ulonglong)&local_c8 >> 8),1),
                            *param_3,lVar1,&local_c8,lVar1);
      if (cVar5 == '\0') {
        local_78 = local_a8;
        uStack_70 = uStack_a0;
        local_88 = local_b8;
        uStack_80 = uStack_b0;
        local_98 = local_c8;
        uStack_90 = uStack_c0;
        local_48 = 0;
        uStack_40 = 0;
        local_58 = 0;
        uStack_50 = 0;
        local_68 = 0;
        uStack_60 = 0;
        local_c8 = puVar3[8];
        uStack_c0 = puVar3[9];
        local_b8 = puVar3[10];
        uStack_b0 = puVar3[0xb];
        local_a8 = puVar3[0xc];
        uStack_a0 = puVar3[0xd];
        (*(code *)*puVar3)(&local_68);
        param_1[5] = local_48;
        param_1[6] = uStack_40;
        param_1[3] = local_58;
        param_1[4] = uStack_50;
        param_1[1] = local_68;
        param_1[2] = uStack_60;
        *param_1 = 0;
        return;
      }
    }
  }
  *param_1 = 1;
  return;
}


