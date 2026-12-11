// FUN_14045ba18 @ 14045ba18 size=376

void FUN_14045ba18(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  ulonglong local_38 [2];
  uint local_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined8 local_18;
  ushort uStack_a;
  
  *(undefined4 *)(param_1 + 0xf0) = 0xe;
  FUN_14045b2c4(local_38);
  FUN_140469a10(param_1,local_38,0x10);
  FUN_14045b2c4(&local_28,param_2 + 0x10);
  FUN_140469a10(param_1 + 0x10,&local_28);
  uVar3 = 2;
  while( true ) {
    FUN_14045bc10(&local_18,&local_28);
    uVar4 = 0;
    bVar1 = (&UNK_14058911f)[uVar3 >> 1];
    do {
      uVar2 = ((ulonglong)(&local_18)[uVar4] >> 0x10 ^ (&local_18)[uVar4] & 0xf000000000000) >> 0x24
              ^ (ulonglong)(bVar1 >> (((byte)uVar4 & 0xf) << 2) & 0xf) ^ local_38[uVar4];
      local_38[uVar4] = ((uVar2 << 0x10 ^ uVar2) << 0x10 ^ uVar2) << 0x10 ^ uVar2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 2);
    FUN_140469a10(param_1 + 0x20,local_38,0x10);
    if (uVar3 == 0xe) break;
    FUN_14045bc10(&local_18,local_38);
    uVar5 = local_18._6_2_ ^ local_28;
    auVar6._0_8_ = CONCAT44(uStack_24,uVar5);
    auVar6._8_4_ = uStack_a ^ uStack_20;
    auVar6._12_4_ = uStack_1c;
    local_28 = uVar5 << 0x10 ^ uVar5;
    uStack_20 = (uint)(auVar6._8_8_ << 0x10) ^ auVar6._8_4_;
    uStack_24 = (uint)((ulonglong)auVar6._0_8_ >> 0x10) ^ uStack_24 ^ uVar5 ^
                (uint)((ulonglong)(auVar6._0_8_ << 0x30) >> 0x20);
    uStack_1c = auVar6._10_4_ ^ uStack_1c ^ auVar6._8_4_ ^
                (uint)((ulonglong)(auVar6._8_8_ << 0x30) >> 0x20);
    FUN_140469a10(param_1 + 0x30,&local_28);
    uVar3 = uVar3 + 2;
    param_1 = param_1 + 0x20;
    if (0xe < uVar3) {
      return;
    }
  }
  return;
}


