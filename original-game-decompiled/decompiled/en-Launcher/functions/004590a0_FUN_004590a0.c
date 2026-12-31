
/* ==== FUN_004590a0 @ 004590a0 ==== 
 * signature: undefined __register FUN_004590a0(int * param_1, int * param_2, int param_3)
 * body: 004590a0-004590c6
 */

void FUN_004590a0(int *param_1,int *param_2,int param_3)

{
  int iStack_10;
  
  iStack_10 = param_3;
  (**(code **)(*param_2 + 0xc))(param_2,&iStack_10,4);
  FUN_004590c8(param_1,iStack_10,param_2);
  return;
}


