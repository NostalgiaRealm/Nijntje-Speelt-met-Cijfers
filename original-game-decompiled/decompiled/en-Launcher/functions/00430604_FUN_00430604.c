
/* ==== FUN_00430604 @ 00430604 ==== 
 * signature: undefined __register FUN_00430604(int param_1, int * param_2)
 * body: 00430604-00430625
 */

void FUN_00430604(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_00439104(param_1,param_2);
  uVar1 = FUN_00403628(param_2,(int)FUN_0042f7c4);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  return;
}


