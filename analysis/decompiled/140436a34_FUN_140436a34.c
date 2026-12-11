// FUN_140436a34 @ 140436a34 size=158

undefined8 FUN_140436a34(undefined1 (*param_1) [16],ulonglong param_2)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  ulonglong uVar5;
  undefined1 auVar6 [16];
  
  uVar4 = (uint)param_2;
  if (param_2 < 0x40) {
    if ((param_2 & 0x38) != 0) {
      uVar5 = 0;
      do {
        if ((*(ulonglong *)(*param_1 + uVar5) & 0x8080808080808080) != 0) {
          return 0;
        }
        uVar5 = uVar5 + 8;
      } while ((uVar4 & 0x38) != uVar5);
    }
    pauVar3 = (undefined1 (*) [16])0x0;
    do {
      if ((undefined1 (*) [16])(ulonglong)(uVar4 & 7) == pauVar3) {
LAB_140436acf:
        return CONCAT71((int7)((ulonglong)pauVar3 >> 8),1);
      }
      puVar2 = *pauVar3;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 1);
    } while (-1 < (char)puVar2[(longlong)(*param_1 + (uVar4 & 0x38))]);
  }
  else {
    pauVar3 = (undefined1 (*) [16])(*param_1 + (param_2 & 0x7fffffffffffffc0));
    do {
      auVar6 = param_1[3] | param_1[2] | param_1[1] | *param_1;
      if ((((((((((((((((SUB161(auVar6 >> 7,0) & 1) != 0 || (SUB161(auVar6 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar6 >> 0x17,0) & 1) != 0) || (SUB161(auVar6 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar6 >> 0x27,0) & 1) != 0) || (SUB161(auVar6 >> 0x2f,0) & 1) != 0)
                  || (SUB161(auVar6 >> 0x37,0) & 1) != 0) || (SUB161(auVar6 >> 0x3f,0) & 1) != 0) ||
                (SUB161(auVar6 >> 0x47,0) & 1) != 0) || (SUB161(auVar6 >> 0x4f,0) & 1) != 0) ||
              (SUB161(auVar6 >> 0x57,0) & 1) != 0) || (SUB161(auVar6 >> 0x5f,0) & 1) != 0) ||
            (SUB161(auVar6 >> 0x67,0) & 1) != 0) || (SUB161(auVar6 >> 0x6f,0) & 1) != 0) ||
          (SUB161(auVar6 >> 0x77,0) & 1) != 0) || auVar6[0xf] < '\0') {
        return 0;
      }
      param_1 = param_1 + 4;
    } while (param_1 != pauVar3);
    uVar5 = 0;
    do {
      if ((uVar4 & 0x3f) == uVar5) goto LAB_140436acf;
      pcVar1 = *pauVar3 + uVar5;
      uVar5 = uVar5 + 1;
    } while (-1 < *pcVar1);
  }
  return 0;
}


