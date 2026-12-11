// FUN_1402b9fd5 @ 1402b9fd5 size=478

void FUN_1402b9fd5(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  switch(*(undefined1 *)(param_1 + 0x4f0)) {
  case 0:
    FUN_1402b19ca(param_1 + 0x110);
    FUN_1402b1a26(param_1 + 400);
    FUN_1402b1c63(param_1 + 0x88);
    FUN_1402b1c27(param_1);
    return;
  default:
    goto switchD_1402b9ffe_caseD_1;
  case 3:
    uVar1 = *(undefined8 *)(param_1 + 0x4f8);
    puVar2 = *(undefined8 **)(param_1 + 0x500);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(uVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(uVar1,puVar2[2]);
    }
    break;
  case 4:
    FUN_1402ba1b3(param_1 + 0x518);
    plVar3 = *(longlong **)(param_1 + 0x510);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_14032f508(*(undefined8 *)(param_1 + 0x510));
    }
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x4f8),*(undefined8 *)(param_1 + 0x500),1,1);
    break;
  case 5:
    FUN_1402b18c5(param_1 + 0x4f8);
    if (*(char *)(param_1 + 0x3f0) != '\x02') {
      (**(code **)(*(longlong *)(param_1 + 0x3d0) + 0x20))
                (*(undefined8 *)(param_1 + 1000),*(undefined8 *)(param_1 + 0x3d8),
                 *(undefined8 *)(param_1 + 0x3e0));
    }
    goto LAB_1402ba0d2;
  }
  *(undefined1 *)(param_1 + 0x4f1) = 0;
  FUN_1402ba24f(param_1 + 0x400);
  FUN_1402b1a65(param_1 + 0x460);
  FUN_1402b1a26(param_1 + 0x498);
LAB_1402ba0d2:
  FUN_1402b1c63(param_1 + 0x348);
  FUN_1402b1c27(param_1 + 0x2c0);
  FUN_1402b1a26(param_1 + 0x268);
  if ((*(char *)(param_1 + 0x4f2) == '\x01') &&
     (FUN_1402b1d1c(param_1 + 0x220), *(char *)(param_1 + 0x4f2) == '\x01')) {
    plVar3 = *(longlong **)(param_1 + 0x248);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_1402b1a9f(*(undefined8 *)(param_1 + 0x248));
    }
  }
  *(undefined1 *)(param_1 + 0x4f3) = 0;
  if ((*(char *)(param_1 + 0x4f2) != '\0') &&
     (plVar3 = *(longlong **)(param_1 + 0x250), plVar3 != (longlong *)0x0)) {
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_1402b1afa(*(undefined8 *)(param_1 + 0x250),*(undefined8 *)(param_1 + 600));
    }
  }
  *(undefined2 *)(param_1 + 0x4f2) = 0;
switchD_1402b9ffe_caseD_1:
  return;
}


