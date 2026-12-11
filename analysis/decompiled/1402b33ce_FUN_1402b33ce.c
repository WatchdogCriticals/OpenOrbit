// FUN_1402b33ce @ 1402b33ce size=155

/* WARNING: Removing unreachable block (ram,0x0001402b344b) */
/* WARNING: Removing unreachable block (ram,0x0001402b3459) */
/* WARNING: Removing unreachable block (ram,0x0001402b3462) */

undefined8 FUN_1402b33ce(undefined8 *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)param_1[1];
  uVar1 = FUN_1402b3469(*param_1);
  if ((lVar3 == 0 && (uVar1 & 1) == 0) || ((uVar2 = 1, (uVar1 & 1) == 0 && (lVar3 == 0)))) {
    uVar2 = 0;
  }
  return uVar2;
}


