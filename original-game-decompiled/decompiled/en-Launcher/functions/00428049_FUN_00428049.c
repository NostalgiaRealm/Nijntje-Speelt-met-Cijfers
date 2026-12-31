
/* ==== FUN_00428049 @ 00428049 ==== 
 * signature: undefined4 __register FUN_00428049(int * param_1)
 * body: 00428049-0042804b
 */

undefined4 FUN_00428049(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  FUN_00417900((int *)param_1[1],((int *)param_1[1])[2] + -1);
  return uVar1;
}


