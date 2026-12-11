// FUN_14037ce40 @ 14037ce40 size=13

ulonglong FUN_14037ce40(void)

{
  ulonglong uVar1;
  undefined8 in_RAX;
  ulonglong in_XCR0;
  
  uVar1 = xinuse(0);
  return CONCAT44((int)((ulonglong)in_RAX >> 0x20),(int)(in_XCR0 & uVar1)) |
         in_XCR0 & uVar1 & 0xffffffff00000000;
}


