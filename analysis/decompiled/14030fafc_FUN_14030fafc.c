// FUN_14030fafc @ 14030fafc size=391

undefined8 FUN_14030fafc(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  int *piVar7;
  longlong lVar8;
  
  piVar7 = *(int **)(param_1 + 8);
  lVar5 = *(longlong *)(param_1 + 0x10) << 4;
  do {
    if (lVar5 == 0) {
      lVar5 = *(longlong *)(param_1 + 0x28) << 4;
      puVar4 = *(undefined8 **)(param_1 + 0x20);
      while (lVar5 != 0) {
        cVar2 = (**(code **)(puVar4[1] + 0x40))(*puVar4);
        lVar5 = lVar5 + -0x10;
        puVar4 = puVar4 + 2;
        if (cVar2 == '\0') {
          return 0;
        }
      }
      lVar5 = *(longlong *)(param_1 + 0x38) << 4;
      puVar4 = *(undefined8 **)(param_1 + 0x30);
      while (lVar5 != 0) {
        cVar2 = (**(code **)(puVar4[1] + 0x40))(*puVar4);
        lVar5 = lVar5 + -0x10;
        puVar4 = puVar4 + 2;
        if (cVar2 == '\0') {
          return 0;
        }
      }
      if (*(longlong *)(param_1 + 0x48) != 0) {
        lVar6 = *(longlong *)(param_1 + 0x40);
        lVar5 = lVar6 + *(longlong *)(param_1 + 0x48) * 0x18;
        do {
          puVar4 = (undefined8 *)(lVar6 + 8);
          plVar1 = (longlong *)(lVar6 + 0x10);
          lVar6 = lVar6 + 0x18;
          lVar8 = *plVar1 << 4;
          puVar4 = (undefined8 *)*puVar4;
          while (lVar8 != 0) {
            cVar2 = (**(code **)(puVar4[1] + 0x40))(*puVar4);
            lVar8 = lVar8 + -0x10;
            puVar4 = puVar4 + 2;
            if (cVar2 == '\0') {
              return 0;
            }
          }
        } while (lVar6 != lVar5);
      }
      cVar2 = (**(code **)(*(longlong *)(param_1 + 0x58) + 0x28))(*(undefined8 *)(param_1 + 0x50));
      if (cVar2 == '\0') {
        return 0;
      }
                    /* WARNING: Could not recover jumptable at 0x00014030fc7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(longlong *)(param_1 + 0x68) + 0x28))(*(undefined8 *)(param_1 + 0x60));
      return uVar3;
    }
    plVar1 = *(longlong **)(piVar7 + 2);
    if (*piVar7 == 1) {
      cVar2 = (**(code **)(plVar1[7] + 0x38))(plVar1[6]);
      if (cVar2 == '\0') {
        return 0;
      }
      cVar2 = (**(code **)(plVar1[3] + 0x40))(plVar1[2]);
      if (cVar2 == '\0') {
        return 0;
      }
      cVar2 = (**(code **)(plVar1[5] + 0x38))(plVar1[4]);
      if (cVar2 == '\0') {
        return 0;
      }
      if (*plVar1 != 0) {
        cVar2 = (**(code **)(plVar1[1] + 0x30))();
        goto LAB_14030fb9e;
      }
    }
    else {
      cVar2 = (**(code **)(plVar1[7] + 0x38))(plVar1[6]);
      if (cVar2 == '\0') {
        return 0;
      }
      cVar2 = (**(code **)(plVar1[1] + 0x28))(*plVar1);
      if (cVar2 == '\0') {
        return 0;
      }
      cVar2 = (**(code **)(plVar1[5] + 0x38))(plVar1[4]);
LAB_14030fb9e:
      if (cVar2 == '\0') {
        return 0;
      }
    }
    piVar7 = piVar7 + 4;
    lVar5 = lVar5 + -0x10;
  } while( true );
}


