
/* ==== FUN_0040a2c4 @ 0040a2c4 ==== 
 * signature: WORD __register FUN_0040a2c4(void)
 * body: 0040a2c4-0040a2d4
 */

WORD FUN_0040a2c4(void)

{
  _SYSTEMTIME local_10;
  
  GetLocalTime(&local_10);
  return local_10.wYear;
}


