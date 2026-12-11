// FUN_14045b170 @ 14045b170 size=337

/* WARNING: Removing unreachable block (ram,0x00014045b1de) */
/* WARNING: Removing unreachable block (ram,0x00014045b1c5) */
/* WARNING: Removing unreachable block (ram,0x00014045b18f) */

void FUN_14045b170(uint *param_1)

{
  uint *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte in_XCR0;
  uint local_res8;
  uint uStackX_c;
  
  puVar1 = (uint *)cpuid_basic_info(0);
  if (((puVar1[1] == 0x756e6547) && (puVar1[2] == 0x49656e69)) && (puVar1[3] == 0x6c65746e)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (*puVar1 < 7) {
    uStackX_c = 0;
    local_res8 = 0;
  }
  else {
    lVar2 = cpuid_Extended_Feature_Enumeration_info(7);
    local_res8 = *(uint *)(lVar2 + 4);
    uStackX_c = *(uint *)(lVar2 + 0xc);
  }
  puVar1 = (uint *)cpuid_Version_info(1);
  uVar7 = *puVar1;
  uVar8 = puVar1[3];
  uVar6 = uVar7 >> 8 & 0xf;
  uVar9 = uVar7 >> 4 & 0xf;
  if (uVar6 == 0xf) {
    uVar6 = (uVar7 >> 0x14 & 0xff) + 0xf;
LAB_14045b210:
    uVar9 = uVar9 | uVar7 >> 0xc & 0xf0;
  }
  else if (uVar6 == 6) goto LAB_14045b210;
  uVar7 = puVar1[2] | 0x40000000;
  if (!bVar4) {
    uVar7 = puVar1[2] & 0xbfffffff;
  }
  bVar5 = 0;
  if ((uVar8 >> 0x1b & 1) != 0) {
    uVar3 = xinuse(0);
    bVar5 = in_XCR0 & (byte)uVar3;
    if ((bVar5 & 6) == 6) goto LAB_14045b25c;
  }
  uVar8 = uVar8 & 0xefffe7ff;
  local_res8 = local_res8 & 0xffffffdf;
  uStackX_c = uStackX_c & 0xfffff9ff;
LAB_14045b25c:
  if ((bVar5 & 0xe6) != 0xe6) {
    local_res8 = local_res8 & 0x23dcffff;
    uStackX_c = uStackX_c & 0xffffa7bd;
  }
  if (((bVar4) && (uVar6 == 6)) &&
     ((uVar9 - 0x55 < 0x39 && ((0x180030000a00001U >> ((ulonglong)(uVar9 - 0x55) & 0x3f) & 1) != 0))
     )) {
    local_res8 = local_res8 | 0x4000;
  }
  else {
    local_res8 = local_res8 & 0xffffbfff;
  }
  *param_1 = uVar7;
  param_1[1] = uVar8;
  param_1[2] = local_res8;
  param_1[3] = uStackX_c;
  return;
}


