
/* ==== FUN_0040d084 @ 0040d084 ==== 
 * signature: undefined4 __register FUN_0040d084(void)
 * body: 0040d084-0040d098
 */

undefined4 FUN_0040d084(void)

{
  bool bVar1;
  
  bVar1 = DAT_00484748 < 0x1f;
  if (DAT_00484748 < 0x20) {
    bVar1 = ((byte)(&DAT_00482308)[(int)DAT_00484748 >> 3] >> (DAT_00484748 & 7) & 1) != 0;
  }
  return CONCAT31((int3)(DAT_00484748 >> 8),bVar1);
}


