// FUN_1403807d8 @ 1403807d8 size=229

void FUN_1403807d8(longlong param_1,char param_2,char param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  BOOL BVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  _MEMORYSTATUSEX local_78;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (param_2 != '\0') {
    local_78.ullTotalPhys = 0;
    local_78.ullAvailVirtual = 0;
    local_78.ullAvailExtendedVirtual = 0;
    local_78.ullAvailPageFile = 0;
    local_78.ullTotalVirtual = 0;
    local_78.ullAvailPhys = 0;
    local_78.ullTotalPageFile = 0;
    local_78.dwLength = 0x40;
    local_78.dwMemoryLoad = 0;
    BVar5 = GlobalMemoryStatusEx(&local_78);
    if (BVar5 == 0) {
      GetLastError();
    }
    *(DWORDLONG *)(param_1 + 0x68) = local_78.ullTotalPhys;
    *(DWORDLONG *)(param_1 + 0x70) = local_78.ullAvailPhys;
  }
  if (param_3 != '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_78.ullAvailVirtual = 0;
    local_78.ullAvailExtendedVirtual = 0;
    local_78.ullAvailPageFile = 0;
    local_78.ullTotalVirtual = 0;
    local_78.ullAvailPhys = 0;
    local_78.ullTotalPageFile = 0;
    local_78.dwLength = 0;
    local_78.dwMemoryLoad = 0;
    local_78.ullTotalPhys = 0;
    local_18 = 0;
    iVar6 = K32GetPerformanceInfo(&local_78,0x68);
    if (iVar6 != 0) {
      uVar8 = local_78.ullAvailPhys - local_78.ullAvailPageFile;
      if (local_78.ullAvailPhys < local_78.ullAvailPageFile) {
        uVar8 = 0;
      }
      auVar1._8_8_ = 0;
      auVar1._0_8_ = local_28;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar8;
      uVar7 = SUB168(auVar1 * auVar3,0);
      if (SUB168(auVar1 * auVar3,8) != 0) {
        uVar7 = 0xffffffffffffffff;
      }
      uVar8 = local_78.ullTotalPhys - local_78.ullAvailPageFile;
      if (local_78.ullTotalPhys < local_78.ullAvailPageFile) {
        uVar8 = 0;
      }
      *(undefined8 *)(param_1 + 0x78) = uVar7;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = local_28;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar8;
      uVar7 = SUB168(auVar2 * auVar4,0);
      if (SUB168(auVar2 * auVar4,8) != 0) {
        uVar7 = 0xffffffffffffffff;
      }
      *(undefined8 *)(param_1 + 0x80) = uVar7;
    }
  }
  return;
}


