
/* ==== FUN_00437c41 @ 00437c41 ==== 
 * signature: undefined4 __register FUN_00437c41(int * param_1, int * param_2, int * param_3)
 * body: 00437c41-00437c43
 */

undefined4 FUN_00437c41(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    FUN_00437d04(param_1,param_2,param_3);
  }
  return uVar1;
}


