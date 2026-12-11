// FUN_140032f37 @ 140032f37 size=219

void FUN_140032f37(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  char cVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar8 = 0;
LAB_140032f5f:
  do {
    lVar4 = FUN_140033012(param_2);
    if (lVar4 == 0) goto LAB_140033001;
    lVar2 = *(longlong *)(lVar4 + 8);
    lVar4 = *(longlong *)(lVar4 + 0x10);
    if (lVar4 != 0) {
      lVar5 = 0;
      bVar3 = false;
      do {
        bVar6 = bVar3;
        cVar1 = *(char *)(lVar2 + lVar5);
        bVar7 = cVar1 != '\t' && (byte)(cVar1 + 0x81U) < 0xa1;
        lVar5 = lVar5 + 1;
        bVar3 = (bool)(bVar6 | bVar7);
      } while (lVar4 != lVar5);
      if (bVar6 || bVar7) goto LAB_140032f5f;
    }
    *param_3 = 0;
    param_3[1] = lVar4;
    param_3[2] = lVar2;
    param_3[3] = lVar4;
    param_3[4] = 0;
    param_3[5] = lVar4;
    param_3[6] = 0x2c0000002c;
    *(undefined1 *)(param_3 + 7) = 1;
    *(undefined2 *)(param_3 + 8) = 1;
    FUN_140032da6(local_58);
    if (local_58[0] == 1) {
      param_1[3] = local_40;
      param_1[4] = uStack_38;
      param_1[1] = local_50;
      param_1[2] = uStack_48;
      uVar8 = 1;
LAB_140033001:
      *param_1 = uVar8;
      return;
    }
  } while( true );
}


