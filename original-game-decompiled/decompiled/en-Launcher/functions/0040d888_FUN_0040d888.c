
/* ==== FUN_0040d888 @ 0040d888 ==== 
 * signature: uint __register FUN_0040d888(void)
 * body: 0040d888-0040d89f
 */

uint FUN_0040d888(void)

{
  DWORD DVar1;
  undefined1 local_6;
  undefined1 uStack_5;
  
  DVar1 = GetCurrentThreadId();
  local_6 = (byte)(DVar1 & 0xffff);
  uStack_5 = (byte)((DVar1 & 0xffff) >> 8);
  return CONCAT31((int3)(DVar1 >> 8),local_6 ^ uStack_5) & 0xffffff0f;
}


