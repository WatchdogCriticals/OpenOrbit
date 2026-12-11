// FUN_140077d34 @ 140077d34 size=426

/* WARNING: Removing unreachable block (ram,0x000140077d7b) */
/* WARNING: Removing unreachable block (ram,0x000140077d93) */
/* WARNING: Removing unreachable block (ram,0x000140077dc4) */
/* WARNING: Removing unreachable block (ram,0x000140077de3) */
/* WARNING: Removing unreachable block (ram,0x000140077ea2) */
/* WARNING: Removing unreachable block (ram,0x000140077e00) */
/* WARNING: Removing unreachable block (ram,0x000140077e18) */

IErrorInfo * FUN_140077d34(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  int iVar1;
  IErrorInfo *unaff_R14;
  IErrorInfo *local_88 [11];
  
  if (param_2 != (longlong *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x80))(param_2);
    if (iVar1 < 0) {
      local_88[0] = (IErrorInfo *)0x0;
      GetErrorInfo(0,local_88);
      unaff_R14 = local_88[0];
      (**(code **)(*param_2 + 0x10))(param_2);
    }
    else {
      (**(code **)(*param_2 + 0x10))(param_2);
    }
  }
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x10))(param_3);
  }
  return unaff_R14;
}


