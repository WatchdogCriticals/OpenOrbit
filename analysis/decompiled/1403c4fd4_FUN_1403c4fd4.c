// FUN_1403c4fd4 @ 1403c4fd4 size=1074

void FUN_1403c4fd4(short *param_1,longlong param_2,longlong *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined8 local_250;
  undefined1 *local_248;
  ulonglong local_240;
  short local_238;
  undefined6 uStack_236;
  undefined8 uStack_230;
  undefined4 local_228;
  undefined4 uStack_224;
  ushort uStack_220;
  ushort uStack_21e;
  undefined4 uStack_21c;
  undefined8 local_210;
  ulonglong local_208;
  undefined8 local_200;
  undefined1 *local_1f8;
  ulonglong local_1f0;
  short local_1e8;
  undefined2 uStack_1e6;
  undefined2 uStack_1e4;
  short sStack_1e2;
  undefined2 uStack_1e0;
  undefined2 uStack_1de;
  undefined2 uStack_1dc;
  undefined2 uStack_1da;
  undefined2 uStack_1d8;
  undefined2 uStack_1d6;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined1 local_150 [8];
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined1 local_c8 [136];
  
  lVar1 = param_3[2];
  param_3[2] = *(longlong *)(param_2 + 0x60);
  FUN_1403c4c5c(&local_238,param_3);
  if (local_238 != -1) {
    param_3[2] = lVar1;
    *(ulonglong *)(param_1 + 8) = CONCAT44(uStack_224,local_228);
    *(ulonglong *)(param_1 + 0xc) = CONCAT44(uStack_21c,CONCAT22(uStack_21e,uStack_220));
    *(ulonglong *)param_1 = CONCAT62(uStack_236,local_238);
    *(undefined8 *)(param_1 + 4) = uStack_230;
    return;
  }
  local_208 = (ulonglong)uStack_220;
  FUN_1400012cd(&local_250);
  uVar4 = local_240;
  uVar7 = param_3[1];
  uVar2 = param_3[2];
  uVar5 = uVar7;
  if (uVar2 < uVar7) {
    uVar5 = uVar2;
  }
  if (uVar7 - uVar5 < local_240) {
    param_3[2] = lVar1;
    *param_1 = 0;
    *(undefined ***)(param_1 + 4) = &PTR_s_failed_to_fill_whole_buffer_140577e98;
  }
  else {
    lVar3 = *param_3;
    puVar6 = (undefined1 *)(uVar5 + lVar3);
    local_210 = param_4;
    if (local_240 == 1) {
      *local_248 = *puVar6;
    }
    else {
      FUN_140469a10(local_248,puVar6,local_240);
    }
    FUN_1400012cd(&local_200,(ulonglong)uStack_21e);
    puVar6 = local_1f8;
    uVar5 = uVar2 + uVar4;
    if (uVar7 <= uVar2 + uVar4) {
      uVar5 = uVar7;
    }
    if (uVar7 - uVar5 < local_1f0) {
      param_3[2] = lVar1;
      *param_1 = 0;
      *(undefined ***)(param_1 + 4) = &PTR_s_failed_to_fill_whole_buffer_140577e98;
    }
    else {
      puVar8 = (undefined1 *)(lVar3 + uVar5);
      if (local_1f0 == 1) {
        *local_1f8 = *puVar8;
      }
      else {
        FUN_140469a10(local_1f8,puVar8);
      }
      param_3[2] = lVar1;
      uStack_1e0 = 0xffff;
      uStack_1de = 0xffff;
      uStack_1dc = 0xffff;
      uStack_1da = 0xffff;
      uStack_1d8 = 0x3b03;
      uStack_1d6 = 0x4056;
      uStack_1d4 = 1;
      uStack_1d0 = 0x25;
      local_1e8 = 1;
      uVar7 = *(ulonglong *)(param_2 + 0x60) + 0x1e;
      if ((*(ulonglong *)(param_2 + 0x60) < 0xffffffffffffffe2) &&
         (uVar2 = uVar7 + uStack_21e + local_208, uVar7 <= uVar2)) {
        FUN_1403c4d7f(&local_1e8,puVar6);
        uStack_1e0 = (undefined2)uVar2;
        uStack_1de = (undefined2)(uVar2 >> 0x10);
        uStack_1dc = (undefined2)(uVar2 >> 0x20);
        uStack_1da = (undefined2)(uVar2 >> 0x30);
        local_1e8 = 1;
        uStack_1e6 = 0;
        uStack_1e4 = 0;
        sStack_1e2 = 0;
        if (*(int *)(param_2 + 0x18) != 0) {
          FUN_140486339(param_2 + 0x10,&local_1e8);
        }
        FUN_1403c5406(&local_1e8,local_1f8,local_1f0,local_228,uStack_224);
        if (local_1e8 == -1) {
          FUN_140433dcf(&local_1e8,&uStack_236,
                        CONCAT26(uStack_1da,CONCAT24(uStack_1dc,CONCAT22(uStack_1de,uStack_1e0))),
                        CONCAT44(uStack_1d4,CONCAT22(uStack_1d6,uStack_1d8)));
          if (CONCAT22(uStack_1e6,local_1e8) == 1) {
            local_148 = CONCAT22(uStack_1d6,uStack_1d8);
            local_138 = local_1c8;
            uStack_130 = uStack_1c0;
            uStack_144 = uStack_1d4;
            uStack_140 = (undefined4)uStack_1d0;
            uStack_13c = uStack_1d0._4_4_;
            *(undefined8 *)(param_1 + 8) = local_1c8;
            *(undefined8 *)(param_1 + 0xc) = uStack_1c0;
            *(undefined4 *)param_1 = local_148;
            *(undefined4 *)(param_1 + 2) = uStack_1d4;
            *(undefined4 *)(param_1 + 4) = (undefined4)uStack_1d0;
            *(undefined4 *)(param_1 + 6) = uStack_1d0._4_4_;
          }
          else {
            FUN_140469a10(local_150,&uStack_1e0,0x88);
            FUN_140469a10(local_c8,local_150,0x88);
            FUN_140434692(&local_1e8,local_c8,&local_250);
            if (local_1e8 == -1) {
              uVar9 = CONCAT31((int3)((uint)uStack_224 >> 8),1);
              FUN_140434064(local_150,local_c8,local_248,local_240,uVar9);
              FUN_140434064(&local_1e8,param_2,local_210,param_5,uVar9 & 0xffffff00);
              FUN_1403c61f7(param_1,local_150,&local_1e8);
              FUN_1403c60ad(local_c8);
              FUN_1400011d8(local_200,local_1f8,1,1);
              goto LAB_1403c5336;
            }
            *(uint *)(param_1 + 8) = CONCAT22(uStack_1d6,uStack_1d8);
            *(undefined4 *)(param_1 + 10) = uStack_1d4;
            *(undefined4 *)(param_1 + 0xc) = (undefined4)uStack_1d0;
            *(undefined4 *)(param_1 + 0xe) = uStack_1d0._4_4_;
            *(uint *)(param_1 + 1) = CONCAT22(uStack_1e4,uStack_1e6);
            *(uint *)(param_1 + 3) = CONCAT22(uStack_1e0,sStack_1e2);
            *(uint *)(param_1 + 5) = CONCAT22(uStack_1dc,uStack_1de);
            *(uint *)(param_1 + 7) = CONCAT22(uStack_1d8,uStack_1da);
            *param_1 = local_1e8;
            FUN_1403c60ad(local_c8);
          }
        }
        else {
          param_1[3] = sStack_1e2;
          *(uint *)(param_1 + 1) = CONCAT22(uStack_1e4,uStack_1e6);
          *param_1 = local_1e8;
          *(uint *)(param_1 + 4) = CONCAT22(uStack_1de,uStack_1e0);
          *(uint *)(param_1 + 6) = CONCAT22(uStack_1da,uStack_1dc);
          *(uint *)(param_1 + 8) = CONCAT22(uStack_1d6,uStack_1d8);
          *(undefined4 *)(param_1 + 10) = uStack_1d4;
          *(undefined8 *)(param_1 + 0xc) = uStack_1d0;
        }
        puVar6 = local_1f8;
      }
      else {
        param_1[8] = 0x3b03;
        param_1[9] = 0x4056;
        param_1[10] = 1;
        param_1[0xb] = 0;
        param_1[0xc] = 0x25;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        *param_1 = 1;
        param_1[4] = -1;
        param_1[5] = -1;
        param_1[6] = -1;
        param_1[7] = -1;
      }
    }
    FUN_1400011d8(local_200,puVar6,1,1);
  }
LAB_1403c5336:
  FUN_1400011d8(local_250,local_248,1,1);
  return;
}


