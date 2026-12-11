// FUN_14018bba9 @ 14018bba9 size=158

void FUN_14018bba9(undefined8 *param_1,longlong param_2)

{
  char *pcVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  lVar6 = *(longlong *)(param_2 + 0x20);
  pcVar1 = *(char **)(param_2 + 0x28);
  lVar2 = *(longlong *)(param_2 + 0x30);
  while( true ) {
    if (lVar6 == 0) {
      *param_1 = 0xffffffffffffffff;
      return;
    }
    lVar4 = FUN_14018bc47(param_2);
    lVar6 = *(longlong *)(param_2 + 0x20) + -1;
    *(longlong *)(param_2 + 0x20) = lVar6;
    if (*pcVar1 == '\0') break;
    uVar5 = *(undefined8 *)(lVar4 + -0x18);
    uVar7 = *(undefined8 *)(lVar4 + -0x10);
    cVar3 = FUN_1403edb4e(uVar5,uVar7,*(undefined8 *)(lVar2 + 8),*(undefined8 *)(lVar2 + 0x10));
    if (cVar3 != '\0') {
LAB_14018bc2a:
      FUN_140004610(param_1,uVar5,uVar7);
      return;
    }
  }
  uVar5 = *(undefined8 *)(lVar4 + -0x18);
  uVar7 = *(undefined8 *)(lVar4 + -0x10);
  goto LAB_14018bc2a;
}


