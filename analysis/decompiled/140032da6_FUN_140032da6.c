// FUN_140032da6 @ 140032da6 size=401

void FUN_140032da6(undefined8 *param_1,ulonglong *param_2)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong _Size;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong unaff_RBP;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  char local_68 [8];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  if ((*(byte *)((longlong)param_2 + 0x41) & 1) == 0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    uVar5 = param_2[5];
    _Size = (ulonglong)(byte)param_2[7];
    uVar6 = param_2[8];
    uVar11 = param_2[4];
    uVar12 = *param_2;
    do {
      if ((uVar5 <= uVar4) && (uVar11 <= uVar5)) {
        cVar1 = *(char *)((longlong)param_2 + _Size + 0x2f);
        unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),cVar1);
        do {
          if (uVar5 - uVar11 < 0x10) {
            if (uVar5 == uVar11) goto LAB_140032e8a;
            uVar10 = 0;
            while (*(char *)(uVar3 + uVar11 + uVar10) != cVar1) {
              uVar10 = uVar10 + 1;
              if (uVar5 - uVar11 == uVar10) goto LAB_140032e8a;
            }
          }
          else {
            uVar10 = uVar3 + uVar11;
            uVar8 = FUN_140017b30(unaff_RBP & 0xffffffff);
            if ((uVar8 & 1) == 0) {
LAB_140032e8a:
              param_2[4] = uVar5;
              uVar11 = uVar5;
              break;
            }
          }
          uVar11 = uVar11 + uVar10 + 1;
          param_2[4] = uVar11;
          if ((uVar11 <= uVar4 && _Size <= uVar11) &&
             (iVar7 = memcmp((void *)(uVar3 + (uVar11 - _Size)),param_2 + 6,_Size), iVar7 == 0)) {
            *param_2 = uVar11;
            unaff_RBP = 0;
            uVar10 = uVar11 - _Size;
            uVar8 = uVar11;
            goto LAB_140032eb9;
          }
        } while (uVar11 <= uVar5);
      }
      *(undefined1 *)((longlong)param_2 + 0x41) = 1;
      unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1);
      uVar10 = uVar2;
      uVar8 = uVar12;
      if (((char)uVar6 == '\0') && (uVar2 == uVar12)) break;
LAB_140032eb9:
      lVar13 = uVar10 - uVar12;
      uVar9 = FUN_1403fad23(uVar12 + uVar3,lVar13);
      FUN_14002dca9(local_68,uVar9,lVar13);
      if (local_68[0] == '\0') {
        param_1[3] = local_50;
        param_1[4] = uStack_48;
        param_1[1] = local_60;
        param_1[2] = uStack_58;
        uVar9 = 1;
        goto LAB_140032f05;
      }
      uVar12 = uVar8;
    } while ((char)unaff_RBP == '\0');
  }
  uVar9 = 0;
LAB_140032f05:
  *param_1 = uVar9;
  return;
}


