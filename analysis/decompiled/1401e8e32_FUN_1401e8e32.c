// FUN_1401e8e32 @ 1401e8e32 size=190

/* WARNING: Removing unreachable block (ram,0x0001401e8e58) */
/* WARNING: Removing unreachable block (ram,0x0001401e8e71) */
/* WARNING: Removing unreachable block (ram,0x0001401e8e7b) */
/* WARNING: Removing unreachable block (ram,0x0001401e8e90) */
/* WARNING: Removing unreachable block (ram,0x0001401e8eaf) */
/* WARNING: Removing unreachable block (ram,0x0001401e8eb5) */

undefined8 FUN_1401e8e32(longlong *param_1)

{
  int iVar1;
  IErrorInfo *local_18;
  
  iVar1 = (**(code **)(*param_1 + 0x38))();
  if (iVar1 < 0) {
    local_18 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_18);
    if (local_18 != (IErrorInfo *)0x0) {
      (*local_18->lpVtbl->Release)(local_18);
    }
  }
  return 0;
}


