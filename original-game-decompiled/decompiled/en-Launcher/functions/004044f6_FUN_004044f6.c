
/* ==== FUN_004044f6 @ 004044f6 ==== 
 * signature: undefined __register FUN_004044f6(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004044f6-00404538
 */

void FUN_004044f6(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0040428c(param_2[-1] + param_3[-1]);
  FUN_00402910(param_2,puVar1,param_2[-1]);
  FUN_00402910(param_3,(undefined4 *)((int)puVar1 + param_2[-1]),param_3[-1]);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[-2] = puVar1[-2] + -1;
  }
  FUN_0040421c(param_1,puVar1);
  return;
}


