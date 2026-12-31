
/* ==== FUN_0044354c @ 0044354c ==== 
 * signature: undefined4 __register FUN_0044354c(int * param_1, undefined * param_2)
 * body: 0044354c-00443576
 */

undefined4 FUN_0044354c(int *param_1,undefined *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00419058(param_1,param_2);
  uVar1 = FUN_00445f70(param_2);
  (**(code **)(*param_1 + 0x24))(param_1,uVar2,uVar1);
  return uVar2;
}


