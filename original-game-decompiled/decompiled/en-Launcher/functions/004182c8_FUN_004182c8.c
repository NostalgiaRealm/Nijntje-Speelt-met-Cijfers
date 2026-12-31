
/* ==== FUN_004182c8 @ 004182c8 ==== 
 * signature: undefined4 __register FUN_004182c8(int * param_1, undefined4 param_2)
 * body: 004182c8-004182ea
 */

undefined4 FUN_004182c8(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x14))();
  (**(code **)(*param_1 + 0x60))(param_1,uVar1,param_2);
  return uVar1;
}


