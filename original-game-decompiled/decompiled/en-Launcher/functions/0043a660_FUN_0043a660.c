
/* ==== FUN_0043a660 @ 0043a660 ==== 
 * signature: undefined4 __register FUN_0043a660(int * param_1, int * param_2)
 * body: 0043a660-0043a673
 */

undefined4 FUN_0043a660(int *param_1,int *param_2)

{
  if ((*param_1 == *param_2) && (param_1[1] == param_2[1])) {
    return CONCAT31((int3)((uint)param_1[1] >> 8),1);
  }
  return 0;
}


