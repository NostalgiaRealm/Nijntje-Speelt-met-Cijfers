
/* ==== FUN_0042804c @ 0042804c ==== 
 * signature: undefined4 __register FUN_0042804c(int * param_1)
 * body: 0042804c-00428069
 */

undefined4 FUN_0042804c(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  FUN_00417900((int *)param_1[1],((int *)param_1[1])[2] + -1);
  return uVar1;
}


