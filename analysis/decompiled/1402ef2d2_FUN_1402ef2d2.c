// FUN_1402ef2d2 @ 1402ef2d2 size=125

ulonglong FUN_1402ef2d2(longlong param_1,undefined8 param_2,code *param_3,undefined8 param_4,
                       undefined8 param_5)

{
  char cVar1;
  ulonglong unaff_RBP;
  int iVar2;
  char local_78 [56];
  
  iVar2 = 0x65;
  do {
    unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1);
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) goto LAB_1402ef33c;
    cVar1 = (*param_3)(param_2,param_4,param_5);
    if (cVar1 != '\0') goto LAB_1402ef33c;
    FUN_1402edff0(local_78,param_1 + 0x70,*(undefined1 *)(param_1 + 0x100),param_4,param_5);
  } while (local_78[0] != '\0');
  unaff_RBP = 0;
LAB_1402ef33c:
  return unaff_RBP & 0xffffffff;
}


