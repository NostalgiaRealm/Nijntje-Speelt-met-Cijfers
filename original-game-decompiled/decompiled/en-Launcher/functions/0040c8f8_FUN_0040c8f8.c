
/* ==== FUN_0040c8f8 @ 0040c8f8 ==== 
 * signature: undefined4 __register FUN_0040c8f8(int param_1, int param_2)
 * body: 0040c8f8-0040c915
 */

undefined4 FUN_0040c8f8(int param_1,int param_2)

{
  if ((DAT_004820c8 <= param_1) && ((param_1 != DAT_004820c8 || (DAT_004820cc < param_2)))) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


