// FUN_1402c19b8 @ 1402c19b8 size=897

longlong * FUN_1402c19b8(longlong *param_1,ulonglong *param_2,longlong *param_3)

{
  ulonglong uVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined **ppuVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  bool bVar14;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  longlong local_108;
  longlong lStack_100;
  longlong local_f8;
  longlong lStack_f0;
  longlong local_e8;
  longlong local_d8;
  longlong lStack_d0;
  longlong local_c8;
  longlong lStack_c0;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  undefined1 local_58 [24];
  
  if ((byte)param_2[2] != 2) {
    uVar5 = param_2[1];
    if (((byte)param_2[2] & 1) == 0) {
      FUN_140005f21(uVar5 + 200,*(undefined8 *)*param_3,((undefined8 *)*param_3)[1]);
      FUN_140193de0(&local_118,uVar5 + 0x10);
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404c13e0;
      lVar7 = FUN_140033193(&local_118,&PTR_s____cargo_registry_src_index_crat_1404c13e0);
      cVar2 = *(char *)(lVar7 + 0x9a);
      if (cVar2 == '\0') {
        *(undefined1 *)(lVar7 + 0x9a) = 1;
      }
      uVar8 = (ulonglong)ppuVar9 & 0xffffffffffffff01;
      lVar13 = *(longlong *)(lVar7 + 0x10);
      lVar10 = *(longlong *)(lVar7 + 0x18);
      lVar11 = *(longlong *)(lVar7 + 0x20);
      lVar12 = *(longlong *)(lVar7 + 0x28);
      bVar3 = *(byte *)(lVar7 + 8);
      *(undefined8 *)(lVar7 + 8) = 0;
      if ((bVar3 & 1) != 0) {
        FUN_1400246e3(lVar7,uVar8);
        uVar8 = *(ulonglong *)(uVar5 + 0xc0);
        do {
          LOCK();
          uVar1 = *(ulonglong *)(uVar5 + 0xc0);
          bVar14 = uVar8 == uVar1;
          if (bVar14) {
            *(ulonglong *)(uVar5 + 0xc0) = uVar8 | 2;
          }
          else {
            uVar8 = uVar1;
          }
          UNLOCK();
        } while (!bVar14);
        if (uVar8 == 0) {
          lVar7 = *(longlong *)(uVar5 + 0xb0);
          *(undefined8 *)(uVar5 + 0xb0) = 0;
          LOCK();
          *(ulonglong *)(uVar5 + 0xc0) = *(ulonglong *)(uVar5 + 0xc0) & 0xfffffffffffffffd;
          UNLOCK();
          if (lVar7 != 0) {
            (**(code **)(lVar7 + 8))(*(undefined8 *)(uVar5 + 0xb8));
          }
        }
        if (lVar13 == 0) {
LAB_1402c1c9f:
          lVar7 = FUN_14003a11a(lVar10);
          *param_1 = -2;
          param_1[1] = lVar7;
          param_1[2] = (longlong)&PTR_FUN_1404c28c8;
          return param_1;
        }
        lVar7 = -1;
        if (*param_2 < 0xfffffffffffffffe) {
          *param_2 = *param_2 - lVar11;
        }
        goto LAB_1402c1bf1;
      }
      lVar10 = *(longlong *)(lVar7 + 0x90);
      *(undefined8 *)(lVar7 + 0x90) = 0;
      if (lVar10 != 0) {
        FUN_1400246e3(lVar7,uVar8);
        if (cVar2 == '\0') {
          uVar8 = *(ulonglong *)(uVar5 + 0xc0);
          do {
            LOCK();
            uVar1 = *(ulonglong *)(uVar5 + 0xc0);
            bVar14 = uVar8 == uVar1;
            if (bVar14) {
              *(ulonglong *)(uVar5 + 0xc0) = uVar8 | 2;
            }
            else {
              uVar8 = uVar1;
            }
            UNLOCK();
          } while (!bVar14);
          if (uVar8 == 0) {
            lVar7 = *(longlong *)(uVar5 + 0xb0);
            *(undefined8 *)(uVar5 + 0xb0) = 0;
            LOCK();
            *(ulonglong *)(uVar5 + 0xc0) = *(ulonglong *)(uVar5 + 0xc0) & 0xfffffffffffffffd;
            UNLOCK();
            if (lVar7 != 0) {
              (**(code **)(lVar7 + 8))(*(undefined8 *)(uVar5 + 0xb8));
            }
          }
        }
        goto LAB_1402c1c9f;
      }
      cVar4 = *(char *)(lVar7 + 0x98);
      FUN_1400246e3(lVar7,uVar8);
      if (cVar2 == '\0') {
        uVar8 = *(ulonglong *)(uVar5 + 0xc0);
        do {
          LOCK();
          uVar1 = *(ulonglong *)(uVar5 + 0xc0);
          bVar14 = uVar8 == uVar1;
          if (bVar14) {
            *(ulonglong *)(uVar5 + 0xc0) = uVar8 | 2;
          }
          else {
            uVar8 = uVar1;
          }
          UNLOCK();
        } while (!bVar14);
        if (uVar8 == 0) {
          lVar7 = *(longlong *)(uVar5 + 0xb0);
          *(undefined8 *)(uVar5 + 0xb0) = 0;
          LOCK();
          *(ulonglong *)(uVar5 + 0xc0) = *(ulonglong *)(uVar5 + 0xc0) & 0xfffffffffffffffd;
          UNLOCK();
          if (lVar7 != 0) {
            (**(code **)(lVar7 + 8))(*(undefined8 *)(uVar5 + 0xb8));
          }
        }
      }
      if (cVar4 != '\0') goto LAB_1402c1d23;
      *(undefined1 *)(param_2 + 2) = 1;
    }
    FUN_140193de0(local_58,uVar5 + 0x10);
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404c13c8;
    lVar6 = FUN_140033193(local_58,&PTR_s____cargo_registry_src_index_crat_1404c13c8);
    lVar7 = *(longlong *)(lVar6 + 0x30);
    lVar13 = *(longlong *)(lVar6 + 0x38);
    lVar10 = *(longlong *)(lVar6 + 0x40);
    lVar11 = *(longlong *)(lVar6 + 0x48);
    lVar12 = *(longlong *)(lVar6 + 0x50);
    local_e8 = *(longlong *)(lVar6 + 0x88);
    local_f8 = *(longlong *)(lVar6 + 0x78);
    lStack_f0 = *(longlong *)(lVar6 + 0x80);
    local_108 = *(longlong *)(lVar6 + 0x68);
    lStack_100 = *(longlong *)(lVar6 + 0x70);
    local_118 = *(undefined4 *)(lVar6 + 0x58);
    uStack_114 = *(undefined4 *)(lVar6 + 0x5c);
    uStack_110 = *(undefined4 *)(lVar6 + 0x60);
    uStack_10c = *(undefined4 *)(lVar6 + 100);
    *(undefined8 *)(lVar6 + 0x30) = 0xffffffffffffffff;
    FUN_1400246e3(lVar6,(ulonglong)ppuVar9 & 0xffffffffffffff01);
    if (lVar7 != -1) {
      local_d8 = CONCAT44(uStack_114,local_118);
      lStack_d0 = CONCAT44(uStack_10c,uStack_110);
      if (lVar7 != -2) {
        local_a8 = local_e8;
        local_b8 = local_f8;
        lStack_b0 = lStack_f0;
        local_c8 = local_108;
        lStack_c0 = lStack_100;
        if (lVar7 != -3) {
          if (lVar7 == 3) {
LAB_1402c1d23:
            *param_1 = 3;
            return param_1;
          }
LAB_1402c1bf1:
          *param_1 = lVar7;
          param_1[1] = lVar13;
          param_1[2] = lVar10;
          param_1[3] = lVar11;
          param_1[4] = lVar12;
          param_1[5] = local_d8;
          param_1[6] = lStack_d0;
          param_1[7] = local_c8;
          param_1[8] = lStack_c0;
          param_1[9] = local_b8;
          param_1[10] = lStack_b0;
          param_1[0xb] = local_a8;
          return param_1;
        }
      }
    }
  }
  *param_1 = -3;
  return param_1;
}


