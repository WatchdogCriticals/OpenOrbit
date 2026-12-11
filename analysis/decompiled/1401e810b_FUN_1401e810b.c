// FUN_1401e810b @ 1401e810b size=538

/* WARNING: Removing unreachable block (ram,0x0001401e8148) */
/* WARNING: Removing unreachable block (ram,0x0001401e81a8) */
/* WARNING: Removing unreachable block (ram,0x0001401e8160) */
/* WARNING: Removing unreachable block (ram,0x0001401e81c4) */
/* WARNING: Removing unreachable block (ram,0x0001401e81e6) */
/* WARNING: Removing unreachable block (ram,0x0001401e8218) */
/* WARNING: Removing unreachable block (ram,0x0001401e822f) */
/* WARNING: Removing unreachable block (ram,0x0001401e8262) */
/* WARNING: Removing unreachable block (ram,0x0001401e8314) */
/* WARNING: Removing unreachable block (ram,0x0001401e827f) */
/* WARNING: Removing unreachable block (ram,0x0001401e82a8) */
/* WARNING: Removing unreachable block (ram,0x0001401e82c7) */
/* WARNING: Removing unreachable block (ram,0x0001401e82d5) */
/* WARNING: Removing unreachable block (ram,0x0001401e82f8) */
/* WARNING: Removing unreachable block (ram,0x0001401e81eb) */
/* WARNING: Removing unreachable block (ram,0x0001401e823b) */
/* WARNING: Removing unreachable block (ram,0x0001401e8204) */
/* WARNING: Removing unreachable block (ram,0x0001401e8213) */
/* WARNING: Removing unreachable block (ram,0x0001401e8216) */
/* WARNING: Removing unreachable block (ram,0x0001401e8257) */

void FUN_1401e810b(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  IErrorInfo *local_50 [3];
  
  iVar1 = (**(code **)*param_2)(param_2,&DAT_1404f1fc8);
  if (iVar1 < 0) {
    local_50[0] = (IErrorInfo *)0x0;
    GetErrorInfo(0,local_50);
  }
  else {
    local_50[0] = (IErrorInfo *)0x0;
    GetErrorInfo(0,local_50);
    iVar1 = -0x7fffbffd;
  }
  *param_1 = local_50[0];
  *(int *)(param_1 + 1) = iVar1;
  return;
}


