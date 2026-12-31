
/* ==== FUN_0040c4c4 @ 0040c4c4 ==== 
 * signature: undefined4 __register FUN_0040c4c4(int * param_1)
 * body: 0040c4c4-0040c4db
 */

undefined4 FUN_0040c4c4(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0040c444(param_1);
  return *(undefined4 *)(&DAT_00482240 + (uVar1 & 0xff) * 8);
}


