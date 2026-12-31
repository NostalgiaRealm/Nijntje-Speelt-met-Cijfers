
/* ==== FUN_004263c0 @ 004263c0 ==== 
 * signature: undefined __register FUN_004263c0(int param_1, int * param_2, int param_3)
 * body: 004263c0-004263e6
 */

void FUN_004263c0(int param_1,int *param_2,int param_3)

{
  int iStack_10;
  
  iStack_10 = param_3;
  (**(code **)(*param_2 + 0xc))(param_2,&iStack_10,4);
  FUN_00426950(param_1,param_2,iStack_10);
  return;
}


