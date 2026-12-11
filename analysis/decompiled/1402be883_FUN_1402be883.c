// FUN_1402be883 @ 1402be883 size=155

/* WARNING: Removing unreachable block (ram,0x0001402be900) */
/* WARNING: Removing unreachable block (ram,0x0001402be90e) */
/* WARNING: Removing unreachable block (ram,0x0001402be917) */

undefined8 FUN_1402be883(undefined8 *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)param_1[1];
  uVar1 = FUN_1402be91e(*param_1);
  if ((lVar3 == 0 && (uVar1 & 1) == 0) || ((uVar2 = 1, (uVar1 & 1) == 0 && (lVar3 == 0)))) {
    uVar2 = 0;
  }
  return uVar2;
}


