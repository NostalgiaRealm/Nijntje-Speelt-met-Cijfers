
/* ==== FUN_0040d885 @ 0040d885 ==== 
 * signature: uint __register FUN_0040d885(void)
 * body: 0040d885-0040d887
 */

uint FUN_0040d885(void)

{
  DWORD DVar1;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  DVar1 = GetCurrentThreadId();
  uStack_6 = (byte)(DVar1 & 0xffff);
  uStack_5 = (byte)((DVar1 & 0xffff) >> 8);
  return CONCAT31((int3)(DVar1 >> 8),uStack_6 ^ uStack_5) & 0xffffff0f;
}


