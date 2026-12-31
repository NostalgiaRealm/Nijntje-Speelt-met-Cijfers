
/* ==== FUN_004182ec @ 004182ec ==== 
 * signature: undefined4 __register FUN_004182ec(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004182ec-0041830c
 */

undefined4 FUN_004182ec(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x38))();
  (**(code **)(*param_1 + 0x24))(param_1,uVar1,param_3);
  return uVar1;
}


