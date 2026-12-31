
/* ==== FUN_00418c50 @ 00418c50 ==== 
 * signature: undefined __register FUN_00418c50(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00418c50-00418c83
 */

void FUN_00418c50(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
  (**(code **)(*param_1 + 0x48))(param_1,param_2);
  (**(code **)(*param_1 + 100))(param_1,param_2,param_3,uVar1);
  return;
}


