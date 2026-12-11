// FUN_1403f7506 @ 1403f7506 size=493

void FUN_1403f7506(ulonglong *param_1,longlong param_2,longlong *param_3,uint param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ushort uVar12;
  uint uVar13;
  undefined1 local_58 [8];
  longlong local_50;
  byte local_48;
  
  uVar5 = FUN_1403f6d7e(param_3);
  uVar9 = 0;
  if ((char)uVar5 != '\x02') {
    uVar9 = uVar5;
  }
  if ((uVar9 & 1) != 0) {
    *(undefined1 *)((longlong)param_1 + 10) = 0xff;
    return;
  }
  iVar3 = (param_4 & 0xff) * 5;
  uVar5 = iVar3 + 5;
  uVar13 = (uint)*(undefined8 *)(param_2 + 0x90);
  if ((uVar13 & iVar3 + 0x80000005U) == 0) {
    lVar11 = param_2 + 0x98;
    FUN_140193de0(local_58,lVar11);
    uVar7 = CONCAT71((int7)((ulonglong)lVar11 >> 8),local_48);
    uVar10 = (ulonglong)((param_4 & 0xff) << 4);
    puVar1 = *(undefined8 **)(local_50 + uVar10 + 0x18);
    lVar11 = uVar10 + 0x18;
    if (puVar1 == (undefined8 *)0x0) {
      uVar6 = (**(code **)*param_3)(param_3[1]);
      if (*(longlong *)(local_50 + lVar11) != 0) {
        (**(code **)(*(longlong *)(local_50 + lVar11) + 0x18))
                  (*(undefined8 *)(local_50 + uVar10 + 0x20));
      }
      *(undefined8 *)(local_50 + lVar11) = uVar6;
      *(ulonglong *)(local_50 + uVar10 + 0x20) = uVar7;
      uVar8 = (ulonglong)local_48;
    }
    else {
      lVar2 = *(longlong *)(local_50 + uVar10 + 0x20);
      uVar8 = uVar7;
      if (puVar1 != (undefined8 *)*param_3 || lVar2 != param_3[1]) {
        uVar6 = (**(code **)*param_3)();
        (*(code *)puVar1[3])(lVar2);
        uVar8 = (ulonglong)local_48;
        *(undefined8 *)(local_50 + lVar11) = uVar6;
        *(ulonglong *)(local_50 + uVar10 + 0x20) = uVar7;
      }
    }
    uVar13 = (uint)*(undefined8 *)(param_2 + 0x90);
    if (-1 < (int)uVar13) {
      uVar5 = uVar5 & uVar13;
      if (uVar5 != 0) {
        uVar12 = (ushort)((ulonglong)*(undefined8 *)(param_2 + 0x90) >> 0x10);
        FUN_1400246e3(local_50,uVar8);
        goto LAB_1403f7653;
      }
      FUN_1400246e3(local_50,uVar8);
      uVar4 = 0xff;
      goto LAB_1403f7682;
    }
    FUN_1400246e3(local_50,uVar8);
  }
  else if (-1 < (int)uVar13) {
    uVar5 = uVar5 & uVar13;
    uVar12 = (ushort)((ulonglong)*(undefined8 *)(param_2 + 0x90) >> 0x10) & 0x7fff;
LAB_1403f7653:
    *param_1 = (ulonglong)uVar5;
    *(ushort *)(param_1 + 1) = uVar12;
    *(undefined1 *)((longlong)param_1 + 10) = 0;
    return;
  }
  uVar7 = FUN_140362d80(0x2a,&DAT_1405696b0,0x38);
  *param_1 = uVar7;
  uVar4 = 2;
LAB_1403f7682:
  *(undefined1 *)((longlong)param_1 + 10) = uVar4;
  if ((uVar9 >> 8 & 1) != 0) {
    lVar11 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    if (*(char *)(lVar11 + 0x1d0) != '\0') {
      if (*(char *)(lVar11 + 0x1d0) != '\x01') {
        return;
      }
      FUN_140361bb0(lVar11 + 0x188,&LAB_1403f2835);
      *(undefined1 *)(lVar11 + 0x1d0) = 0;
    }
    *(char *)(lVar11 + 0x1cc) = (char)(uVar9 >> 8);
    *(char *)(lVar11 + 0x1cd) = (char)(uVar9 >> 0x10);
  }
  return;
}


