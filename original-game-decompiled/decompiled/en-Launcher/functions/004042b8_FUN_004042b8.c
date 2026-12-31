
/* ==== FUN_004042b8 @ 004042b8 ==== 
 * signature: undefined __register FUN_004042b8(int * param_1, undefined4 * param_2, uint param_3)
 * body: 004042b8-004042e5
 */

void FUN_004042b8(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0040428c(param_3);
  if (param_2 != (undefined4 *)0x0) {
    FUN_00402910(param_2,puVar1,param_3);
  }
  FUN_004041c8(param_1);
  *param_1 = (int)puVar1;
  return;
}


