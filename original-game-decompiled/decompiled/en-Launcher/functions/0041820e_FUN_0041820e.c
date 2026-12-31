
/* ==== FUN_0041820e @ 0041820e ==== 
 * signature: undefined4 __register FUN_0041820e(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041820e-0041820f
 */

undefined4 FUN_0041820e(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  uStack_8 = param_3;
  uStack_8 = (**(code **)(param_1[1] + 0x1c))(param_1[1],1,param_1);
  (**(code **)(*param_1 + 0xc))(param_1,&uStack_8);
  return uStack_8;
}


