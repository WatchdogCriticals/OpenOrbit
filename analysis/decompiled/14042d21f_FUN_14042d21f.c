// FUN_14042d21f @ 14042d21f size=1464

/* WARNING: Removing unreachable block (ram,0x00014042d2f3) */
/* WARNING: Removing unreachable block (ram,0x00014042d3cf) */
/* WARNING: Removing unreachable block (ram,0x00014042d7ae) */
/* WARNING: Removing unreachable block (ram,0x00014042d3e9) */
/* WARNING: Removing unreachable block (ram,0x00014042d40c) */
/* WARNING: Removing unreachable block (ram,0x00014042d458) */
/* WARNING: Removing unreachable block (ram,0x00014042d496) */
/* WARNING: Removing unreachable block (ram,0x00014042d4a8) */
/* WARNING: Removing unreachable block (ram,0x00014042d4b0) */
/* WARNING: Removing unreachable block (ram,0x00014042d4b3) */
/* WARNING: Removing unreachable block (ram,0x00014042d4d8) */
/* WARNING: Removing unreachable block (ram,0x00014042d4e0) */
/* WARNING: Removing unreachable block (ram,0x00014042d5f7) */
/* WARNING: Removing unreachable block (ram,0x00014042d4f7) */
/* WARNING: Removing unreachable block (ram,0x00014042d506) */
/* WARNING: Removing unreachable block (ram,0x00014042d521) */
/* WARNING: Removing unreachable block (ram,0x00014042d526) */
/* WARNING: Removing unreachable block (ram,0x00014042d52a) */
/* WARNING: Removing unreachable block (ram,0x00014042d52f) */
/* WARNING: Removing unreachable block (ram,0x00014042d533) */
/* WARNING: Removing unreachable block (ram,0x00014042d50b) */
/* WARNING: Removing unreachable block (ram,0x00014042d550) */
/* WARNING: Removing unreachable block (ram,0x00014042d555) */
/* WARNING: Removing unreachable block (ram,0x00014042d580) */
/* WARNING: Removing unreachable block (ram,0x00014042d5fd) */
/* WARNING: Removing unreachable block (ram,0x00014042d601) */
/* WARNING: Removing unreachable block (ram,0x00014042d608) */
/* WARNING: Removing unreachable block (ram,0x00014042d610) */
/* WARNING: Removing unreachable block (ram,0x00014042d614) */
/* WARNING: Removing unreachable block (ram,0x00014042d5c3) */
/* WARNING: Removing unreachable block (ram,0x00014042d5c5) */
/* WARNING: Removing unreachable block (ram,0x00014042d5d2) */
/* WARNING: Removing unreachable block (ram,0x00014042d5d9) */
/* WARNING: Removing unreachable block (ram,0x00014042d5e0) */
/* WARNING: Removing unreachable block (ram,0x00014042d5e8) */
/* WARNING: Removing unreachable block (ram,0x00014042d5ec) */
/* WARNING: Removing unreachable block (ram,0x00014042d5f5) */
/* WARNING: Removing unreachable block (ram,0x00014042d619) */
/* WARNING: Removing unreachable block (ram,0x00014042d62d) */
/* WARNING: Removing unreachable block (ram,0x00014042d757) */
/* WARNING: Removing unreachable block (ram,0x00014042d644) */
/* WARNING: Removing unreachable block (ram,0x00014042d6ff) */
/* WARNING: Removing unreachable block (ram,0x00014042d710) */
/* WARNING: Removing unreachable block (ram,0x00014042d713) */
/* WARNING: Removing unreachable block (ram,0x00014042d71a) */
/* WARNING: Removing unreachable block (ram,0x00014042d71d) */
/* WARNING: Removing unreachable block (ram,0x00014042d660) */
/* WARNING: Removing unreachable block (ram,0x00014042d6f3) */
/* WARNING: Removing unreachable block (ram,0x00014042d727) */
/* WARNING: Removing unreachable block (ram,0x00014042d79e) */
/* WARNING: Removing unreachable block (ram,0x00014042d668) */
/* WARNING: Removing unreachable block (ram,0x00014042d512) */
/* WARNING: Removing unreachable block (ram,0x00014042d516) */
/* WARNING: Removing unreachable block (ram,0x00014042d51b) */
/* WARNING: Removing unreachable block (ram,0x00014042d51f) */
/* WARNING: Removing unreachable block (ram,0x00014042d4c4) */
/* WARNING: Removing unreachable block (ram,0x00014042d535) */
/* WARNING: Removing unreachable block (ram,0x00014042d4c9) */
/* WARNING: Removing unreachable block (ram,0x00014042d4cd) */
/* WARNING: Removing unreachable block (ram,0x00014042d4d2) */
/* WARNING: Removing unreachable block (ram,0x00014042d4d6) */
/* WARNING: Removing unreachable block (ram,0x00014042d53b) */
/* WARNING: Removing unreachable block (ram,0x00014042d684) */
/* WARNING: Removing unreachable block (ram,0x00014042d7ba) */
/* WARNING: Removing unreachable block (ram,0x00014042d314) */

void FUN_14042d21f(undefined8 *param_1,longlong param_2)

{
  code *pcVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  IErrorInfo *local_a8 [13];
  
  uVar3 = FUN_140361f10(0,0x280);
  if (uVar3 == 0) {
    FUN_14046a644(0x80,0x200);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar4 = uVar3 & 0xffffffffffffff80;
  *(ulonglong *)(uVar4 + 0x78) = uVar3;
  *(undefined2 *)(uVar4 + 0x180) = 0;
  *(undefined8 *)(uVar4 + 0x188) = 0;
  *(undefined8 *)(uVar4 + 0x80) = 0;
  *(undefined8 *)(uVar4 + 0x88) = 0;
  *(undefined8 *)(uVar4 + 0x100) = 0;
  *(undefined8 *)(uVar4 + 0x108) = 0;
  *(undefined8 *)(uVar4 + 400) = 8;
  *(undefined8 *)(uVar4 + 0x198) = 0;
  *(undefined8 *)(uVar4 + 0x1a0) = 0;
  *(undefined8 *)(uVar4 + 0x1a8) = 8;
  *(undefined8 *)(uVar4 + 0x1b0) = 0;
  *(undefined1 *)(uVar4 + 0x1b8) = 1;
  *(undefined8 *)(uVar4 + 0x200) = 1;
  *(undefined8 *)(uVar4 + 0x208) = 1;
  *(undefined1 *)(uVar4 + 0x210) = 0;
  iVar2 = (**(code **)**(undefined8 **)(param_2 + 0x38))
                    (*(undefined8 **)(param_2 + 0x38),&DAT_140575b28);
  if (iVar2 < 0) {
    local_a8[0] = (IErrorInfo *)0x0;
    GetErrorInfo(0,local_a8);
  }
  else {
    local_a8[0] = (IErrorInfo *)0x0;
    GetErrorInfo(0,local_a8);
    iVar2 = -0x7fffbffd;
  }
  *param_1 = 0x8000000000000007;
  param_1[1] = 0x8000000000000000;
  param_1[2] = local_a8[0];
  *(int *)(param_1 + 3) = iVar2;
  FUN_140428dba(1,uVar4 + 0x80);
  FUN_14042d7d7(1,uVar4 + 0x80);
  return;
}


