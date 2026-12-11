// FUN_14027d48c @ 14027d48c size=365

void FUN_14027d48c(ulonglong *param_1,void *param_2,longlong param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  undefined8 uVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar11 = param_1[2];
  if (uVar11 == 0) {
    uVar11 = 0;
  }
  else {
    uVar2 = param_1[1];
    pcVar3 = *(code **)(param_3 + 0x18);
    lVar10 = 0x10;
    uVar12 = 0;
    pvVar9 = param_2;
    do {
      pvVar6 = (void *)(**(code **)(*(longlong *)((uVar2 - 8) + lVar10) + 0x18))
                                 (*(undefined8 *)((uVar2 - 0x10) + lVar10));
      pvVar8 = pvVar9;
      pvVar7 = (void *)(*pcVar3)(param_2);
      if (pvVar9 == pvVar8) {
        iVar5 = memcmp(pvVar6,pvVar7,(size_t)pvVar9);
        pvVar8 = pvVar7;
        if (iVar5 == 0) {
          pvVar9 = *(void **)((uVar2 - 8) + lVar10);
          FUN_14003010a(*(undefined8 *)((uVar2 - 0x10) + lVar10));
          if (uVar11 <= uVar12 + 1) goto LAB_14027d5e8;
          goto LAB_14027d56b;
        }
      }
      uVar12 = uVar12 + 1;
      lVar10 = lVar10 + 0x10;
      pvVar9 = pvVar8;
    } while (uVar11 != uVar12);
  }
  goto LAB_14027d512;
LAB_14027d56b:
  do {
    pvVar7 = (void *)(**(code **)(*(longlong *)(uVar2 + 8 + lVar10) + 0x18))
                               (*(undefined8 *)(uVar2 + lVar10));
    pvVar6 = pvVar9;
    pvVar8 = (void *)(*pcVar3)(param_2);
    if (pvVar9 == pvVar6) {
      iVar5 = memcmp(pvVar7,pvVar8,(size_t)pvVar9);
      pvVar6 = pvVar8;
      if (iVar5 != 0) goto LAB_14027d59a;
      uVar4 = *(undefined8 *)(lVar10 + uVar2);
      puVar1 = (undefined8 *)((undefined8 *)(lVar10 + uVar2))[1];
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)(uVar4);
      }
      if (puVar1[1] != 0) {
        pvVar8 = (void *)puVar1[2];
        FUN_140006e1f(uVar4);
      }
    }
    else {
LAB_14027d59a:
      pvVar8 = pvVar6;
      uVar4 = ((undefined8 *)(lVar10 + uVar2))[1];
      puVar1 = (undefined8 *)(uVar2 + uVar12 * 0x10);
      *puVar1 = *(undefined8 *)(lVar10 + uVar2);
      puVar1[1] = uVar4;
      uVar12 = uVar12 + 1;
    }
    lVar10 = lVar10 + 0x10;
    pvVar9 = pvVar8;
  } while (uVar11 * 0x10 != lVar10);
LAB_14027d5e8:
  uVar11 = uVar12;
  param_1[2] = uVar11;
LAB_14027d512:
  if (uVar11 == *param_1) {
    FUN_14028f342(param_1);
  }
  uVar2 = param_1[1];
  *(void **)(uVar2 + uVar11 * 0x10) = param_2;
  *(longlong *)(uVar2 + 8 + uVar11 * 0x10) = param_3;
  param_1[2] = uVar11 + 1;
  return;
}


