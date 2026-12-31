
/* ==== FUN_0042a7c0 @ 0042a7c0 ==== 
 * signature: undefined4 __register FUN_0042a7c0(void)
 * body: 0042a7c0-0042a7e6
 */

undefined4 FUN_0042a7c0(void)

{
  int iVar1;
  
  if (((DAT_00484a3c != 0) && (iVar1 = (*DAT_00484a10)(), iVar1 != 0)) &&
     (iVar1 = (*DAT_00484a0c)(), iVar1 != 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


